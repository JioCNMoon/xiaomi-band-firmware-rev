// dateLunarMonth @ 0xc3b5fbc  (thumb)

void dateLunarMonth(undefined4 param_1,char *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c06b0e8(6,0x2c74b177,0x2c6c299a,0x2c74c97e,param_1);
  if (*param_2 == '\0') {
    for (iVar3 = 0; iVar3 < *(int *)(param_2 + 8); iVar3 = iVar3 + 1) {
      piVar1 = piRam200c9abc;
      for (iVar2 = 0; iVar2 < iRam200c9ac4; iVar2 = iVar2 + 1) {
        if (*(int *)(*(int *)(param_2 + 4) + iVar3 * 4) == *piVar1) {
          *piVar1 = piRam200c9abc[iRam200c9ac4 + 0x3fffffff];
          iRam200c9ac4 = iRam200c9ac4 + -1;
          break;
        }
        piVar1 = piVar1 + 1;
      }
    }
  }
  else if (iRam200c9ab8 != 0) {
    iRam200c9ab8 = iRam200c9ab8 + -1;
  }
  return;
}


