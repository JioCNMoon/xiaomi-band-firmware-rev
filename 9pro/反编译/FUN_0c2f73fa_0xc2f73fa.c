// FUN_0c2f73fa @ 0xc2f73fa  (thumb)

void FUN_0c2f73fa(undefined4 param_1,int *param_2,uint param_3)

{
  byte *pbVar1;
  
  while( true ) {
    if (param_2 == (int *)0x0) {
      return;
    }
    pbVar1 = (byte *)(param_2 + 1);
    if (param_3 <= *pbVar1) break;
    param_2 = (int *)*param_2;
    param_3 = param_3 - *pbVar1 & 0xffff;
  }
  do {
    param_1 = FUN_0c2f6336(param_1,(int)param_2 + *(byte *)((int)param_2 + 5) + param_3 + 0xc,
                           *(byte *)(param_2 + 1) - param_3 & 0xffff);
    param_2 = (int *)*param_2;
    param_3 = 0;
  } while (param_2 != (int *)0x0);
  return;
}


