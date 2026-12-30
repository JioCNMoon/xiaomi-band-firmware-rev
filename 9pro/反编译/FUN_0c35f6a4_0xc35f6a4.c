// FUN_0c35f6a4 @ 0xc35f6a4  (thumb)

longlong FUN_0c35f6a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  int *piVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  em_bt_txccmpldcnt2_getf();
  if (param_5 == 1) {
    uVar11 = *param_6;
    if (param_6[1] == -1) {
      uVar12 = FUN_0c1520f8(param_1,extraout_r1,uVar11,0xffffffff,0x2c6b2cb2);
      iVar5 = (int)((ulonglong)uVar12 >> 0x20);
      uVar1 = (undefined4)uVar12;
      uVar13 = FUN_0c1520f8(param_1,iVar5,uVar11,0xffffffff,0x2c7072b6);
      iVar6 = (int)((ulonglong)uVar13 >> 0x20);
      uVar2 = (undefined4)uVar13;
      uVar13 = FUN_0c1520f8(param_1,iVar6,uVar11,0xffffffff,0x2c7072ac);
      iVar7 = (int)((ulonglong)uVar13 >> 0x20);
      uVar3 = (undefined4)uVar13;
      if (((iVar5 == 3) || (iVar6 == 3)) || (iVar7 == 3)) {
        uVar11 = 0x12f;
        uVar8 = 0x2c70c5ca;
LAB_0c35f752:
        FUN_0c35e5e0(2,uVar8,0x2c70c942,uVar11);
        FUN_0c35baf8(param_1,extraout_r1_00,uVar1,iVar5);
        FUN_0c35baf8(param_1,extraout_r1_01,uVar2,iVar6);
        FUN_0c35baf8(param_1,extraout_r1_02,uVar3,iVar7);
      }
      else {
        uVar12 = send_btmsg_to_server_by_id_with_conn_hdl(param_1,iVar7,param_3,param_4,uVar12);
        iVar10 = (int)uVar12;
        if ((iVar10 == 0) || (*(int *)(iVar10 + 0x30) == 0)) {
          uVar11 = 0x136;
          uVar8 = 0x2c70c94b;
          goto LAB_0c35f752;
        }
        FUN_0c45d604(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar11,0xffffffff,0x2c6b2cb2);
        piVar9 = *(int **)(iVar10 + 0x30);
        uVar12 = FUN_0c07110c(1,0x18);
        uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
        iVar10 = (int)uVar12;
        if (iVar10 == 0) {
          FUN_0c35baf8(param_1,uVar8,uVar1,iVar5);
          FUN_0c35baf8(param_1,extraout_r1_03,uVar2,iVar6);
          FUN_0c35baf8(param_1,extraout_r1_04,uVar3,iVar7);
          goto LAB_0c35f6d8;
        }
        uVar12 = FUN_0c35f5a0(param_1,uVar8,uVar11,0xffffffff,piVar9,iVar10);
        uVar8 = (undefined4)((ulonglong)uVar12 >> 0x20);
        if ((int)uVar12 == 0) {
          FUN_0c070790(iVar10);
          iVar10 = 0;
          uVar8 = extraout_r1_05;
        }
        uVar12 = FUN_0c35ce5e(param_1,uVar8,uVar11,0xffffffff);
        uVar11 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar11 = FUN_0c35c2f8(param_1,uVar11,(int)uVar12,uVar11);
        (**(code **)(*piVar9 + 0xac))(piVar9,uVar11,iVar10,1);
        FUN_0c35baf8(param_1,extraout_r1_06,uVar1,iVar5);
        FUN_0c35baf8(param_1,extraout_r1_07,uVar2,iVar6);
        FUN_0c35baf8(param_1,extraout_r1_08,uVar3,iVar7);
        FUN_0c14c12c(param_1,uVar11);
      }
      uVar4 = 3;
      goto LAB_0c35f6dc;
    }
    FUN_0c35e5e0(2,0x2c70c5a0,0x2c70c942,0x124);
  }
  else {
    FUN_0c35e5e0(2,0x2c70c563,0x2c70c942,0x124,1,param_5);
  }
LAB_0c35f6d8:
  uVar4 = 6;
LAB_0c35f6dc:
  return (ulonglong)uVar4 << 0x20;
}


