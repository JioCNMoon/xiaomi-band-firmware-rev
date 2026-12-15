// alipay_get_time_now_3 @ 0xc9ee940  (thumb)

uint alipay_get_time_now_3
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5,
               undefined4 param_6)

{
  undefined4 uVar1;
  uint uVar2;
  char in_CY;
  
  uVar1 = FUN_0c9e53dc(param_3);
  uVar2 = FUN_0c9e5690(uVar1,param_6,param_5 << *(sbyte *)(param_1 + 0x21));
  uVar2 = uVar2 & (int)uVar2 >> 0x20;
  if (in_CY == '\0') {
    uVar2 = param_5;
  }
  return uVar2;
}


