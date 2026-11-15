// columnReverse @ 0xc34d40c  (thumb)

int columnReverse(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  for (iVar2 = 0; iVar2 != iVar1; iVar2 = iVar2 + 1) {
    *(undefined4 *)(*param_1 + iVar2 * 4) = 0;
  }
  iVar1 = param_1[2];
  param_1[3] = 0;
  param_1[2] = 0;
  return iVar1;
}


