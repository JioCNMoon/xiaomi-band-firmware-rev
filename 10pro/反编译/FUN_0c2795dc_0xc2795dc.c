// FUN_0c2795dc @ 0xc2795dc  (thumb)

undefined4 FUN_0c2795dc(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c2611c0(0x2cc2a1d8);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2611c0(0x2cb4bfac,param_2);
    if (iVar1 != 0) {
      return 1;
    }
    iVar1 = FUN_0c2611c0(0x2cb4bfb4,param_2);
    if (iVar1 != 0) {
      return 2;
    }
    FUN_0c2747fc(*(undefined4 *)(param_1 + 0x2c0),0x2cb4bfbc,param_2);
  }
  return 0;
}


