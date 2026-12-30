// FUN_0c35fefc @ 0xc35fefc  (thumb)

longlong FUN_0c35fefc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,undefined4 *param_6)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar5;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  em_bt_txccmpldcnt2_getf();
  if (param_5 == 1) {
    uVar7 = *param_6;
    if (param_6[1] == -1) {
      uVar10 = FUN_0c1520f8(param_1,extraout_r1,uVar7,0xffffffff,0x2c6b2cb2);
      iVar3 = (int)((ulonglong)uVar10 >> 0x20);
      uVar11 = FUN_0c1520f8(param_1,iVar3,uVar7,0xffffffff,0x2c70c9cf);
      uVar4 = (undefined4)((ulonglong)uVar11 >> 0x20);
      uVar1 = (undefined4)uVar11;
      if (iVar3 == 3) {
        uVar6 = 0x162;
        uVar7 = 0x2c70c5ca;
LAB_0c35ff8e:
        FUN_0c35e5e0(2,uVar7,0x2c70c9c6,uVar6);
        uVar7 = extraout_r1_00;
      }
      else {
        uVar11 = send_btmsg_to_server_by_id_with_conn_hdl(param_1,uVar4,param_3,param_4,uVar10);
        if (((int)uVar11 == 0) || (piVar8 = *(int **)((int)uVar11 + 0x30), piVar8 == (int *)0x0)) {
          uVar6 = 0x169;
          uVar7 = 0x2c70c94b;
          goto LAB_0c35ff8e;
        }
        uVar11 = FUN_0c35f55e(param_1,(int)((ulonglong)uVar11 >> 0x20),uVar7,0xffffffff,0x2c70c9cf);
        if ((int)uVar11 == 0) {
          (**(code **)(*piVar8 + 0xb0))(piVar8,0x2c65e6ea);
          uVar7 = extraout_r1_02;
        }
        else {
          uVar11 = FUN_0c35c486(param_1,(int)((ulonglong)uVar11 >> 0x20),uVar1,uVar4);
          uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
          if ((int)uVar11 != 0) {
            uVar11 = FUN_0c35cf5c(param_1,uVar7,uVar1,uVar4);
            uVar7 = (undefined4)((ulonglong)uVar11 >> 0x20);
            for (iVar9 = 0; (int)uVar11 != iVar9; iVar9 = iVar9 + 1) {
              uVar12 = FUN_0c35cfb4(param_1,uVar7,uVar1,uVar4,iVar9);
              iVar5 = (int)((ulonglong)uVar12 >> 0x20);
              if (iVar5 == -7) {
                uVar7 = FUN_0c35c2f8(param_1,0xfffffff9,(int)uVar12,0xfffffff9);
                (**(code **)(*piVar8 + 0xb0))(piVar8,uVar7);
                FUN_0c14c12c(param_1,uVar7);
                uVar7 = extraout_r1_05;
              }
              else {
                FUN_0c35e5e0(3,0x2c70c9d5,0x2c70c9c6,0x179,iVar9);
                FUN_0c35baf8(param_1,extraout_r1_03,(int)uVar12,iVar5);
                uVar7 = extraout_r1_04;
              }
            }
          }
        }
      }
      FUN_0c35baf8(param_1,uVar7,(int)uVar10,iVar3);
      FUN_0c35baf8(param_1,extraout_r1_01,uVar1,uVar4);
      uVar2 = 3;
      goto LAB_0c35ff32;
    }
    FUN_0c35e5e0(2,0x2c70c5a0,0x2c70c9c6,0x158);
  }
  else {
    FUN_0c35e5e0(2,0x2c70c563,0x2c70c9c6,0x158,1,param_5);
  }
  uVar2 = 6;
LAB_0c35ff32:
  return (ulonglong)uVar2 << 0x20;
}


