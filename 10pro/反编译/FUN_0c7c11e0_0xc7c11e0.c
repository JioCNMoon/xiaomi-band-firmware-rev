// FUN_0c7c11e0 @ 0xc7c11e0  (thumb)

void FUN_0c7c11e0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 uVar10;
  undefined4 extraout_r1_00;
  undefined4 uVar11;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined8 uVar12;
  undefined4 *puVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  undefined4 auStack_2c [2];
  
  puVar8 = (undefined4 *)FUN_0c7c1060(param_2,0x2cb47aa8,&iStack_30);
  ALA_SendCallerPackage(&uStack_38,param_1,0x2cda36c8,0xe8,0);
  uVar4 = uStack_34;
  uVar1 = uStack_38;
  BLE_ENABLE_PROFILE_TIMEOUT(&uStack_38,param_1,uStack_38,uStack_34,*puVar8);
  uVar5 = uStack_34;
  uVar2 = uStack_38;
  uVar10 = extraout_r1;
  if ((iStack_30 == 3) &&
     (uVar12 = FUN_0c7a0f64(param_1,extraout_r1,uStack_38,uStack_34),
     uVar10 = (undefined4)((ulonglong)uVar12 >> 0x20), (int)uVar12 != 0)) {
    BLE_ENABLE_PROFILE_TIMEOUT(&uStack_38,param_1,uVar2,uVar5,0x2cc05c68);
    uVar6 = uStack_34;
    uVar10 = uStack_38;
    iVar9 = FUN_0c7a0f64(param_1);
    if (iVar9 != 0) {
      BLE_ENABLE_PROFILE_TIMEOUT(&uStack_38,param_1,uVar10,uVar6,puVar8[1]);
      uVar7 = uStack_34;
      uVar3 = uStack_38;
      puVar13 = auStack_2c;
      uVar12 = ALA_CheckCertificate(param_1);
      if ((int)uVar12 != 0) {
        *param_3 = auStack_2c[0];
      }
      BleTurningOff(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar3,uVar7,puVar13);
    }
    puVar13 = (undefined4 *)0x2cc90558;
    BLE_ENABLE_PROFILE_TIMEOUT(&uStack_38,param_1,uVar2,uVar5,0x2cc90558);
    uVar7 = uStack_34;
    uVar3 = uStack_38;
    uVar12 = FUN_0c7a0f64(param_1);
    uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
    if ((int)uVar12 != 0) {
      BLE_ENABLE_PROFILE_TIMEOUT(&uStack_38,param_1,uVar3,uVar7,puVar8[2]);
      puVar13 = auStack_2c;
      uVar12 = ALA_CheckCertificate(param_1);
      if ((int)uVar12 != 0) {
        *param_4 = auStack_2c[0];
      }
      BleTurningOff(param_1,(int)((ulonglong)uVar12 >> 0x20),uStack_38,uStack_34,puVar13);
      uVar11 = extraout_r1_03;
    }
    BleTurningOff(param_1,uVar11,uVar3,uVar7,puVar13);
    BleTurningOff(param_1,extraout_r1_01,uVar10,uVar6);
    uVar10 = extraout_r1_02;
  }
  BleTurningOff(param_1,uVar10,uVar2,uVar5);
  BleTurningOff(param_1,extraout_r1_00,uVar1,uVar4);
  sevenoldstyle(puVar8,iStack_30);
  return;
}


