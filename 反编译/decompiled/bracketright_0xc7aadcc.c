/* bracketright @ 0xc7aadcc */

undefined4 bracketright(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int unaff_r7;
  int iVar4;
  int unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined8 uVar5;
  
  func_0x0c7a64f8();
  uVar1 = func_0x0c139090();
  iVar4 = 0;
  *(undefined4 *)(unaff_r11 + 4) = uVar1;
  func_0x0c4c89d4(uVar1,0);
  *(int *)(unaff_r7 + 0xc) = unaff_r7 + 0x20;
  while( true ) {
    uVar5 = func_0x0c7b17f8();
    *(undefined8 *)(unaff_r7 + 0x20) = uVar5;
    if ((int)((ulonglong)uVar5 >> 0x20) == 3) {
      func_0x0c7a64f8(3,uRam0c7aae48,uRam0c7aae14,0x1ce);
    }
    *(int *)(unaff_r7 + 0x1c) = *(int *)(unaff_r11 + 4) + iVar4;
    iVar2 = func_0x0c7aa490();
    if (iVar2 == 0) break;
    if (0xfffffff4 < *(uint *)(unaff_r7 + 0x24)) {
      *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(unaff_r7 + 0x20);
      *(uint *)(unaff_r7 + 8) = *(uint *)(unaff_r7 + 0x24);
      func_0x0c21484c();
      iVar2 = **(int **)(unaff_r7 + 4) + -1;
      **(int **)(unaff_r7 + 4) = iVar2;
      if (iVar2 < 1) {
        func_0x0c1bade8();
      }
    }
    unaff_r10 = unaff_r10 + 1;
    iVar4 = iVar4 + *(int *)(unaff_r7 + 0x10);
    if (unaff_r9 == unaff_r10) {
      return 1;
    }
  }
  func_0x0c7a64f8(3,uRam0c7aae38,uRam0c7aae14,0x1d1);
  piVar3 = *(int **)(unaff_r7 + 0x20);
  if (*(uint *)(unaff_r7 + 0x24) < 0xfffffff5) {
    return 1;
  }
  func_0x0c21484c();
  iVar4 = *piVar3 + -1;
  *piVar3 = iVar4;
  if (0 < iVar4) {
    return 1;
  }
  func_0x0c1bade8();
  return 1;
}

