// FUN_0c2284b0 @ 0xc2284b0  (thumb)

int FUN_0c2284b0(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_148 [300];
  
  if ((((param_1 == 0) || (param_2 == (int *)0x0)) || (param_3 == 0)) || (param_4 == 0)) {
    iVar2 = -0x16;
  }
  else {
    iVar1 = screen_init(0xd4);
    if (iVar1 == 0) {
      iVar2 = -0xc;
    }
    else {
      *(int *)(iVar1 + 0xc4) = iVar1 + 0xc4;
      *(int *)(iVar1 + 200) = iVar1 + 0xc4;
      *(int **)(iVar1 + 0xd0) = param_2;
      *param_2 = iVar1;
      param_2[1] = param_4;
      *(undefined1 *)(param_2 + 2) = 1;
      iVar2 = FUN_0c22178c(param_1,iVar1,0);
      if (((iVar2 == 0) &&
          ((iVar2 = FUN_0c223568(param_1,auStack_148,param_3,0), iVar2 == 0 || (iVar2 == -2)))) &&
         (iVar2 = FUN_0c2217ac(iVar1,param_3), iVar2 == 0)) {
        *(int *)iVar1 = iVar1;
        iVar2 = FUN_0c22092c(iVar1,8,&UNK_0c2e8015);
        if (iVar2 == 0) {
          return 0;
        }
      }
      *param_2 = 0;
      aod_alarm_cb(iVar1);
    }
  }
  return iVar2;
}


