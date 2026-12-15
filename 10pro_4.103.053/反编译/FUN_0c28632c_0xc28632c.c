// FUN_0c28632c @ 0xc28632c  (thumb)

int FUN_0c28632c(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_168 [332];
  
  if ((((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == 0)) || (param_4 == 0)) {
    iVar2 = -0x16;
  }
  else {
    iVar1 = FUN_0ca58054(0xa8);
    if (iVar1 == 0) {
      iVar2 = -0xc;
    }
    else {
      *(int *)(iVar1 + 0x98) = iVar1 + 0x98;
      *(int *)(iVar1 + 0x9c) = iVar1 + 0x98;
      *(int **)(iVar1 + 0xa4) = param_2;
      *param_2 = iVar1;
      param_2[1] = param_4;
      *(undefined1 *)(param_2 + 2) = 1;
      iVar2 = FUN_0c27ec14(param_1,iVar1,0);
      if (((iVar2 == 0) &&
          ((iVar2 = FUN_0c280598(param_1,auStack_168,param_3,0), iVar2 == 0 || (iVar2 == -2)))) &&
         (iVar2 = FUN_0c27ec34(iVar1,param_3), iVar2 == 0)) {
        *(int *)iVar1 = iVar1;
        iVar2 = FUN_0c27da70(iVar1,8,0xc286219);
        if (iVar2 == 0) {
          return 0;
        }
      }
      *param_2 = 0;
      FUN_0ca57f88(iVar1);
    }
  }
  return iVar2;
}


