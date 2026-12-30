// FUN_0c2795a0 @ 0xc2795a0  (thumb)

undefined4 FUN_0c2795a0(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c2611c0(0x2cb4bf74);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2611c0(0x2ccb69a0,param_2);
    if (iVar1 != 0) {
      return 2;
    }
    FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb4bf7c,param_2);
  }
  return 1;
}


