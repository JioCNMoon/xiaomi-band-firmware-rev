/* remove_tray @ 0xc003ee2 */

int remove_tray(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int unaff_r4;
  uint uVar6;
  uint unaff_r5;
  int unaff_r6;
  uint unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_pc;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr8;
  undefined4 uStack00000018;
  
  iVar1 = iRam0c00396c;
  coprocessor_moveto(0,3,0,in_pc,in_cr8,in_cr0);
  if (in_ZR != '\0') {
    unaff_r8 = 0;
  }
  iVar4 = unaff_r4 * 0x18 + iRam0c00396c;
  uVar2 = *(uint *)(iVar4 + 8);
  uVar6 = unaff_r5 & 0xffffff;
  if (uVar6 < uVar2) {
    if (uVar2 - uVar6 < unaff_r7) {
      iVar4 = 0xc;
    }
    else {
      uVar2 = *(uint *)(iVar4 + 0xc);
      uStack00000018 = unaff_r8;
      func_0x0c004d4c();
      if (unaff_r4 == 0) {
        if (*(int *)(iVar1 + 0x10) << 0x1c < 0) {
          func_0x0c00475c();
        }
      }
      iVar4 = 0;
      while ((unaff_r7 != 0 && (iVar4 == 0))) {
        uVar3 = unaff_r7;
        if (uVar2 <= unaff_r7) {
          uVar3 = uVar2;
        }
        uVar5 = uVar2 - (uVar2 - 1 & uVar6);
        if (uVar3 <= uVar5) {
          uVar5 = uVar3;
        }
        iVar4 = func_0x0c005744();
        uVar6 = uVar6 + uVar5;
        unaff_r6 = unaff_r6 + uVar5;
        unaff_r7 = unaff_r7 - uVar5;
      }
      if ((unaff_r4 == 0) && (*(int *)(iVar1 + 0x10) << 0x1c < 0)) {
        func_0x0c00475c();
      }
      func_0x0c004da4();
      if (iVar4 == 1) {
        *(undefined1 *)(iRam0c00395c + unaff_r4) = 4;
        *(uint *)(iRam0c003960 + unaff_r4 * 4) = uVar6;
        *(int *)(iRam0c003964 + unaff_r4 * 4) = unaff_r6;
        *(uint *)(iRam0c003968 + unaff_r4 * 4) = unaff_r7;
      }
      else {
        *(undefined1 *)(iRam0c00395c + unaff_r4) = 0;
      }
    }
  }
  else {
    iVar4 = 0xb;
  }
  return iVar4;
}

