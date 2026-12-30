// FUN_0c7fec1c @ 0xc7fec1c  (thumb)

longlong FUN_0c7fec1c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,int param_6)

{
  longlong lVar1;
  int iVar2;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 uVar3;
  uint extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  longlong lVar13;
  undefined8 uVar14;
  
  if (param_5 == 0) {
    return 0x300000000;
  }
  lVar13 = unsubscribe_hr_data();
  uVar11 = (undefined4)((ulonglong)lVar13 >> 0x20);
  lVar1 = lVar13;
  if (param_6 != 0) {
    iVar7 = 0;
    piVar10 = (int *)(param_5 + -4);
    do {
      while( true ) {
        uVar12 = (undefined4)lVar13;
        lVar1 = CONCAT44(uVar11,uVar12);
        piVar10 = piVar10 + 1;
        iVar9 = *piVar10;
        if ((*(int *)(iVar9 + 0xc) == 0) ||
           (iVar6 = *(int *)(*(int *)(iVar9 + 0xc) + 0x10), iVar6 == 0)) goto LAB_0c7fec80;
        iVar5 = *(int *)(iVar9 + 0x10);
        if (iVar5 == 0) {
          FUN_0c85475c(3,0x2cc99fa8,0x2cc99f98,0xaa);
          uVar11 = 3;
          lVar13 = (ulonglong)extraout_r1 << 0x20;
          goto LAB_0c7fec80;
        }
        if (iVar5 != 6) break;
        if (*(int *)(iVar9 + 0x18) == 0) goto LAB_0c7fec80;
        iVar7 = iVar7 + 1;
        FUN_0c7d73bc(param_1,(int)((ulonglong)lVar13 >> 0x20),uVar12,uVar11,iVar6,
                     *(int *)(iVar9 + 0x18));
        lVar13 = CONCAT44(extraout_r1_00,uVar12);
        if (param_6 == iVar7) {
          return CONCAT44(uVar11,uVar12);
        }
      }
      iVar2 = iVar5 + -2;
      switch(iVar5) {
      case 2:
        FUN_0c7d7308(param_1,iVar2,uVar12,uVar11,iVar6,*(undefined4 *)(iVar9 + 0x18));
        uVar3 = extraout_r1_01;
        goto joined_r0x0c7fece0;
      case 3:
        iVar9 = *(int *)(iVar9 + 0x18);
        if (iVar9 != 0) {
          iVar9 = 1;
        }
        hr_broadcast_swim_pop_window(param_1,iVar2,uVar12,uVar11,iVar6,iVar9);
        uVar3 = extraout_r1_02;
joined_r0x0c7fece0:
        lVar1 = CONCAT44(uVar11,uVar12);
        lVar13 = CONCAT44(uVar3,uVar12);
        goto joined_r0x0c7fece0;
      case 4:
        uVar14 = FUN_0c7d63c8(param_1,iVar2,param_3,param_4);
        uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
        lVar13 = CONCAT44(uVar3,uVar12);
        if ((int)uVar14 != 0) {
          render_sport_list(param_1,uVar3,param_3,param_4,*(undefined4 *)(iVar9 + 0x18));
          uVar4 = extraout_r1_03;
LAB_0c7fed04:
          adjust_temp_by_spec(param_1,uVar4,uVar12,uVar11,
                              *(undefined4 *)(*(int *)(iVar9 + 0xc) + 0x10));
          lVar13 = CONCAT44(extraout_r1_04,uVar12);
        }
        break;
      case 5:
        FUN_0c7d734c((int)*(undefined8 *)(iVar9 + 0x18),param_1,iVar2,uVar12,uVar11,iVar6);
        lVar13 = CONCAT44(extraout_r1_05,uVar12);
        goto joined_r0x0c7fece0;
      default:
        lVar13 = CONCAT44(iVar2,uVar12);
        if (((iVar5 == 8) && (lVar13 = CONCAT44(iVar2,uVar12), *(int *)(iVar9 + 0x18) != 0)) &&
           (lVar13 = CONCAT44(iVar2,uVar12), *(int *)(*(int *)(iVar9 + 0x18) + 0x10) != 0)) {
          uVar14 = unsubscribe_hr_data(param_1);
          iVar6 = *(int *)(iVar9 + 0x18);
          uVar4 = *(uint *)(iVar6 + 0xc);
          if (uVar4 != 0) {
            uVar8 = 0;
            do {
              uVar14 = FUN_0c7fea70(param_1,*(undefined4 *)(*(int *)(iVar6 + 0x10) + uVar8 * 4),
                                    param_3,param_4,uVar14);
              iVar6 = *(int *)(iVar9 + 0x18);
              uVar4 = *(uint *)(iVar6 + 0xc);
              uVar8 = uVar8 + 1;
            } while (uVar8 < uVar4);
          }
          goto LAB_0c7fed04;
        }
        break;
      case 7:
        iVar6 = *(int *)(iVar9 + 0x18);
        lVar13 = CONCAT44(iVar2,uVar12);
        if (((iVar6 != 0) && (lVar13 = CONCAT44(iVar2,uVar12), *(int *)(iVar6 + 0xc) != 0)) &&
           (lVar13 = CONCAT44(iVar2,uVar12), *(int *)(iVar6 + 0x10) != 0)) {
          uVar14 = bes_dmareceive(param_1);
          uVar4 = *(uint *)(iVar9 + 0x18);
          if (*(int *)(uVar4 + 0xc) != 0) {
            uVar8 = 0;
            do {
              heartrate_measure_cb(param_1,*(undefined4 *)(*(int *)(uVar4 + 0x10) + uVar8 * 4));
              FUN_0c7d76b8(param_1,extraout_r1_06,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20),uVar8
                          );
              uVar4 = *(uint *)(iVar9 + 0x18);
              uVar8 = uVar8 + 1;
            } while (uVar8 < *(uint *)(uVar4 + 0xc));
          }
          goto LAB_0c7fed04;
        }
      }
LAB_0c7fec80:
      lVar1 = CONCAT44(uVar11,(int)lVar13);
joined_r0x0c7fece0:
      iVar7 = iVar7 + 1;
    } while (param_6 != iVar7);
  }
  return lVar1;
}


