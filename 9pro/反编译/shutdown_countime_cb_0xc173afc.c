// shutdown_countime_cb @ 0xc173afc  (thumb)

longlong shutdown_countime_cb(undefined4 *param_1)

{
  longlong lVar1;
  int iVar2;
  uint extraout_r1;
  uint uVar3;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 uVar4;
  int extraout_r1_04;
  uint extraout_r1_05;
  int iVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  longlong lVar10;
  undefined8 uVar11;
  
  iVar5 = param_1[4];
  uVar9 = *param_1;
  if (iVar5 == -0x7d) {
    iVar5 = param_1[8];
    if (iVar5 - 2U < 2) {
      if (iVar5 == 3) {
        piVar7 = (int *)0x1;
        piVar8 = piVar7;
      }
      else {
        piVar7 = (int *)0x1;
        piVar8 = (int *)0x0;
      }
    }
    else {
      if (iVar5 != 1) {
LAB_0c173b28:
        func_0x0c1572ea(param_1,0x2c663760,param_1[0xe] - param_1[6]);
        uVar3 = extraout_r1;
        goto LAB_0c173b48;
      }
      piVar8 = (int *)0x0;
      piVar7 = (int *)0x2;
    }
LAB_0c173cb0:
    lVar10 = CONCAT44(piVar7,piVar8);
    uVar11 = func_0x0c157f50(param_1);
  }
  else {
    if (iVar5 + 0x7c < 0 != SCARRY4(iVar5,0x7c)) {
      if (iVar5 == -0x80) {
        piVar7 = (int *)param_1[9];
        piVar8 = (int *)param_1[8];
      }
      else {
        if (iVar5 != -0x7f) goto LAB_0c173b28;
        piVar8 = (int *)param_1[8];
        piVar7 = (int *)param_1[9];
        if ((int *)0xfffffff4 < piVar7) {
          *piVar8 = *piVar8 + 1;
        }
      }
      goto LAB_0c173cb0;
    }
    if (iVar5 != 0x5b) {
      if (iVar5 == 0x7b) {
        uVar11 = func_0x0c157f50();
        uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
        if ((int)uVar11 == 0) {
          lVar10 = func_0x0c14dd80(uVar9);
          iVar5 = (int)((ulonglong)lVar10 >> 0x20);
          uVar4 = (undefined4)lVar10;
          lVar1 = lVar10;
          if (iVar5 == 6) goto LAB_0c173b7c;
          iVar6 = param_1[4];
          iVar2 = iVar5;
          while (iVar6 != 0x7d) {
            do {
              if (param_1[4] == -0x7f) {
                uVar11 = func_0x0c154e5c(uVar9,iVar2,param_1[8],param_1[9]);
                iVar2 = (int)uVar11;
                lVar1 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),uVar4);
                if (iVar2 == 0) goto LAB_0c173b7c;
              }
              else {
                if ((param_1[0x13] == 0) || (param_1[4] != -0x7d)) {
                  func_0x0c1572ea(param_1,0x2c663730);
                  lVar1 = CONCAT44(extraout_r1_01,uVar4);
                  goto LAB_0c173b7c;
                }
                iVar2 = func_0x0c14ae6c(uVar9,param_1[8]);
              }
              iVar6 = func_0x0c157f50(param_1);
              if (((iVar6 != 0) || (iVar6 = decode_json_to_install_info(param_1,0x3a), iVar6 != 0))
                 || (shutdown_countime_cb(param_1), extraout_r1_02 == 6)) {
                func_0x0c14ae90(uVar9,iVar2);
                lVar1 = CONCAT44(extraout_r1_00,uVar4);
                goto LAB_0c173b7c;
              }
              iVar6 = func_0x0c156150(uVar9,extraout_r1_02,uVar4,iVar5,iVar2);
              func_0x0c14ae90(uVar9,iVar2);
              lVar1 = CONCAT44(extraout_r1_03,uVar4);
              if (iVar6 < 0) goto LAB_0c173b7c;
              if (param_1[4] != 0x2c) goto LAB_0c173c12;
              uVar11 = func_0x0c157f50(param_1);
              iVar2 = (int)((ulonglong)uVar11 >> 0x20);
              lVar1 = CONCAT44(iVar2,uVar4);
              if ((int)uVar11 != 0) goto LAB_0c173b7c;
              iVar6 = param_1[4];
            } while (param_1[0x13] == 0);
          }
LAB_0c173c12:
          uVar4 = 0x7d;
          goto LAB_0c173c14;
        }
      }
      else {
        if (iVar5 != -0x56) goto LAB_0c173b28;
        func_0x0c1572ea(param_1,0x2c663748);
        uVar3 = extraout_r1_05;
      }
LAB_0c173b48:
      iVar5 = 2;
      lVar1 = (ulonglong)uVar3 << 0x20;
      goto LAB_0c173b7c;
    }
    uVar11 = func_0x0c157f50();
    uVar3 = (uint)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 != 0) goto LAB_0c173b48;
    lVar10 = func_0x0c14dd98(uVar9);
    iVar5 = (int)((ulonglong)lVar10 >> 0x20);
    uVar4 = (undefined4)lVar10;
    lVar1 = lVar10;
    if (iVar5 == 6) goto LAB_0c173b7c;
    if (param_1[4] != 0x5d) {
      iVar2 = 0;
      do {
        shutdown_countime_cb(param_1);
        lVar1 = CONCAT44(extraout_r1_04,uVar4);
        if (extraout_r1_04 == 6) goto LAB_0c173b7c;
        uVar11 = func_0x0c156694(uVar9,extraout_r1_04,uVar4,iVar5,iVar2);
        lVar1 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),uVar4);
        if ((int)uVar11 < 0) goto LAB_0c173b7c;
        if (param_1[4] != 0x2c) break;
        uVar11 = func_0x0c157f50(param_1);
        lVar1 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),uVar4);
        if ((int)uVar11 != 0) goto LAB_0c173b7c;
        iVar2 = iVar2 + 1;
      } while ((param_1[0x13] == 0) || (param_1[4] != 0x5d));
    }
    uVar4 = 0x5d;
LAB_0c173c14:
    uVar11 = decode_json_to_install_info(param_1,uVar4);
  }
  iVar5 = (int)((ulonglong)lVar10 >> 0x20);
  lVar1 = CONCAT44((int)((ulonglong)uVar11 >> 0x20),(int)lVar10);
  if ((int)uVar11 == 0) {
    return lVar10;
  }
LAB_0c173b7c:
  func_0x0c14c0d0(uVar9,(int)((ulonglong)lVar1 >> 0x20),(int)lVar1,iVar5);
  return 0x600000000;
}


