/* gesture_reject @ 0xc410ee8 */

void gesture_reject(void)

{
  int iVar1;
  int *piVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  int *unaff_r10;
  
  while (unaff_r4 = unaff_r4 + 1, unaff_r4 != unaff_r10) {
    while( true ) {
      unaff_r8 = unaff_r8 + 1;
      iVar1 = *unaff_r8;
      *(undefined4 *)(unaff_r7 + 8) = unaff_r9;
      *(undefined4 *)(unaff_r7 + 0xc) = unaff_r9;
      if (iVar1 == 0) break;
      func_0x0c4c7e84(iVar1,unaff_r7 + 8);
      piVar2 = unaff_r4 + 1;
      func_0x0c4c91dc(*unaff_r8,7,*unaff_r4 + unaff_r5);
      func_0x0c4c7c14(*unaff_r8,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc));
      unaff_r4 = piVar2;
      if (piVar2 == unaff_r10) goto LAB_0c410eda;
    }
  }
LAB_0c410eda:
  func_0x0c4c7b0c(*(undefined4 *)(unaff_r7 + 4));
  return;
}

