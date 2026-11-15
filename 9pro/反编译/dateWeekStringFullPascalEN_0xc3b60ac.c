// dateWeekStringFullPascalEN @ 0xc3b60ac  (thumb)

void dateWeekStringFullPascalEN(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c06b0e8(6,0x2c74b1ef,0x2c6c299a,0x2c74c84f,param_1);
  if (*param_2 == '\0') {
    iVar2 = *(int *)(param_2 + 8) + iRam200c9ad4;
    if (iRam200c9ad0 < iVar2) {
      iRam200c9acc = func_0x0c0710bc(iRam200c9acc,iVar2 * 0x10);
      iVar1 = iVar2 * 2;
      if (iRam200c9acc == 0) {
        func_0x0c06b0e8(6,0x2c74b15c,0x2c6c299a,0x2c74c84f,param_1);
        iRam200c9ad4 = 0;
        iVar1 = 0;
      }
      iRam200c9ad0 = iVar1;
      if (iRam200c9ad0 < iVar2) {
        return;
      }
    }
    for (iVar2 = 0; iVar2 < *(int *)(param_2 + 8); iVar2 = iVar2 + 1) {
      iVar1 = *(int *)(param_2 + 4);
      iVar3 = iRam200c9acc + iRam200c9ad4 * 8;
      *(undefined4 *)(iRam200c9acc + iRam200c9ad4 * 8) = *(undefined4 *)(iVar1 + iVar2 * 8);
      *(undefined4 *)(iVar3 + 4) = *(undefined4 *)(iVar1 + iVar2 * 8 + 4);
      iRam200c9ad4 = iRam200c9ad4 + 1;
    }
  }
  else {
    iRam200c9ac8 = iRam200c9ac8 + 1;
  }
  return;
}


