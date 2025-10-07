#include "class.h"
void suiji(gupiao stocks[])
{
    srand(time(NULL)); 
    printf("股票行情更新中...\n");
    
    int raise_or_fall = rand() % 100;
    
    // 模拟10%的概率上涨和下跌
    if (raise_or_fall < 10) {
        for (int i = 0; i <= 9; i++) {
            // 每只股票上涨幅度略有不同
            double increase = 0.15 + (rand() % 11) * 0.01; // 15% - 25% 的上涨
            stocks[i].price *= (1.0 + increase);
        }
    }
    else if (raise_or_fall >= 90) {
        for (int i = 0; i <= 9; i++) {
            // 每只股票下跌幅度略有不同
            double decrease = 0.15 + (rand() % 11) * 0.01; // 15% - 25% 的下跌
            stocks[i].price *= (1.0 - decrease);
        }
    }
    
    // 每只股票独立随机波动
    for (int i = 0; i <= 9; i++)
    {
        // 使用不同的随机数生成方法
        double randomFactor = (rand() % 200 - 100) / 1000.0; // -10% 到 +10% 的波动
        stocks[i].price *= (1.0 + randomFactor);
        
        // 确保价格不会低于0.01
        if (stocks[i].price < 0.01) {
            stocks[i].price = 0.01;
        }
    }
}