// FUN_0c1a2fd4 @ 0xc1a2fd4  (thumb)

void FUN_0c1a2fd4(int *param_1,char *param_2,char *param_3,uint param_4,int param_5,int param_6,
                 int param_7,byte param_8,byte param_9)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  undefined1 uVar7;
  int iVar8;
  int iVar9;
  
  iVar2 = FUN_0c1a2b7c();
  uVar3 = FUN_0c1a1be4(param_1,param_4 | param_5 << 0x18 | iVar2 << 0x10);
  if (*param_2 == '\b') {
    iVar9 = *(int *)(param_2 + 8);
    if (*param_3 == '\b') goto LAB_0c1a30e2;
    iVar8 = -1;
LAB_0c1a30e6:
    if (iVar9 <= iVar8) goto LAB_0c1a3024;
    iVar4 = FUN_0c1b0afc(param_1);
    if (iVar4 <= iVar9) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    iVar9 = FUN_0c1b0afc(param_1);
    if (iVar8 < iVar9) goto LAB_0c1a304c;
  }
  else {
    if (*param_3 == '\b') {
      iVar9 = -1;
LAB_0c1a30e2:
      iVar8 = *(int *)(param_3 + 8);
      goto LAB_0c1a30e6;
    }
    iVar8 = -1;
    iVar9 = -1;
LAB_0c1a3024:
    iVar4 = FUN_0c1b0afc(param_1);
    if (iVar4 <= iVar8) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    iVar8 = FUN_0c1b0afc(param_1);
    if (iVar9 < iVar8) goto LAB_0c1a304c;
  }
  *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
LAB_0c1a304c:
  *(undefined4 *)(param_2 + 8) = uVar3;
  *param_2 = '\x11';
  iVar9 = (int)*(char *)(*(int *)(*param_1 + 0x40) + param_1[4] + -1);
  if (iVar9 == -0x80) {
    cVar5 = 'y';
    param_1[9] = param_1[9] + -1;
  }
  else {
    param_1[6] = param_1[6] - iVar9;
    cVar5 = *(char *)((int)param_1 + 0x35) + -1;
  }
  *(char *)((int)param_1 + 0x35) = cVar5;
  FUN_0c1a11ec(param_1,*param_1,param_7);
  FUN_0c1a1be4(param_1,(uint)param_8 | param_6 << 0xf | (uint)param_9 << 0x18 | param_5 << 0x10 |
                       iVar2 << 7);
  iVar2 = *param_1;
  iVar9 = (int)*(char *)(*(int *)(iVar2 + 0x40) + param_1[4] + -1);
  if (iVar9 == -0x80) {
    cVar5 = 'y';
    param_1[9] = param_1[9] + -1;
  }
  else {
    param_1[6] = param_1[6] - iVar9;
    cVar5 = *(char *)((int)param_1 + 0x35) + -1;
  }
  *(char *)((int)param_1 + 0x35) = cVar5;
  uVar6 = param_7 - param_1[6];
  iVar9 = param_1[4] + -1;
  if (((int)((uVar6 ^ (int)uVar6 >> 0x1f) - ((int)uVar6 >> 0x1f)) < 0x80) &&
     (bVar1 = *(byte *)((int)param_1 + 0x35), *(byte *)((int)param_1 + 0x35) = bVar1 + 1,
     bVar1 < 0x79)) {
    uVar7 = (undefined1)uVar6;
  }
  else {
    iVar8 = FUN_0c1ac8fc(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar2 + 0x44),param_1[9]
                         ,iVar2 + 0x24,8,0x1fffffff,0x2cbf56a4);
    uVar7 = 0x80;
    *(int *)(iVar2 + 0x44) = iVar8;
    *(int *)(iVar8 + param_1[9] * 8) = iVar9;
    iVar8 = *(int *)(iVar2 + 0x44);
    iVar4 = param_1[9];
    param_1[9] = iVar4 + 1;
    *(int *)(iVar8 + iVar4 * 8 + 4) = param_7;
    *(undefined1 *)((int)param_1 + 0x35) = 0;
  }
  iVar8 = FUN_0c1ac8fc(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar2 + 0x40),iVar9,
                       iVar2 + 0x18,1,0x7fffffff,0x2cbbcf78);
  *(int *)(iVar2 + 0x40) = iVar8;
  *(undefined1 *)(iVar8 + iVar9) = uVar7;
  param_1[6] = param_7;
  return;
}


