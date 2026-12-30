// FUN_0c35f100 @ 0xc35f100  (thumb)

void FUN_0c35f100(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar7;
  undefined4 extraout_r1_01;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    uVar9 = 0x16f;
    uVar5 = 0x2c70c73a;
  }
  else {
    iVar3 = (**(code **)(*param_1 + 0x3c))();
    if ((iVar3 == 0) || (*(int **)(iVar3 + 0xc) == (int *)0x0)) {
      uVar9 = 0x177;
      uVar2 = 1;
      uVar5 = 0x2c70c782;
      goto LAB_0c35f134;
    }
    iVar4 = (**(code **)(**(int **)(iVar3 + 0xc) + 0x24))();
    uVar2 = *(undefined4 *)(iVar4 + 0x14);
    uVar12 = FUN_0c14dd80(uVar2);
    uVar9 = (undefined4)((ulonglong)uVar12 >> 0x20);
    uVar13 = FUN_0c14dd80(uVar2);
    uStack_34 = 0;
    uVar14 = (**(code **)(*param_1 + 8))(param_1);
    uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 != 0x3d) {
LAB_0c35f188:
      if (*param_2 == 0x4000000 && param_2[1] == 0) {
        FUN_0c469a76(uVar2,uVar5,(int)uVar12,uVar9,0x2c66164f,*(undefined4 *)param_2[2]);
      }
      puVar1 = (undefined4 *)(iVar3 + 0x1c);
      puVar8 = puVar1;
      puVar10 = (undefined4 *)*puVar1;
      while (puVar10 != (undefined4 *)0x0) {
        if ((int)puVar10[4] < *param_2) {
          puVar10 = (undefined4 *)puVar10[1];
        }
        else {
          puVar8 = puVar10;
          puVar10 = (undefined4 *)*puVar10;
        }
      }
      if ((puVar1 == puVar8) || (*param_2 < (int)puVar8[4])) {
        uVar5 = 0;
        uVar11 = 6;
      }
      else {
        uVar5 = puVar8[6];
        uVar11 = puVar8[7];
      }
      uVar14 = FUN_0c35c476(uVar2,puVar1,uVar5,uVar11);
      uVar7 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 != 0) {
        uStack_30 = uVar12;
        uVar14 = sport_set_algo_stop_args(uVar2,uVar7,uVar5,uVar11,uVar13,1,&uStack_30);
        iVar6 = (int)((ulonglong)uVar14 >> 0x20);
        iVar4 = iVar6;
        if (iVar6 == 6) {
          FUN_0c35f0d4(uVar2,6,(int)uVar14);
          iVar4 = extraout_r1;
        }
        FUN_0c35baf8(uVar2,iVar4,(int)uVar14,iVar6);
        uVar7 = extraout_r1_00;
      }
      FUN_0c35baf8(uVar2,uVar7,(int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
      FUN_0c35baf8(uVar2,extraout_r1_01,(int)uVar12,uVar9);
      if (*param_2 != 0x10000000 || param_2[1] != 0) {
        return;
      }
      FUN_0c35b9f8(*(undefined4 *)(iVar3 + 8),iVar3,1);
      return;
    }
    uVar14 = (**(code **)(*param_1 + 0x80))(param_1,0x2c6240ea,&uStack_34);
    uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
    if ((int)uVar14 == 0) goto LAB_0c35f188;
    uVar9 = 0x184;
    uVar5 = 0x2c70c7c3;
  }
  uVar2 = 3;
LAB_0c35f134:
  FUN_0c35e5e0(uVar2,uVar5,0x2c70c726,uVar9);
  return;
}


