// FUN_0c90d574 @ 0xc90d574  (thumb)

void FUN_0c90d574(int param_1,byte param_2,undefined4 param_3,undefined4 param_4)

{
  *(byte *)(param_1 + 0x6e) = *(byte *)(param_1 + 0x6e) & 0xfe | param_2 & 1;
  func_0x0c596820();
  (*(code *)0x2c6af1)(param_1,0x21,0,param_4);
  return;
}


