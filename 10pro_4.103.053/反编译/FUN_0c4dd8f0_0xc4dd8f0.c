// FUN_0c4dd8f0 @ 0xc4dd8f0  (thumb)

undefined4
FUN_0c4dd8f0(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined8 uVar10;
  undefined4 auStack_50 [4];
  int iStack_40;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar3 = *param_1;
  FUN_0c4c0444(auStack_50,uVar3);
LAB_0c4dd90e:
  iVar1 = FUN_0c4c04a8(auStack_50);
  while (iVar1 != 0) {
    if (iStack_34 == 0) {
      iStack_34 = FUN_0c4c1b0c(auStack_50[0],*(undefined4 *)(iStack_40 + iStack_38 * 8 + 4));
    }
    uVar7 = uStack_2c;
    uVar5 = uStack_30;
    iVar1 = iStack_34;
    puVar8 = (undefined4 *)0x2cdb49dc;
    do {
      puVar9 = puVar8 + 1;
      iVar2 = func_0x0c597140(*puVar8,iVar1);
      if (iVar2 == 0) goto LAB_0c4dd90e;
      puVar8 = puVar9;
    } while (puVar9 != (undefined4 *)0x2cdb49f4);
    iVar2 = iVar1;
    FUN_0ca4ef40(6,0,0x2cc21858,0x2cc21844,0x13f,iVar1);
    uVar4 = param_1[2];
    uVar6 = param_1[3];
    uVar10 = FUN_0c4c1a20(uVar3,extraout_r1,uVar5,uVar7);
    FUN_0c4c16b4(uVar3,7,uVar4,uVar6,iVar1,iVar2,uVar10,7);
    iVar1 = FUN_0c4c04a8(auStack_50);
  }
  iVar2 = FUN_0c4c0eac(uVar3);
  if (*(int *)(iVar2 + 0x88) == 2) {
    FUN_0c4c1798(uVar3,1);
    uVar5 = extraout_r1_03;
    iVar2 = FUN_0c4c16b4(uVar3,extraout_r1_03,param_3,param_4,0x2cc1ef34);
    if (iVar2 < 0) {
      FUN_0ca4ef40(3,0,0x2cc21888,0x2cc21844,0x14c);
      FUN_0c4c1d40(uVar3);
      uVar3 = 0;
      goto LAB_0c4dd9fe;
    }
    FUN_0ca4ef40(6,0,0x2cc218c8,0x2cc21844,0x150,param_3,param_1[2],uVar5,iVar1);
  }
  uVar5 = param_1[2];
  uVar7 = param_1[3];
  FUN_0c4c1ac4(uVar3,0xc4dd43d,0x2cc21914,0);
  FUN_0c4c16b4(uVar3,extraout_r1_00,uVar5,uVar7,0x2cc21914);
  uVar5 = param_1[2];
  uVar7 = param_1[3];
  FUN_0c4c1a20(uVar3,extraout_r1_01,uVar5,uVar7);
  FUN_0c4c16b4(uVar3,0x2cc1a5f4,uVar5,uVar7,0x2cc1a5f4);
  FUN_0c4c1a20(uVar3,extraout_r1_02,param_1[2],param_1[3]);
  FUN_0c4c16b4(uVar3,0x2cc1ee80,param_3,param_4,0x2cc1ee80);
  uVar3 = 1;
LAB_0c4dd9fe:
  FUN_0c4c051c(auStack_50);
  return uVar3;
}


