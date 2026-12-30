// FUN_0c35f884 @ 0xc35f884  (thumb)

longlong FUN_0c35f884(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,undefined8 *param_6)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  int iStack_3c;
  
  em_bt_txccmpldcnt2_getf();
  if (param_5 == 1) {
    uVar13 = *param_6;
    uVar12 = FUN_0c35c486(param_1);
    if ((int)uVar12 != 0) {
      uVar6 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar11 = (undefined4)uVar13;
      uVar13 = FUN_0c35cf5c(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar11,uVar6);
      uVar2 = (undefined4)((ulonglong)uVar13 >> 0x20);
      iVar10 = 0;
      iStack_3c = 0;
      while( true ) {
        if (iStack_3c == (int)uVar13) break;
        uVar12 = FUN_0c35cfb4(param_1,uVar2,uVar11,uVar6,iStack_3c);
        uVar3 = (undefined4)((ulonglong)uVar12 >> 0x20);
        uVar2 = (undefined4)uVar12;
        uVar12 = FUN_0c1520f8(param_1,uVar3,uVar2,uVar3,0x2c6b2cb2);
        iVar4 = (int)((ulonglong)uVar12 >> 0x20);
        if (iVar4 == 3) {
          uVar7 = 0x1cc;
          uVar5 = 0x2c70c5ca;
LAB_0c35f946:
          FUN_0c35e5e0(2,uVar5,0x2c70c97f,uVar7);
          uVar5 = extraout_r1;
LAB_0c35f94c:
          FUN_0c35baf8(param_1,uVar5,(int)uVar12,iVar4);
          uVar5 = extraout_r1_00;
        }
        else {
          uVar14 = send_btmsg_to_server_by_id_with_conn_hdl(param_1,iVar4,param_3,param_4,uVar12);
          iVar9 = (int)uVar14;
          if ((iVar9 == 0) || (*(int *)(iVar9 + 0x30) == 0)) {
            uVar7 = 0x1d3;
            uVar5 = 0x2c70c94b;
            goto LAB_0c35f946;
          }
          FUN_0c45d604(param_1,(int)((ulonglong)uVar14 >> 0x20),uVar2,uVar3,0x2c6b2cb2);
          piVar8 = *(int **)(iVar9 + 0x30);
          uVar14 = FUN_0c07110c(1,0x18);
          uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
          iVar9 = (int)uVar14;
          if (iVar9 == 0) goto LAB_0c35f94c;
          uVar14 = FUN_0c35f5a0(param_1,uVar5,uVar2,uVar3,piVar8,iVar9);
          uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
          if ((int)uVar14 == 0) {
            FUN_0c070790(iVar9);
            iVar9 = 0;
            uVar5 = extraout_r1_02;
          }
          uVar14 = FUN_0c35ce5e(param_1,uVar5,uVar2,uVar3);
          uVar5 = (undefined4)((ulonglong)uVar14 >> 0x20);
          uVar5 = FUN_0c35c2f8(param_1,uVar5,(int)uVar14,uVar5);
          (**(code **)(*piVar8 + 0xac))(piVar8,uVar5,iVar9,0);
          FUN_0c35baf8(param_1,extraout_r1_03,(int)uVar12,iVar4);
          FUN_0c14c12c(param_1,uVar5);
          iVar10 = piVar8[1];
          uVar5 = extraout_r1_04;
        }
        FUN_0c35baf8(param_1,uVar5,uVar2,uVar3);
        iStack_3c = iStack_3c + 1;
        uVar2 = extraout_r1_01;
      }
      if (iVar10 != 0) {
        FUN_0c3a9504(iVar10);
      }
      uVar1 = 3;
      goto LAB_0c35f8bc;
    }
    FUN_0c35e5e0(2,0x2c70c5a0,0x2c70c972,0x1fb);
  }
  else {
    FUN_0c35e5e0(2,0x2c70c563,0x2c70c972,0x1f6,1,param_5);
  }
  uVar1 = 6;
LAB_0c35f8bc:
  return (ulonglong)uVar1 << 0x20;
}


