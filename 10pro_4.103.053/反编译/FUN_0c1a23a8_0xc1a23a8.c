// FUN_0c1a23a8 @ 0xc1a23a8  (thumb)

void FUN_0c1a23a8(int *param_1,char *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint *puVar9;
  
  FUN_0c1a201c();
  if (*param_2 == '\x10') {
    FUN_0c1a196c(param_1,param_2 + 0x10,*(undefined4 *)(param_2 + 8));
  }
  iVar5 = *(int *)(param_2 + 0x10);
  iVar6 = *(int *)(param_2 + 0x14);
  if (iVar5 != iVar6) {
    for (; iVar5 != -1; iVar5 = iVar5 + 1 + iVar8) {
      puVar3 = (uint *)(*(int *)(*param_1 + 0x34) + iVar5 * 4);
      if ((iVar5 < 1) || (-1 < (int)((uint)*(byte *)((puVar3[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
        uVar4 = *puVar3;
      }
      else {
        uVar4 = puVar3[-1];
      }
      if ((uVar4 & 0x7f) != 0x43) goto LAB_0c1a249e;
      iVar8 = (*(uint *)(*(int *)(*param_1 + 0x34) + iVar5 * 4) >> 7) - 0xffffff;
      if (iVar8 == -1) break;
    }
    do {
      if (iVar6 == -1) goto LAB_0c1a2520;
      puVar3 = (uint *)(*(int *)(*param_1 + 0x34) + iVar6 * 4);
      if ((iVar6 < 1) ||
         (puVar9 = puVar3 + -1,
         -1 < (int)((uint)*(byte *)((puVar3[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
        puVar9 = puVar3;
      }
      if ((*puVar9 & 0x7f) != 0x43) goto LAB_0c1a249e;
      iVar5 = (*(uint *)(*(int *)(*param_1 + 0x34) + iVar6 * 4) >> 7) - 0xffffff;
      if (iVar5 == -1) {
        uVar1 = 0xffffffff;
        uVar2 = 0xffffffff;
        goto LAB_0c1a24da;
      }
      iVar6 = iVar6 + 1 + iVar5;
    } while( true );
  }
  goto LAB_0c1a23ca;
LAB_0c1a2520:
  uVar1 = 0xffffffff;
  uVar2 = 0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if (*param_2 == '\x10') {
    uVar7 = 0xffffffff;
  }
  else {
    uVar7 = FUN_0c1a1be4(param_1,0x7fffff38);
  }
  param_1[5] = param_1[4];
  uVar1 = FUN_0c1a1be4(param_1,param_3 << 7 | 6);
  param_1[5] = param_1[4];
  uVar2 = FUN_0c1a1be4(param_1,param_3 << 7 | 7);
  param_1[5] = param_1[4];
  FUN_0c1a14f0(param_1,uVar7,param_1[4]);
LAB_0c1a24da:
  iVar5 = param_1[4];
  param_1[5] = iVar5;
  FUN_0c1a15c0(param_1,*(undefined4 *)(param_2 + 0x14),iVar5,param_3,uVar1);
  FUN_0c1a15c0(param_1,*(undefined4 *)(param_2 + 0x10),iVar5,param_3,uVar2);
LAB_0c1a23ca:
  param_2[0x10] = -1;
  param_2[0x11] = -1;
  param_2[0x12] = -1;
  param_2[0x13] = -1;
  param_2[0x14] = -1;
  param_2[0x15] = -1;
  param_2[0x16] = -1;
  param_2[0x17] = -1;
  *(int *)(param_2 + 8) = param_3;
  *param_2 = '\b';
  return;
}


