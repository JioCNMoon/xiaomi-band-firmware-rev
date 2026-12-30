// FUN_0c35fa28 @ 0xc35fa28  (thumb)

longlong FUN_0c35fa28(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int *piVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  em_bt_txccmpldcnt2_getf();
  if (param_5 == 1) {
    uVar9 = *param_6;
    if (param_6[1] == -1) {
      uVar10 = FUN_0c1520f8(param_1,extraout_r1,uVar9,0xffffffff,0x2c6b2cb2);
      iVar5 = (int)((ulonglong)uVar10 >> 0x20);
      uVar1 = (undefined4)uVar10;
      uVar11 = FUN_0c1520f8(param_1,iVar5,uVar9,0xffffffff,0x2c7072b6);
      iVar6 = (int)((ulonglong)uVar11 >> 0x20);
      uVar2 = (undefined4)uVar11;
      iVar3 = FUN_0c35f55e(param_1,0x2c7072ac,uVar9,0xffffffff,0x2c7072ac);
      uVar7 = 0x2c7072ac;
      if (iVar3 != 0) {
        FUN_0c45d604(param_1,0x2c7072ac,uVar9,0xffffffff,0x2c7072ac);
        uVar7 = extraout_r1_00;
      }
      if ((iVar5 == 3) || (iVar6 == 3)) {
        uVar7 = 0xac;
        uVar9 = 0x2c70c5ca;
LAB_0c35fad0:
        FUN_0c35e5e0(2,uVar9,0x2c70c991,uVar7);
        FUN_0c35baf8(param_1,extraout_r1_01,uVar1,iVar5);
        FUN_0c35baf8(param_1,extraout_r1_02,uVar2,iVar6);
      }
      else {
        uVar10 = send_btmsg_to_server_by_id_with_conn_hdl(param_1,uVar7,param_3,param_4,uVar10);
        iVar3 = (int)uVar10;
        if ((iVar3 == 0) || (*(int *)(iVar3 + 0x30) == 0)) {
          uVar7 = 0xb3;
          uVar9 = 0x2c70c996;
          goto LAB_0c35fad0;
        }
        FUN_0c45d604(param_1,(int)((ulonglong)uVar10 >> 0x20),uVar9,0xffffffff,0x2c6b2cb2);
        piVar8 = *(int **)(iVar3 + 0x30);
        uVar10 = FUN_0c07110c(1,0x18);
        uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
        iVar3 = (int)uVar10;
        if (iVar3 == 0) {
          FUN_0c35baf8(param_1,uVar7,uVar1,iVar5);
          FUN_0c35baf8(param_1,extraout_r1_03,uVar2,iVar6);
          goto LAB_0c35fa5a;
        }
        uVar10 = FUN_0c35f5a0(param_1,uVar7,uVar9,0xffffffff,piVar8,iVar3);
        uVar7 = (undefined4)((ulonglong)uVar10 >> 0x20);
        if ((int)uVar10 == 0) {
          FUN_0c070790(iVar3);
          iVar3 = 0;
          uVar7 = extraout_r1_04;
        }
        uVar10 = FUN_0c35ce5e(param_1,uVar7,uVar9,0xffffffff);
        uVar9 = (undefined4)((ulonglong)uVar10 >> 0x20);
        uVar9 = FUN_0c35c2f8(param_1,uVar9,(int)uVar10,uVar9);
        (**(code **)(*piVar8 + 0xac))(piVar8,uVar9,iVar3,1);
        FUN_0c35baf8(param_1,extraout_r1_05,uVar1,iVar5);
        FUN_0c35baf8(param_1,extraout_r1_06,uVar2,iVar6);
        FUN_0c14c12c(param_1,uVar9);
      }
      uVar4 = 3;
      goto LAB_0c35fa5e;
    }
    FUN_0c35e5e0(2,0x2c70c5a0,0x2c70c991,0x9e);
  }
  else {
    FUN_0c35e5e0(2,0x2c70c563,0x2c70c991,0x9e,1,param_5);
  }
LAB_0c35fa5a:
  uVar4 = 6;
LAB_0c35fa5e:
  return (ulonglong)uVar4 << 0x20;
}


