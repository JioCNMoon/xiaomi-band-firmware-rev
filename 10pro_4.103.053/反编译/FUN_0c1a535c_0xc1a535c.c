// FUN_0c1a535c @ 0xc1a535c  (thumb)

void FUN_0c1a535c(int *param_1,int param_2)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *param_1;
  iVar7 = param_1[4] + -1;
  iVar3 = (int)*(char *)(*(int *)(iVar6 + 0x40) + iVar7);
  if (iVar3 == -0x80) {
    iVar3 = param_2 - param_1[6];
    if (iVar3 < 0) {
      iVar3 = -iVar3;
    }
    iVar1 = param_1[9] + -1;
    param_1[9] = iVar1;
    if (0x7f < iVar3) {
      bVar2 = 0x79;
      goto LAB_0c1a53d0;
    }
    *(undefined1 *)((int)param_1 + 0x35) = 0x7a;
  }
  else {
    iVar3 = param_1[6] - iVar3;
    param_1[6] = iVar3;
    uVar5 = param_2 - iVar3;
    bVar2 = *(char *)((int)param_1 + 0x35) - 1;
    if ((int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f)) < 0x80) {
      if (bVar2 < 0x79) {
        uVar4 = (undefined1)uVar5;
        goto LAB_0c1a539e;
      }
      iVar1 = param_1[9];
    }
    else {
      iVar1 = param_1[9];
LAB_0c1a53d0:
      *(byte *)((int)param_1 + 0x35) = bVar2;
    }
  }
  uVar4 = 0x80;
  iVar3 = FUN_0c1ac8fc(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar6 + 0x44),iVar1,
                       iVar6 + 0x24,8,0x1fffffff,0x2cbf56a4);
  *(int *)(iVar6 + 0x44) = iVar3;
  *(int *)(iVar3 + param_1[9] * 8) = iVar7;
  iVar3 = *(int *)(iVar6 + 0x44);
  iVar1 = param_1[9];
  param_1[9] = iVar1 + 1;
  *(int *)(iVar3 + iVar1 * 8 + 4) = param_2;
  *(undefined1 *)((int)param_1 + 0x35) = 0;
LAB_0c1a539e:
  iVar3 = FUN_0c1ac8fc(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar6 + 0x40),iVar7,
                       iVar6 + 0x18,1,0x7fffffff,0x2cbbcf78);
  *(int *)(iVar6 + 0x40) = iVar3;
  *(undefined1 *)(iVar3 + iVar7) = uVar4;
  param_1[6] = param_2;
  return;
}


