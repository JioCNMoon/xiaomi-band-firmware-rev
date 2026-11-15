// imageFrameStart @ 0xc36c45a  (thumb)

int imageFrameStart(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 4) == '\a') {
    for (iVar1 = 0; iVar1 != *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x18) + iVar1 * 4);
      iVar3 = *(int *)(iVar2 + 8);
      if ((0 < iVar3) && (param_2 == iVar3)) {
        return iVar2;
      }
    }
  }
  return 0;
}


