// FUN_0c19eb78 @ 0xc19eb78  (thumb)

int FUN_0c19eb78(int param_1)

{
  uint uVar1;
  int unaff_r4;
  int unaff_r5;
  int iVar2;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  char in_ZR;
  
  if (in_ZR != '\0') {
    uVar1 = unaff_r4 + unaff_r8;
    iVar2 = unaff_r5 + unaff_r9;
    do {
      uVar1 = uVar1 - 0x40;
      if (uVar1 < 0x40) {
        if (uVar1 != 0) {
          func_0x0c4c8db0(unaff_r6 + 0x1c,iVar2,uVar1);
        }
        return 0;
      }
      param_1 = FUN_0c19d9c8();
      iVar2 = iVar2 + 0x40;
    } while (param_1 == 0);
  }
  return param_1;
}


