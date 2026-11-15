// dateWeekStringFullUpperEN @ 0xc3b60c8  (thumb)

void dateWeekStringFullUpperEN(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int iVar4;
  
  if (in_r3 == 0) {
    iVar4 = *(int *)(unaff_r5 + 8) + *(int *)(unaff_r4 + 0x24);
    if (*(int *)(unaff_r4 + 0x20) < iVar4) {
      iVar1 = func_0x0c0710bc(*(undefined4 *)(unaff_r4 + 0x1c),iVar4 * 0x10);
      *(int *)(unaff_r4 + 0x1c) = iVar1;
      if (iVar1 == 0) {
        func_0x0c06b0e8(6,0x2c74b15c,0x2c6c299a,0x2c74c84f);
        *(undefined4 *)(unaff_r4 + 0x20) = 0;
        *(undefined4 *)(unaff_r4 + 0x24) = 0;
      }
      else {
        *(int *)(unaff_r4 + 0x20) = iVar4 * 2;
      }
      if (*(int *)(unaff_r4 + 0x20) < iVar4) {
        return;
      }
    }
    for (iVar4 = 0; iVar4 < *(int *)(unaff_r5 + 8); iVar4 = iVar4 + 1) {
      iVar3 = *(int *)(unaff_r5 + 4);
      iVar1 = *(int *)(unaff_r4 + 0x24);
      iVar2 = *(int *)(unaff_r4 + 0x1c);
      *(undefined4 *)(iVar2 + iVar1 * 8) = *(undefined4 *)(iVar3 + iVar4 * 8);
      *(undefined4 *)(iVar2 + iVar1 * 8 + 4) = *(undefined4 *)(iVar3 + iVar4 * 8 + 4);
      *(int *)(unaff_r4 + 0x24) = *(int *)(unaff_r4 + 0x24) + 1;
    }
  }
  else {
    *(int *)(unaff_r4 + 0x18) = *(int *)(unaff_r4 + 0x18) + 1;
  }
  return;
}


