// dateWeek @ 0xc3b5f20  (thumb)

void dateWeek(undefined4 param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  
  func_0x0c06b0e8(6,0x2c74b138,0x2c6c299a,0x2c74c4a0,param_1);
  if (*param_2 == '\0') {
    iVar2 = *(int *)(param_2 + 8) + iRam200c9ac4;
    if (iRam200c9ac0 < iVar2) {
      iRam200c9abc = func_0x0c0710bc(iRam200c9abc,iVar2 * 8);
      iVar1 = iVar2 * 2;
      if (iRam200c9abc == 0) {
        func_0x0c06b0e8(3,0x2c74b15c,0x2c6c299a,0x2c74c4a0,param_1);
        iRam200c9ac4 = 0;
        iVar1 = 0;
      }
      iRam200c9ac0 = iVar1;
      if (iRam200c9ac0 < iVar2) {
        return;
      }
    }
    for (iVar2 = 0; iVar2 < *(int *)(param_2 + 8); iVar2 = iVar2 + 1) {
      *(undefined4 *)(iRam200c9abc + iRam200c9ac4 * 4) =
           *(undefined4 *)(*(int *)(param_2 + 4) + iVar2 * 4);
      iRam200c9ac4 = iRam200c9ac4 + 1;
    }
  }
  else {
    iRam200c9ab8 = iRam200c9ab8 + 1;
  }
  return;
}


