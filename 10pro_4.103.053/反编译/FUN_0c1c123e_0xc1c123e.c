// FUN_0c1c123e @ 0xc1c123e  (thumb)

undefined4 FUN_0c1c123e(int param_1,byte *param_2,undefined4 param_3,byte *param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  byte *pbVar14;
  undefined8 uVar15;
  ulonglong uVar16;
  byte *pbStack_120;
  byte *pbStack_11c;
  byte *pbStack_118;
  byte *pbStack_10c;
  byte *pbStack_108;
  byte *pbStack_104;
  byte *pbStack_fc;
  undefined4 auStack_f8 [53];
  
  pbStack_120 = param_4;
  pbStack_11c = param_4;
  pbStack_118 = param_4;
  pbStack_10c = param_4;
  pbStack_fc = param_4;
  if (param_1 < 2) {
    pbStack_108 = (byte *)0x1;
  }
  else {
    pbStack_108 = (byte *)0x1;
    uVar11 = 0x2cbf94f4;
    pbStack_104 = param_4;
    do {
      pbVar5 = *(byte **)(param_2 + (int)pbStack_108 * 4);
      pbVar6 = (byte *)(uint)*pbVar5;
      if (pbVar6 != (byte *)0x2d) break;
      pbVar13 = (byte *)(uint)pbVar5[1];
      pbVar12 = pbVar5 + 1;
      if (pbVar13 == (byte *)0x0) break;
      pbStack_108 = pbStack_108 + 1;
      if (pbVar13 == (byte *)0x2d) {
        pbVar9 = pbVar5 + 2;
        iVar1 = func_0x0c5975d8(pbVar12);
        pbVar12 = pbVar12 + iVar1;
        if (pbVar5[2] == 0) break;
        pbVar13 = (byte *)(uint)*pbVar12;
      }
      else {
        pbVar9 = (byte *)0x2ccef414;
      }
      pbVar5 = pbVar9;
      pbVar10 = param_4;
      pbVar14 = param_4;
      if (pbVar13 != (byte *)0x0) goto LAB_0c1c132a;
LAB_0c1c12a4:
      param_4 = (byte *)(uint)*pbVar5;
      if (param_4 != (byte *)0x0) {
        iVar1 = func_0x0c597140(pbVar5,0x2cbc3a9c);
        pbVar9 = pbVar5;
        if (iVar1 == 0) goto LAB_0c1c14e2;
        iVar1 = func_0x0c597140(pbVar5,0x2cbf94f4);
        if (iVar1 != 0) {
          iVar1 = func_0x0c597140(pbVar5,0x2cbd9d60);
          pbVar14 = pbVar10;
          if (iVar1 == 0) goto LAB_0c1c135a;
          do {
            pbVar10 = pbVar13;
            iVar1 = func_0x0c597140(pbVar9,0x2cc31454);
            if (iVar1 == 0) goto LAB_0c1c1370;
            if ((pbVar10 == (byte *)0x71) ||
               (iVar1 = func_0x0c597140(pbVar9,0x2cbef43c), iVar1 == 0)) {
              param_4 = pbStack_10c + 1;
              pbStack_10c = param_4;
            }
            else {
              iVar1 = func_0x0c597140(pbVar9,0x2cbbef6c);
              pbVar6 = param_2;
              if (iVar1 == 0) {
                if (param_1 <= (int)pbStack_108) goto LAB_0c1c1662;
                pbVar5 = pbStack_108 + 1;
                uVar15 = FUN_0ca495e4(*(undefined4 *)(param_2 + (int)pbStack_108 * 4),0);
                pbStack_11c = (byte *)FUN_0ca9d9bc((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
                param_4 = pbStack_108;
                pbStack_108 = pbVar5;
              }
              else {
                iVar1 = func_0x0c597140(pbVar9,0x2cbbef94);
                if (iVar1 != 0) {
                  uVar15 = CONCAT44(iVar1,2);
                  if (pbVar10 == (byte *)0x0) goto LAB_0c1c1686;
                  uVar11 = FUN_0ca47eb0(2,iVar1);
                  pbVar6 = pbVar10;
                  FUN_0ca47ba0(uVar11,0x2cbbefb8,pbVar10);
                  pbVar13 = pbVar10;
                  goto LAB_0c1c14e2;
                }
                if (param_1 <= (int)pbStack_108) {
                  uVar4 = FUN_0ca47eb0(2,0);
                  FUN_0ca47704(0x2cbbefa0,1,0x14,uVar4);
                  FUN_0ca48078(1);
                  goto LAB_0c1c164a;
                }
                pbVar5 = pbStack_108 + 1;
                uVar15 = FUN_0ca495e4(*(undefined4 *)(param_2 + (int)pbStack_108 * 4));
                pbStack_120 = (byte *)FUN_0ca9d9bc((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
                param_4 = pbStack_108;
                pbStack_108 = pbVar5;
              }
            }
            while( true ) {
              while( true ) {
                pbVar13 = (byte *)(uint)*pbVar12;
                pbVar9 = (byte *)0x2ccef414;
                pbVar5 = (byte *)0x2ccef414;
                pbVar10 = pbVar14;
                if (pbVar13 == (byte *)0x0) goto LAB_0c1c12a4;
LAB_0c1c132a:
                pbVar12 = pbVar12 + 1;
                if (pbVar13 == (byte *)0x68) goto LAB_0c1c14e2;
                if (pbVar13 == (byte *)0x3f) goto LAB_0c1c14e2;
                iVar1 = func_0x0c597140(pbVar9,0x2cbc3a9c);
                if (iVar1 == 0) goto LAB_0c1c14e2;
                pbVar10 = pbVar14;
                if ((pbVar13 == (byte *)0x65) ||
                   (iVar1 = func_0x0c597140(pbVar9,0x2cbf94f4), iVar1 == 0)) goto LAB_0c1c1380;
                if ((pbVar13 != (byte *)0x64) &&
                   (iVar1 = func_0x0c597140(pbVar9,0x2cbd9d60), iVar1 != 0)) break;
LAB_0c1c135a:
                pbVar14 = pbVar14 + 1;
              }
              if (pbVar13 != (byte *)0x54) break;
LAB_0c1c1370:
              pbStack_104 = pbStack_104 + 1;
              param_4 = pbStack_104;
            }
          } while( true );
        }
LAB_0c1c1380:
        pbStack_118 = pbVar12;
        if (*pbVar12 == 0) {
          if (param_1 <= (int)pbStack_108) {
LAB_0c1c164a:
            uVar4 = FUN_0ca47eb0(2);
            FUN_0ca47704(0x2cbbef4c,1,0x1f,uVar4);
            FUN_0ca48078(2);
LAB_0c1c1662:
            param_4 = (byte *)FUN_0ca47eb0(2);
            FUN_0ca47704(0x2cbbef7c,1,0x16);
            FUN_0ca48078(1);
            goto LAB_0c1c167a;
          }
          pbStack_118 = *(byte **)(param_2 + (int)pbStack_108 * 4);
          pbStack_108 = pbStack_108 + 1;
        }
      }
      param_4 = pbVar10;
    } while ((int)pbStack_108 < param_1);
    if (pbStack_104 != (byte *)0x0) {
      pbStack_fc = (byte *)FUN_0ca57fd4(8);
      FUN_0ca57f88();
      pbVar9 = (byte *)FUN_0c218920(0x2cd76a1c,&pbStack_fc);
      pbVar10 = param_4;
      goto LAB_0c1c13ca;
    }
  }
  pbVar9 = (byte *)FUN_0c218b2c();
  pbVar10 = param_4;
LAB_0c1c13ca:
  if (pbVar9 == (byte *)0x0) {
    uVar11 = FUN_0ca47eb0(2);
    FUN_0ca47704(0x2cbbeff0,1,0x20,uVar11);
  }
  else {
    if (pbStack_11c != (byte *)0x0) {
      FUN_0c2147bc(pbVar9,pbStack_11c);
    }
    pbVar6 = pbStack_120;
    param_4 = pbStack_108;
    if (pbStack_120 != (byte *)0x0) goto LAB_0c1c14ee;
    while (iVar1 = FUN_0c270c44(pbVar9), iVar1 != 0) {
      FUN_0c1c11a8();
      if (pbStack_10c != (byte *)0x0) {
LAB_0c1c142e:
        if (pbVar10 != (byte *)0x0) {
LAB_0c1c15a0:
          FUN_0c218d38(pbVar9,auStack_f8);
          uVar11 = FUN_0ca47eb0(1);
          FUN_0c219ee0(uVar11,auStack_f8,pbVar9);
        }
LAB_0c1c1434:
        FUN_0c2171ec(iVar1);
        goto LAB_0c1c143a;
      }
      if (pbStack_118 != (byte *)0x0) {
        uVar11 = func_0x0c5975d8(pbStack_118);
        uVar16 = FUN_0c26cb2c(iVar1,pbStack_118,uVar11,0x2cbbf038,0);
        iVar2 = (int)(uVar16 >> 0x20);
        piVar3 = (int *)uVar16;
        if (iVar2 != 6) {
          if (0xfffffff4ffffffff < uVar16) {
            FUN_0c271450(iVar1,iVar2,piVar3,iVar2);
            iVar7 = *piVar3;
            *piVar3 = iVar7 + -1;
            if (iVar7 + -1 < 1) {
              FUN_0c217620(iVar1,extraout_r1,piVar3,iVar2);
            }
          }
          goto LAB_0c1c142e;
        }
        FUN_0c1c0ef8(iVar1);
        goto LAB_0c1c1434;
      }
      if (param_1 <= (int)param_4) goto LAB_0c1c142e;
      uVar11 = *(undefined4 *)(param_2 + (int)param_4 * 4);
      iVar2 = FUN_0c1c10e8(iVar1,auStack_f8,uVar11);
      if (iVar2 != 0) {
        uVar15 = FUN_0c26cb2c(iVar1,iVar2,auStack_f8[0],uVar11,0x21);
        iVar7 = (int)((ulonglong)uVar15 >> 0x20);
        if (iVar7 != 6) {
          uVar16 = FUN_0c26ca08(iVar1,iVar7,(int)uVar15,iVar7);
          iVar7 = (int)(uVar16 >> 0x20);
          piVar3 = (int *)uVar16;
          if (iVar7 != 6) {
            if (0xfffffff4ffffffff < uVar16) {
              FUN_0c271450(iVar1,iVar7,piVar3,iVar7);
              iVar8 = *piVar3;
              *piVar3 = iVar8 + -1;
              if (iVar8 + -1 < 1) {
                FUN_0c217620(iVar1,extraout_r1_00,piVar3,iVar7);
              }
            }
            FUN_0c2147a8(iVar1,iVar2);
            if (pbVar10 == (byte *)0x0) goto LAB_0c1c1434;
            goto LAB_0c1c15a0;
          }
        }
        FUN_0c1c0ef8(iVar1);
        FUN_0c2147a8(iVar1,iVar2);
        goto LAB_0c1c1434;
      }
LAB_0c1c167a:
      FUN_0ca46b70(uVar11);
      uVar15 = FUN_0ca48078(1);
LAB_0c1c1686:
      uVar11 = FUN_0ca47eb0((int)uVar15,(int)((ulonglong)uVar15 >> 0x20));
      pbVar6 = pbVar9;
      FUN_0ca47ba0(uVar11,0x2cbbefd4,pbVar9);
      pbVar13 = pbVar10;
LAB_0c1c14e2:
      FUN_0ca46bb8(0x2cbbed7c);
      FUN_0ca48078(1);
      pbVar10 = pbVar13;
LAB_0c1c14ee:
      FUN_0c214824(pbVar9,pbVar6);
    }
    uVar11 = FUN_0ca47eb0(2);
    FUN_0ca47704(0x2cbbf014,1,0x20,uVar11);
LAB_0c1c143a:
    FUN_0c218664(pbVar9);
  }
  return 0;
}


