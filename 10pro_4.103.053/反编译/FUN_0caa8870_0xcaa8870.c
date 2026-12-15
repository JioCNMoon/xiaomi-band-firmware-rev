// FUN_0caa8870 @ 0xcaa8870  (thumb)

int FUN_0caa8870(int param_1,int param_2,int *param_3)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iStack_18;
  int iStack_14;
  
  iVar2 = FUN_0caa8748(param_1,&iStack_18);
  if (iVar2 == 0) {
    return 0;
  }
  sVar1 = *(short *)(param_2 + 7);
  if (sVar1 == 8) {
    *param_3 = iStack_18;
    param_3[1] = iStack_14;
  }
  else {
    if (sVar1 == 2) {
      iVar3 = (int)(short)iStack_18;
      *(short *)param_3 = (short)iStack_18;
    }
    else {
      if (sVar1 == 4) {
        *param_3 = iStack_18;
        return iVar2;
      }
      if (sVar1 != 1) {
        iVar2 = *(int *)(param_1 + 0xc);
        if (iVar2 == 0) {
          iVar2 = 0x2cd0592c;
        }
        *(int *)(param_1 + 0xc) = iVar2;
        return 0;
      }
      iVar3 = (int)(char)iStack_18;
      *(char *)param_3 = (char)iStack_18;
    }
    if (iVar3 >> 0x1f != iStack_18 >> 0x1f || iVar3 != iStack_18) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (iVar2 == 0) {
        iVar2 = 0x2cd05940;
      }
      *(int *)(param_1 + 0xc) = iVar2;
      return 0;
    }
  }
  return iVar2;
}


