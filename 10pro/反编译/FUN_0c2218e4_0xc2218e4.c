// FUN_0c2218e4 @ 0xc2218e4  (thumb)

undefined4
FUN_0c2218e4(int param_1,int param_2,char *param_3,uint param_4,uint param_5,undefined4 param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined2 uStack_90;
  undefined1 auStack_8e [114];
  
  if ((((1 < param_5) || (param_3 == (char *)0x0)) || (param_4 == 0)) || (*param_3 == '\0')) {
    return 0xffffffea;
  }
  if (param_5 == 0) {
    if (0x6b < param_4) {
      param_4 = 0x6c;
    }
  }
  else if (0x6c < param_4) {
    return 0xffffffea;
  }
  iVar3 = *(int *)(param_2 + 0x98);
  if (iVar3 == -1) {
    iVar2 = FUN_0c21bd40(1,1,0);
    if (-1 < iVar2) {
      *(int *)(param_2 + 0x98) = iVar2;
      goto LAB_0c221922;
    }
  }
  else {
LAB_0c221922:
    func_0x0c4c8980(auStack_8e,0,0x6c);
    func_0x0c4c8db0(auStack_8e,param_3,param_4);
    uStack_90 = 1;
    do {
      iVar2 = FUN_0c13d228(*(undefined4 *)(param_2 + 0x98),&uStack_90,0x6e);
      if (iVar2 != -1) goto LAB_0c221956;
      piVar1 = (int *)FUN_0c1245bc();
    } while (*piVar1 == 4);
    piVar1 = (int *)FUN_0c1245bc();
    if (*piVar1 != 0x73) {
      piVar1 = (int *)FUN_0c1245bc();
      iVar3 = *piVar1;
      *(int *)(param_2 + 0x6c) = param_1;
      *(int *)(param_2 + 0xb0) = -iVar3;
      *(undefined1 *)(param_1 + 4) = 2;
      *(int *)(*(int *)(param_2 + 4) + 0x10) = *(int *)(*(int *)(param_2 + 4) + 0x10) + 1;
      *(int *)(param_1 + 0x28) = param_1 + 0x28;
      *(int *)(param_1 + 0x2c) = param_1 + 0x28;
      *(int *)(param_1 + 0x24) = param_2;
      *(undefined4 *)(param_1 + 0x20) = param_6;
      if (iVar3 == 0) {
        return 0;
      }
      goto LAB_0c2219e8;
    }
LAB_0c221956:
    if ((iVar3 != -1) || (iVar2 = FUN_0c220654(param_2,*(undefined4 *)(param_2 + 0x98),0xc000), iVar2 == 0))
    {
      FUN_0c21c1b0(*(undefined4 *)(param_2 + 4),param_2 + 0x74,4);
      *(undefined4 *)(param_2 + 0xb0) = 0;
      *(int *)(param_2 + 0x6c) = param_1;
      *(undefined1 *)(param_1 + 4) = 2;
      *(int *)(*(int *)(param_2 + 4) + 0x10) = *(int *)(*(int *)(param_2 + 4) + 0x10) + 1;
      *(int *)(param_1 + 0x28) = param_1 + 0x28;
      *(int *)(param_1 + 0x2c) = param_1 + 0x28;
      *(int *)(param_1 + 0x24) = param_2;
      *(undefined4 *)(param_1 + 0x20) = param_6;
      return 0;
    }
  }
  *(int *)(param_2 + 0xb0) = iVar2;
  *(int *)(param_2 + 0x6c) = param_1;
  *(undefined1 *)(param_1 + 4) = 2;
  *(int *)(*(int *)(param_2 + 4) + 0x10) = *(int *)(*(int *)(param_2 + 4) + 0x10) + 1;
  *(int *)(param_1 + 0x28) = param_1 + 0x28;
  *(int *)(param_1 + 0x2c) = param_1 + 0x28;
  *(int *)(param_1 + 0x24) = param_2;
  *(undefined4 *)(param_1 + 0x20) = param_6;
LAB_0c2219e8:
  FUN_0c21c4d0(*(undefined4 *)(param_2 + 4),param_2 + 0x74);
  return 0;
}


