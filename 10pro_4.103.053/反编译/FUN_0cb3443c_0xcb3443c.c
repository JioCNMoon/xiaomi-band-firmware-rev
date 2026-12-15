// FUN_0cb3443c @ 0xcb3443c  (thumb)

void FUN_0cb3443c(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_1[2];
  FUN_0cb343f4(iVar2 + 0x80,param_1,0xcb34415);
  if (*param_1 == 0) {
    iVar1 = *(int *)(iVar2 + 0x80);
    *(int **)(iVar1 + 4) = param_1;
    *param_1 = iVar1;
    param_1[1] = iVar2 + 0x80;
    *(int **)(iVar2 + 0x80) = param_1;
  }
  return;
}


