// FUN_0c45687c @ 0xc45687c  (thumb)

int FUN_0c45687c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 == 3) {
    iVar2 = *(int *)(param_1 + 0x68);
  }
  else {
    if (param_2 != 0xc) {
      return 0;
    }
    iVar2 = *(int *)(param_1 + 0x6c);
  }
  if (iVar2 == 0) {
    return 0;
  }
  iVar1 = 0;
  do {
    iVar1 = iVar1 + iVar2;
    iVar2 = (iVar2 * 0x55) / 100;
  } while (iVar2 != 0);
  return iVar1;
}


