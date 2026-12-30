// FUN_0c60eda8 @ 0xc60eda8  (thumb)

void FUN_0c60eda8(int *param_1,char *param_2,char *param_3,uint param_4,int param_5,int param_6,
                 undefined4 param_7,byte param_8,byte param_9)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = FUN_0c60e950();
  uVar2 = FUN_0c60d9bc(param_1,param_4 | param_5 << 0x18 | iVar1 << 0x10);
  if (*param_2 == '\b') {
    iVar6 = *(int *)(param_2 + 8);
    if (*param_3 == '\b') goto LAB_0c60eeae;
    iVar5 = -1;
LAB_0c60eeb2:
    if (iVar6 <= iVar5) goto LAB_0c60edee;
    iVar3 = FUN_0c61c914(param_1);
    if (iVar3 <= iVar6) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    iVar6 = FUN_0c61c914(param_1);
    if (iVar5 < iVar6) goto LAB_0c60ee16;
  }
  else {
    if (*param_3 == '\b') {
      iVar6 = -1;
LAB_0c60eeae:
      iVar5 = *(int *)(param_3 + 8);
      goto LAB_0c60eeb2;
    }
    iVar5 = -1;
    iVar6 = -1;
LAB_0c60edee:
    iVar3 = FUN_0c61c914(param_1);
    if (iVar3 <= iVar5) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    iVar5 = FUN_0c61c914(param_1);
    if (iVar6 < iVar5) goto LAB_0c60ee16;
  }
  *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
LAB_0c60ee16:
  *(undefined4 *)(param_2 + 8) = uVar2;
  *param_2 = '\x11';
  iVar6 = (int)*(char *)(*(int *)(*param_1 + 0x40) + param_1[4] + -1);
  if (iVar6 == -0x80) {
    cVar4 = 'y';
    param_1[9] = param_1[9] + -1;
  }
  else {
    param_1[6] = param_1[6] - iVar6;
    cVar4 = *(char *)((int)param_1 + 0x35) + -1;
  }
  *(char *)((int)param_1 + 0x35) = cVar4;
  FUN_0c60cfcc(param_1,*param_1,param_7);
  FUN_0c60d9bc(param_1,(uint)param_8 | param_6 << 0xf | (uint)param_9 << 0x18 | param_5 << 0x10 |
                       iVar1 << 7);
  iVar1 = (int)*(char *)(*(int *)(*param_1 + 0x40) + param_1[4] + -1);
  if (iVar1 == -0x80) {
    cVar4 = 'y';
    param_1[9] = param_1[9] + -1;
  }
  else {
    param_1[6] = param_1[6] - iVar1;
    cVar4 = *(char *)((int)param_1 + 0x35) + -1;
  }
  *(char *)((int)param_1 + 0x35) = cVar4;
  FUN_0c60cfcc(param_1,*param_1,param_7);
  return;
}


