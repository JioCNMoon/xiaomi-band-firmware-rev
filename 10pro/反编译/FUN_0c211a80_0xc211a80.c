// FUN_0c211a80 @ 0xc211a80  (thumb)

void FUN_0c211a80(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  int *piVar3;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  iVar5 = *(int *)(param_1 + 0x10);
  if ((*(uint *)(iVar5 + 0x40) < 0x2a) || (*(int *)(*(int *)(iVar5 + 0x44) + 0x3d8) == 0)) {
    puStack_30 = &UNK_0c278d31;
    puStack_2c = &UNK_0c273521;
    uStack_28 = 0;
    uStack_24 = 0;
    uStack_34 = 0;
    FUN_0c1b3828(iVar5,0x29,&uStack_34,0x91);
    *(undefined4 *)(*(int *)(iVar5 + 0x44) + 0x3ec) = 0x2cce9664;
    *(undefined **)(*(int *)(iVar5 + 0x44) + 1000) = &UNK_0c2b1339;
  }
  uVar8 = FUN_0c1e81f0(param_1,&UNK_0c2a440d,0x2cb3ccd8,2,2,0,*(undefined4 *)(param_1 + 0x30),
                       *(undefined4 *)(param_1 + 0x34));
  iVar5 = (int)(uVar8 >> 0x20);
  piVar3 = (int *)uVar8;
  if (iVar5 == -1) {
    *(byte *)((int)piVar3 + 5) = *(byte *)((int)piVar3 + 5) | 0x10;
    uVar10 = 1;
    FUN_0c210518(param_1,1,piVar3,0xffffffff,0x2cce80f8,1);
    uVar6 = *(undefined4 *)(param_1 + 0xc0);
    uVar7 = *(undefined4 *)(param_1 + 0xc4);
    iVar1 = FUN_0c1b48dc(*(undefined4 *)(param_1 + 0x10),0x2cb3ccd8,5);
    if (iVar1 == 0) {
      uVar9 = FUN_0c1d4b50(param_1,0x2cb3ccd8,5);
      uVar2 = (undefined4)uVar9;
      if ((int)((ulonglong)uVar9 >> 0x20) != 6) {
LAB_0c211ba2:
        iVar1 = FUN_0c1b5f30(*(undefined4 *)(param_1 + 0x10),uVar2);
        goto LAB_0c211bac;
      }
      FUN_0c1c86a8(param_1,0x2703,uVar6,uVar7,0,uVar10,piVar3,0xffffffff,0,3,0,3,0x2703);
      uVar6 = extraout_r1;
LAB_0c211b26:
      iVar1 = 0;
      goto LAB_0c211b2c;
    }
    FUN_0c1c86a8(param_1,0x2703,uVar6,uVar7,iVar1,uVar10,piVar3,0xffffffff,0,3,0,3,0x2703);
    iVar4 = *piVar3 + -1;
    *piVar3 = iVar4;
    uVar6 = extraout_r1_01;
  }
  else {
    uVar10 = 1;
    FUN_0c210518(param_1,1,piVar3,iVar5,0x2cce80f8,1);
    uVar6 = *(undefined4 *)(param_1 + 0xc0);
    uVar7 = *(undefined4 *)(param_1 + 0xc4);
    iVar1 = FUN_0c1b48dc(*(undefined4 *)(param_1 + 0x10),0x2cb3ccd8,5);
    if (iVar1 == 0) {
      uVar9 = FUN_0c1d4b50(param_1,0x2cb3ccd8,5);
      uVar2 = (undefined4)uVar9;
      if ((int)((ulonglong)uVar9 >> 0x20) != 6) goto LAB_0c211ba2;
      FUN_0c1c86a8(param_1,0x2703,uVar6,uVar7,0,uVar10,uVar8,0,3,0,3,0x2703);
      uVar6 = extraout_r1_02;
      if (uVar8 < 0xfffffff500000000) {
        return;
      }
      goto LAB_0c211b26;
    }
LAB_0c211bac:
    FUN_0c1c86a8(param_1,0x2703,uVar6,uVar7,iVar1,uVar10,uVar8,0,3,0,3,0x2703);
    uVar6 = extraout_r1_00;
    if (uVar8 < 0xfffffff500000000) goto joined_r0x0c211bde;
LAB_0c211b2c:
    iVar4 = *piVar3 + -1;
    *piVar3 = iVar4;
  }
  if (iVar4 < 1) {
    FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),uVar6,piVar3,iVar5);
  }
joined_r0x0c211bde:
  if ((0xd3 < iVar1) &&
     (piVar3 = *(int **)(*(int *)(*(int *)(param_1 + 0x10) + 0x38) + iVar1 * 4),
     iVar5 = *piVar3 + -1, *piVar3 = iVar5, iVar5 < 1)) {
    FUN_0c1b3ab0();
    return;
  }
  return;
}


