// nfc_1v8_enable_4 @ 0xc97a41c  (thumb)

undefined4 nfc_1v8_enable_4(int param_1,undefined4 param_2,undefined1 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char acStack_1c [4];
  
  if (param_1 == 0) {
    FUN_0c983d6c(0x2ce0f1b8,0x2cceec54);
    uVar2 = 0xffffffff;
  }
  else {
    iVar3 = 2;
    *param_3 = 0;
    while( true ) {
      iVar1 = FUN_0c979e30(param_1,0,acStack_1c);
      uVar2 = 0x200ebee4;
      if (-1 < iVar1) break;
LAB_0c97a466:
      if (iVar3 == 1) goto LAB_0c97a482;
      iVar3 = 1;
    }
    if (cRam200ebeee != acStack_1c[0]) {
      if (cRam200ebef9 == acStack_1c[0]) {
        uVar2 = 0x200ebeef;
      }
      else {
        if (acStack_1c[0] != cRam200ebf04) {
          FUN_0c983d6c(0x2ce0f1b8,0x2cceec84);
          goto LAB_0c97a466;
        }
        uVar2 = 0x200ebefa;
      }
    }
    FUN_0c983d1c(0x2ce0f1b8,0x2cceec64,acStack_1c[0],uVar2);
    if (iVar1 == 0) {
      *param_3 = 0x73;
    }
LAB_0c97a482:
    uVar2 = 0;
  }
  return uVar2;
}


