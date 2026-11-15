/* BK @ 0xc047282 */

void BK(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar2 = func_0x0c048cfc(1);
    *(undefined4 *)(unaff_r7 + 0xc) = uVar2;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 8);
  }
  if (*(int *)(unaff_r7 + 0xc) == iRam0c0472c8) {
    func_0x0c049550();
    func_0x0c04ced8();
  }
  if (unaff_r4 == 0xff) {
    func_0x0c04ccc8();
    func_0x0c04cc08();
  }
  else if (unaff_r9 == 0) {
    func_0x0c04cc08();
    if (unaff_r10 == 0) {
      return;
    }
    if (unaff_r8 == 0) {
      return;
    }
  }
  else {
    func_0x0c04ccc8();
    func_0x0c04cc08();
    if (unaff_r10 == 0) {
      return;
    }
  }
  if ((unaff_r6 != 0x10000) && (iVar1 = func_0x0c04ccc0(), iVar1 != 0)) {
    iVar3 = 0;
    do {
      uVar2 = *(undefined4 *)(**(int **)(unaff_r5 + 8) + iVar3 * 4);
      iVar3 = iVar3 + 1;
      func_0x0c04cc08(uVar2);
      func_0x0c049550(uVar2,0x2d,0);
      func_0x0c04cc08(uVar2);
      func_0x0c0465b4(uVar2);
    } while (iVar1 != iVar3);
  }
  return;
}

