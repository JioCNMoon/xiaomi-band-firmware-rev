// FUN_0c1c123c @ 0xc1c123c  (thumb)

undefined4 FUN_0c1c123c(int param_1,byte *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  byte *pbVar6;
  byte *pbVar7;
  int iVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined4 uVar12;
  byte *pbVar13;
  byte *pbVar14;
  byte *pbVar15;
  undefined8 uVar16;
  ulonglong uVar17;
  byte *pbStack_120;
  int iStack_11c;
  byte *pbStack_118;
  byte *pbStack_10c;
  byte *pbStack_108;
  byte *pbStack_104;
  undefined4 uStack_fc;
  undefined4 auStack_f8 [53];
  
  uStack_fc = 0;
  if (param_1 < 2) {
    iStack_11c = 0;
    pbVar7 = (byte *)0x0;
    pbStack_108 = (byte *)0x1;
    pbStack_120 = (byte *)0x0;
    pbStack_10c = (byte *)0x0;
    pbStack_118 = (byte *)0x0;
  }
  else {
    pbStack_120 = (byte *)0x0;
    pbStack_108 = (byte *)0x1;
    uVar12 = 0x2cbf94f4;
    iStack_11c = 0;
    pbStack_10c = (byte *)0x0;
    pbStack_104 = (byte *)0x0;
    pbStack_118 = (byte *)0x0;
    pbVar7 = (byte *)0x0;
    do {
      pbVar5 = *(byte **)(param_2 + (int)pbStack_108 * 4);
      pbVar6 = (byte *)(uint)*pbVar5;
      if (pbVar6 != (byte *)0x2d) break;
      pbVar14 = (byte *)(uint)pbVar5[1];
      pbVar13 = pbVar5 + 1;
      if (pbVar14 == (byte *)0x0) break;
      pbStack_108 = pbStack_108 + 1;
      if (pbVar14 == (byte *)0x2d) {
        pbVar10 = pbVar5 + 2;
        iVar1 = func_0x0c5975d8(pbVar13);
        pbVar13 = pbVar13 + iVar1;
        if (pbVar5[2] == 0) break;
        pbVar14 = (byte *)(uint)*pbVar13;
      }
      else {
        pbVar10 = (byte *)0x2ccef414;
      }
      pbVar5 = pbVar10;
      pbVar11 = pbVar7;
      pbVar15 = pbVar7;
      if (pbVar14 != (byte *)0x0) goto LAB_0c1c132a;
LAB_0c1c12a4:
      pbVar7 = (byte *)(uint)*pbVar5;
      if (pbVar7 != (byte *)0x0) {
        iVar1 = func_0x0c597140(pbVar5,0x2cbc3a9c);
        pbVar10 = pbVar5;
        if (iVar1 == 0) goto LAB_0c1c14e2;
        iVar1 = func_0x0c597140(pbVar5,0x2cbf94f4);
        if (iVar1 != 0) {
          iVar1 = func_0x0c597140(pbVar5,0x2cbd9d60);
          pbVar15 = pbVar11;
          if (iVar1 == 0) goto LAB_0c1c135a;
          do {
            pbVar11 = pbVar14;
            iVar1 = func_0x0c597140(pbVar10,0x2cc31454);
            if (iVar1 == 0) goto LAB_0c1c1370;
            if ((pbVar11 == (byte *)0x71) ||
               (iVar1 = func_0x0c597140(pbVar10,0x2cbef43c), iVar1 == 0)) {
              pbVar7 = pbStack_10c + 1;
              pbStack_10c = pbVar7;
            }
            else {
              iVar1 = func_0x0c597140(pbVar10,0x2cbbef6c);
              pbVar6 = param_2;
              if (iVar1 == 0) {
                if (param_1 <= (int)pbStack_108) goto LAB_0c1c1662;
                pbVar5 = pbStack_108 + 1;
                uVar16 = FUN_0ca495e4(*(undefined4 *)(param_2 + (int)pbStack_108 * 4),0);
                iStack_11c = FUN_0ca9d9bc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
                pbVar7 = pbStack_108;
                pbStack_108 = pbVar5;
              }
              else {
                iVar1 = func_0x0c597140(pbVar10,0x2cbbef94);
                if (iVar1 != 0) {
                  uVar16 = CONCAT44(iVar1,2);
                  if (pbVar11 == (byte *)0x0) goto LAB_0c1c1686;
                  uVar12 = FUN_0ca47eb0(2,iVar1);
                  pbVar6 = pbVar11;
                  FUN_0ca47ba0(uVar12,0x2cbbefb8,pbVar11);
                  pbVar14 = pbVar11;
                  goto LAB_0c1c14e2;
                }
                if (param_1 <= (int)pbStack_108) {
                  uVar4 = FUN_0ca47eb0(2,0);
                  FUN_0ca47704(0x2cbbefa0,1,0x14,uVar4);
                  FUN_0ca48078(1);
                  goto LAB_0c1c164a;
                }
                pbVar5 = pbStack_108 + 1;
                uVar16 = FUN_0ca495e4(*(undefined4 *)(param_2 + (int)pbStack_108 * 4));
                pbStack_120 = (byte *)FUN_0ca9d9bc((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
                pbVar7 = pbStack_108;
                pbStack_108 = pbVar5;
              }
            }
            while( true ) {
              while( true ) {
                pbVar14 = (byte *)(uint)*pbVar13;
                pbVar10 = (byte *)0x2ccef414;
                pbVar5 = (byte *)0x2ccef414;
                pbVar11 = pbVar15;
                if (pbVar14 == (byte *)0x0) goto LAB_0c1c12a4;
LAB_0c1c132a:
                pbVar13 = pbVar13 + 1;
                if (pbVar14 == (byte *)0x68) goto LAB_0c1c14e2;
                if (pbVar14 == (byte *)0x3f) goto LAB_0c1c14e2;
                iVar1 = func_0x0c597140(pbVar10,0x2cbc3a9c);
                if (iVar1 == 0) goto LAB_0c1c14e2;
                pbVar11 = pbVar15;
                if ((pbVar14 == (byte *)0x65) ||
                   (iVar1 = func_0x0c597140(pbVar10,0x2cbf94f4), iVar1 == 0)) goto LAB_0c1c1380;
                if ((pbVar14 != (byte *)0x64) &&
                   (iVar1 = func_0x0c597140(pbVar10,0x2cbd9d60), iVar1 != 0)) break;
LAB_0c1c135a:
                pbVar15 = pbVar15 + 1;
              }
              if (pbVar14 != (byte *)0x54) break;
LAB_0c1c1370:
              pbStack_104 = pbStack_104 + 1;
              pbVar7 = pbStack_104;
            }
          } while( true );
        }
LAB_0c1c1380:
        pbStack_118 = pbVar13;
        if (*pbVar13 == 0) {
          if (param_1 <= (int)pbStack_108) {
LAB_0c1c164a:
            uVar4 = FUN_0ca47eb0(2);
            FUN_0ca47704(0x2cbbef4c,1,0x1f,uVar4);
            FUN_0ca48078(2);
LAB_0c1c1662:
            pbVar7 = (byte *)FUN_0ca47eb0(2);
            FUN_0ca47704(0x2cbbef7c,1,0x16);
            FUN_0ca48078(1);
            goto LAB_0c1c167a;
          }
          pbStack_118 = *(byte **)(param_2 + (int)pbStack_108 * 4);
          pbStack_108 = pbStack_108 + 1;
        }
      }
      pbVar7 = pbVar11;
    } while ((int)pbStack_108 < param_1);
    if (pbStack_104 != (byte *)0x0) {
      uStack_fc = FUN_0ca57fd4(8);
      FUN_0ca57f88();
      pbVar10 = (byte *)FUN_0c218920(0x2cd76a1c,&uStack_fc);
      pbVar11 = pbVar7;
      goto LAB_0c1c13ca;
    }
  }
  pbVar10 = (byte *)FUN_0c218b2c();
  pbVar11 = pbVar7;
LAB_0c1c13ca:
  if (pbVar10 == (byte *)0x0) {
    uVar12 = FUN_0ca47eb0(2);
    FUN_0ca47704(0x2cbbeff0,1,0x20,uVar12);
  }
  else {
    if (iStack_11c != 0) {
      FUN_0c2147bc(pbVar10,iStack_11c);
    }
    pbVar6 = pbStack_120;
    pbVar7 = pbStack_108;
    if (pbStack_120 != (byte *)0x0) goto LAB_0c1c14ee;
    while (iVar1 = FUN_0c270c44(pbVar10), iVar1 != 0) {
      FUN_0c1c11a8();
      if (pbStack_10c != (byte *)0x0) {
LAB_0c1c142e:
        if (pbVar11 != (byte *)0x0) {
LAB_0c1c15a0:
          FUN_0c218d38(pbVar10,auStack_f8);
          uVar12 = FUN_0ca47eb0(1);
          FUN_0c219ee0(uVar12,auStack_f8,pbVar10);
        }
LAB_0c1c1434:
        FUN_0c2171ec(iVar1);
        goto LAB_0c1c143a;
      }
      if (pbStack_118 != (byte *)0x0) {
        uVar12 = func_0x0c5975d8(pbStack_118);
        uVar17 = FUN_0c26cb2c(iVar1,pbStack_118,uVar12,0x2cbbf038,0);
        iVar2 = (int)(uVar17 >> 0x20);
        piVar3 = (int *)uVar17;
        if (iVar2 != 6) {
          if (0xfffffff4ffffffff < uVar17) {
            FUN_0c271450(iVar1,iVar2,piVar3,iVar2);
            iVar8 = *piVar3;
            *piVar3 = iVar8 + -1;
            if (iVar8 + -1 < 1) {
              FUN_0c217620(iVar1,extraout_r1,piVar3,iVar2);
            }
          }
          goto LAB_0c1c142e;
        }
        FUN_0c1c0ef8(iVar1);
        goto LAB_0c1c1434;
      }
      if (param_1 <= (int)pbVar7) goto LAB_0c1c142e;
      uVar12 = *(undefined4 *)(param_2 + (int)pbVar7 * 4);
      iVar2 = FUN_0c1c10e8(iVar1,auStack_f8,uVar12);
      if (iVar2 != 0) {
        uVar16 = FUN_0c26cb2c(iVar1,iVar2,auStack_f8[0],uVar12,0x21);
        iVar8 = (int)((ulonglong)uVar16 >> 0x20);
        if (iVar8 != 6) {
          uVar17 = FUN_0c26ca08(iVar1,iVar8,(int)uVar16,iVar8);
          iVar8 = (int)(uVar17 >> 0x20);
          piVar3 = (int *)uVar17;
          if (iVar8 != 6) {
            if (0xfffffff4ffffffff < uVar17) {
              FUN_0c271450(iVar1,iVar8,piVar3,iVar8);
              iVar9 = *piVar3;
              *piVar3 = iVar9 + -1;
              if (iVar9 + -1 < 1) {
                FUN_0c217620(iVar1,extraout_r1_00,piVar3,iVar8);
              }
            }
            FUN_0c2147a8(iVar1,iVar2);
            if (pbVar11 == (byte *)0x0) goto LAB_0c1c1434;
            goto LAB_0c1c15a0;
          }
        }
        FUN_0c1c0ef8(iVar1);
        FUN_0c2147a8(iVar1,iVar2);
        goto LAB_0c1c1434;
      }
LAB_0c1c167a:
      FUN_0ca46b70(uVar12);
      uVar16 = FUN_0ca48078(1);
LAB_0c1c1686:
      uVar12 = FUN_0ca47eb0((int)uVar16,(int)((ulonglong)uVar16 >> 0x20));
      pbVar6 = pbVar10;
      FUN_0ca47ba0(uVar12,0x2cbbefd4,pbVar10);
      pbVar14 = pbVar11;
LAB_0c1c14e2:
      FUN_0ca46bb8(0x2cbbed7c);
      FUN_0ca48078(1);
      pbVar11 = pbVar14;
LAB_0c1c14ee:
      FUN_0c214824(pbVar10,pbVar6);
    }
    uVar12 = FUN_0ca47eb0(2);
    FUN_0ca47704(0x2cbbf014,1,0x20,uVar12);
LAB_0c1c143a:
    FUN_0c218664(pbVar10);
  }
  return 0;
}


