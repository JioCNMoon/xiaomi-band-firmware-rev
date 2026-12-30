// FUN_0c35ed50 @ 0xc35ed50  (thumb)

undefined8
FUN_0c35ed50(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 *param_6)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar5;
  uint uVar6;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  float fVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  longlong lVar17;
  longlong lVar18;
  char *apcStack_34 [2];
  
  em_bt_txccmpldcnt2_getf();
  if (param_5 != 1) {
    FUN_0c35e5e0(2,0x2c70c563,0x2c70c558,0x18c,1,param_5);
    return 0x600000000;
  }
  uVar7 = *param_6;
  if (param_6[1] != -1) {
    FUN_0c35e5e0(2,0x2c70c5a0,0x2c70c558,0x18c);
    return 0x600000000;
  }
  uVar15 = FUN_0c1520f8(param_1);
  iVar3 = (int)((ulonglong)uVar15 >> 0x20);
  uVar4 = (undefined4)uVar15;
  uVar16 = FUN_0c1520f8(param_1,0x2c6eeccb,uVar7,0xffffffff,0x2c6eeccb);
  iVar11 = (int)((ulonglong)uVar16 >> 0x20);
  uVar7 = (undefined4)uVar16;
  if ((iVar3 == 3) || (iVar11 == 3)) {
    FUN_0c35e5e0(2,0x2c70c5ca,0x2c70c558,0x196);
    uVar1 = extraout_r1;
  }
  else {
    if (iVar11 == -7) {
      iVar11 = iVar3;
      uVar15 = send_btmsg_to_server_by_id_with_conn_hdl(param_1,0xfffffff9,param_3,param_4,uVar15);
      if (((int)uVar15 != 0) && (piVar12 = *(int **)((int)uVar15 + 0x30), piVar12 != (int *)0x0)) {
        uVar1 = FUN_0c35c2f8(param_1,(int)((ulonglong)uVar15 >> 0x20),uVar7,0xfffffff9);
        pcVar2 = (char *)FUN_0c4916d8(0x10);
        func_0x0c4349c0(pcVar2,0,0x10);
        apcStack_34[0] = pcVar2;
        func_0x0c4349c0(pcVar2,0,0x10);
        (**(code **)(*piVar12 + 0xb4))(piVar12,uVar1,apcStack_34);
        uVar15 = FUN_0c14dd6e(param_1,extraout_r1_02,0,2);
        uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
        if (*apcStack_34[0] == '\0') {
          fVar14 = *(float *)(apcStack_34[0] + 4);
          lVar17 = FUN_0c486028(fVar14);
          uVar6 = (uint)((ulonglong)lVar17 >> 0x20);
          iVar9 = (int)lVar17;
          iVar13 = (int)fVar14;
          lVar18 = FUN_0c486004(iVar13);
          if (lVar17 == lVar18) {
            iVar10 = 0;
            iVar9 = iVar13;
          }
          else {
            uVar8 = uVar6 & 0x7fffffff;
            if (uVar8 < 0x7ff00000 || 0x7ff00000 - uVar8 < (uint)(iVar9 == 0)) {
              iVar10 = uVar6 + 0x8007fff4;
            }
            else {
              iVar9 = 0;
              iVar10 = -0xc;
            }
          }
          FUN_0c35c634(param_1,7,(int)uVar15,uVar5,0x2c6549c4,iVar11,iVar9,iVar10,7);
        }
        FUN_0c35c634(param_1,7,(int)uVar15,uVar5,0x2c70bc60,iVar11,apcStack_34[0][0xc] == '\x05',1,7
                    );
        FUN_0c14c12c(param_1,uVar1);
        uVar1 = extraout_r1_03;
        if (apcStack_34[0] != (char *)0x0) {
          FUN_0c4908d4(apcStack_34[0],0x10);
          uVar1 = extraout_r1_04;
        }
        apcStack_34[0] = (char *)0x0;
        FUN_0c35baf8(param_1,uVar1,uVar4,iVar3);
        FUN_0c35baf8(param_1,extraout_r1_05,uVar7,0xfffffff9);
        return uVar15;
      }
      FUN_0c35e5e0(2,0x2c70c646,0x2c70c558,0x1a3);
      FUN_0c35baf8(param_1,extraout_r1_06,uVar4,iVar3);
      iVar11 = -7;
      uVar4 = extraout_r1_07;
      goto LAB_0c35edfc;
    }
    FUN_0c35e5e0(3,0x2c70c5f7,0x2c70c558,0x19c,uVar16);
    uVar1 = extraout_r1_01;
  }
  FUN_0c35baf8(param_1,uVar1,uVar4,iVar3);
  uVar4 = extraout_r1_00;
LAB_0c35edfc:
  FUN_0c35baf8(param_1,uVar4,uVar7,iVar11);
  return 0x300000000;
}


