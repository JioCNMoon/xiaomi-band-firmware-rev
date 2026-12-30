// FUN_0c642744 @ 0xc642744  (thumb)

undefined4 FUN_0c642744(int param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_118 [260];
  
  if (param_1 == 0) {
    return 5;
  }
  if (param_2 != (byte *)0x0) {
    iVar1 = FUN_0c31adb0(0x2cb3ecd8,auStack_118,0);
    if (iVar1 < 0) {
      FUN_0c130d20(3,0x2cbfa974,0x2cc10980,0x2cd49490,0x2cb3ecd8);
      uVar2 = 2;
    }
    else {
      iVar1 = func_0x0c4c85b0(auStack_118);
      if ((int)(uint)*param_2 < iVar1) {
        return 9;
      }
      func_0x0c4c8db0(param_1,auStack_118,iVar1 + 1);
      uVar2 = 0;
      *param_2 = (byte)iVar1;
    }
    return uVar2;
  }
  return 5;
}


