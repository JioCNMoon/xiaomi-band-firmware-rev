// FUN_0c2fd8b0 @ 0xc2fd8b0  (thumb)

undefined4 FUN_0c2fd8b0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  if (0x36 < param_1 - 3U) {
    return 7;
  }
  if (param_1 << 0x1f < 0) {
    iVar1 = FUN_0c75e0a0();
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb55d60,0x2ccffc20,iVar1,param_4);
    }
    return 1;
  }
  return 7;
}


