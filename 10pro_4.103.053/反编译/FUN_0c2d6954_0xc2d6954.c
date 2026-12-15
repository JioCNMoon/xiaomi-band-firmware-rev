// FUN_0c2d6954 @ 0xc2d6954  (thumb)

undefined4 FUN_0c2d6954(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c2be414(0x2cbf3610);
  if (iVar1 != 0) {
    return 3;
  }
  iVar1 = FUN_0c2be414(0x2cbf361c,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_0c2be414(0x2cbf3624,param_2);
    if (iVar1 == 0) {
      FUN_0c2d1c04(*(undefined4 *)(param_1 + 0x2c0),0x2cbf3630,param_2);
    }
    return 1;
  }
  return 2;
}


