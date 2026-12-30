// FUN_0c4ca4b8 @ 0xc4ca4b8  (thumb)

int FUN_0c4ca4b8(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  iVar1 = param_1[10];
  if (((iVar1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    return -1;
  }
  iVar5 = param_4;
  if (*param_1 == 0) {
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar1 == iVar2) {
      return 0;
    }
  }
  else {
    FUN_0c0ec354();
    iVar1 = param_1[10];
    iVar2 = *(int *)(iVar1 + 4);
    if (iVar1 == iVar2) {
      iVar3 = 0;
      goto LAB_0c4ca50e;
    }
  }
  iVar3 = 0;
  while (iVar2 != 0) {
    uVar4 = (uint)*(ushort *)(iVar2 + 8);
    if ((param_4 < 1) || (param_4 < (int)uVar4)) {
      if (param_3 - iVar3 < (int)(uVar4 - param_4)) {
        func_0x0c4349f0(param_2 + iVar3,iVar2 + 10 + param_4,param_3 - iVar3,iVar1,iVar5);
        iVar3 = param_3;
        break;
      }
      func_0x0c4349f0(param_2 + iVar3,iVar2 + 10 + param_4,uVar4 - param_4,iVar1,iVar5);
      iVar1 = (uint)*(ushort *)(iVar2 + 8) - param_4;
      param_4 = 0;
      iVar3 = iVar3 + iVar1;
      iVar1 = param_1[10];
    }
    else {
      param_4 = param_4 - uVar4;
    }
    if (((iVar1 == *(int *)(iVar1 + 4)) || (param_3 <= iVar3)) ||
       (iVar2 = *(int *)(iVar2 + 4), iVar1 == iVar2)) break;
  }
LAB_0c4ca50e:
  if (*param_1 != 0) {
    activity_widget_create();
  }
  return iVar3;
}


