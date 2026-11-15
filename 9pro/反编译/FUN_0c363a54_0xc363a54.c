//  @ 0xc363a54  (thumb)

void FUN_0c363a54(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  undefined4 uVar10;
  undefined4 extraout_r1_07;
  undefined4 extraout_r1_08;
  int iVar11;
  undefined4 uVar12;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 uVar13;
  undefined4 extraout_r1_14;
  undefined4 uVar14;
  int iVar15;
  undefined4 uVar16;
  undefined1 *puVar17;
  int iVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  int iStack_84;
  undefined4 uStack_7c;
  byte bStack_78;
  undefined1 auStack_77 [7];
  undefined1 *puStack_70;
  undefined4 auStack_6c [4];
  char cStack_5c;
  
  iVar1 = FUN_0c35c486(param_2);
  if (iVar1 == 0) {
    uVar14 = 0x7ef;
    uVar8 = 0x2c71154a;
  }
  else {
    iVar15 = *param_1;
    iVar1 = FUN_0c35c486(param_2);
    if (iVar1 != 0) {
      FUN_0c35d6ca(iVar15);
      uVar21 = FUN_0c35cf5c(param_2);
      uVar14 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iStack_84 = 0;
      do {
        if ((int)uVar21 == iStack_84) {
          return;
        }
        uVar22 = FUN_0c35cfb4(param_2,uVar14,param_3,param_4,iStack_84);
        uVar8 = (undefined4)((ulonglong)uVar22 >> 0x20);
        uVar14 = (undefined4)uVar22;
        uVar22 = FUN_0c35c486(param_2,uVar8,uVar14,uVar8);
        if ((int)uVar22 == 0) {
          uVar16 = 0x6c3;
          uVar9 = 0x2c7115e7;
LAB_0c363b00:
          FUN_0c35e5e0(3,uVar9,0x2c70d4cc,uVar16,iStack_84);
          uVar9 = extraout_r1;
LAB_0c363b06:
          FUN_0c35baf8(param_2,uVar9,uVar14,uVar8);
          uVar14 = extraout_r1_00;
        }
        else {
          uVar22 = FUN_0c35cf5c(param_2,(int)((ulonglong)uVar22 >> 0x20),uVar14,uVar8);
          uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
          if (1 < (int)uVar22 - 2U) {
            uVar9 = 0x2c711635;
            uVar16 = 0x6ca;
            goto LAB_0c363b00;
          }
          if ((int)uVar22 != 3) {
            uVar22 = FUN_0c35cfb4(param_2,uVar9,uVar14,uVar8,0);
            uVar23 = FUN_0c35cfb4(param_2,(int)((ulonglong)uVar22 >> 0x20),uVar14,uVar8,1);
            uVar9 = (undefined4)((ulonglong)uVar23 >> 0x20);
LAB_0c363bf6:
            iVar1 = (int)((ulonglong)uVar23 >> 0x20);
            uStack_7c = (undefined4)uVar23;
            uVar20 = (undefined4)((ulonglong)uVar22 >> 0x20);
            uVar16 = (undefined4)uVar22;
            uVar22 = FUN_0c35c486(param_2,uVar9,uVar16,uVar20);
            if ((int)uVar22 == 0) {
              FUN_0c35e5e0(3,0x2c711690,0x2c70d4cc,0x6f9,iStack_84);
              uVar9 = extraout_r1_03;
            }
            else {
              uVar22 = FUN_0c35cf5c(param_2,(int)((ulonglong)uVar22 >> 0x20),uVar16,uVar20);
              uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
              for (iVar18 = 0; (int)uVar22 != iVar18; iVar18 = iVar18 + 1) {
                uVar24 = FUN_0c35cfb4(param_2,uVar9,uVar16,uVar20,iVar18);
                uVar10 = (undefined4)((ulonglong)uVar24 >> 0x20);
                uVar9 = (undefined4)uVar24;
                uVar24 = FUN_0c35c486(param_2,uVar10,uVar9,uVar10);
                if ((int)uVar24 == 0) {
                  FUN_0c35e5e0(3,0x2c7116e1,0x2c70d4cc,0x6ff,iStack_84,iVar18);
                  uVar13 = extraout_r1_07;
                  goto LAB_0c363cfa;
                }
                uVar24 = FUN_0c35cfb4(param_2,(int)((ulonglong)uVar24 >> 0x20),uVar9,uVar10,0);
                iVar11 = (int)((ulonglong)uVar24 >> 0x20);
                uVar25 = FUN_0c35cfb4(param_2,iVar11,uVar9,uVar10,1);
                uVar12 = (undefined4)((ulonglong)uVar25 >> 0x20);
                uVar2 = (undefined4)uVar25;
                auStack_6c[0] = 0xffffffff;
                uVar13 = uVar12;
                if (iVar11 != 3) {
                  uVar25 = FUN_0c35ca36(param_2,auStack_6c,(int)uVar24);
                  uVar13 = (undefined4)((ulonglong)uVar25 >> 0x20);
                  if ((int)uVar25 == 0) {
                    auStack_6c[0] = 0xffffffff;
                  }
                }
                switch(auStack_6c[0]) {
                case 0:
                  iVar5 = iVar15 + 0xc;
                  goto code_r0x0c363dac;
                case 1:
                  iVar5 = iVar15;
                  goto code_r0x0c363dac;
                case 2:
                  iVar5 = iVar15 + 0x18;
code_r0x0c363dac:
                  func_0x0c41eea0(iVar5,param_2,uVar2,uVar12,uVar23);
                  uVar13 = extraout_r1_09;
                  break;
                case 3:
                  if (iVar1 == -1) {
                    iVar5 = FUN_0c35c2f8(param_2,uVar13,uVar2,uVar12);
                    iVar6 = func_0x0c434888();
                    if (iVar5 == 0) {
                      FUN_0c35e5e0(3,0x2c711738,0x2c70d4cc,0x483);
                    }
                    else {
                      if (iVar6 - 1U < 0xfe) {
                        iVar7 = func_0x0c4916d8(0x10);
                        *(int *)iVar7 = iVar7;
                        *(int *)(iVar7 + 4) = iVar7;
                        *(undefined4 *)(iVar7 + 8) = 0;
                        *(undefined4 *)(iVar7 + 0xc) = 0;
                        FUN_0c361cd8(iVar7,iVar5,iVar6);
                        iVar6 = FUN_0c35cf20(param_2,extraout_r1_12,uStack_7c,0xffffffff,0x2c7114e7)
                        ;
                        if (iVar6 == 0) {
                          uVar19 = 0x460;
                          uVar13 = 0x2c70d63b;
code_r0x0c363e88:
                          FUN_0c35e5e0(3,uVar13,0x2c7114d9,uVar19);
                        }
                        else {
                          iVar3 = func_0x0c434888();
                          if (iVar3 == 0) {
                            uVar19 = 0x465;
                            uVar13 = 0x2c70d66a;
                            goto code_r0x0c363e88;
                          }
                          iVar4 = func_0x0c071170(iVar3 + 1);
                          *(int *)(iVar7 + 0xc) = iVar4;
                          if (iVar4 == 0) {
                            uVar19 = 0x46b;
                            uVar13 = 0x2c70d69e;
                            goto code_r0x0c363e88;
                          }
                          func_0x0c4349f0();
                          *(undefined1 *)(*(int *)(iVar7 + 0xc) + iVar3) = 0;
                          func_0x0c14c12c(param_2,iVar6);
                        }
                        FUN_0c35d67c(iVar15 + 0x30,iVar7);
                        goto code_r0x0c363f20;
                      }
                      FUN_0c35e5e0(3,0x2c711465,0x2c70d4cc,0x488,0xff);
                    }
                    uVar19 = 0x4e6;
                    uVar13 = 0x2c7114a8;
code_r0x0c363e32:
                    FUN_0c35e5e0(3,uVar13,0x2c711762,uVar19,iVar5);
code_r0x0c363f20:
                    func_0x0c14c12c(param_2,iVar5);
                    uVar13 = extraout_r1_13;
                  }
                  break;
                case 4:
                  if (iVar1 == -1) {
                    iVar5 = FUN_0c35c2f8(param_2,uVar13,uVar2,uVar12);
                    iVar6 = FUN_0c35d698(iVar15 + 0x3c,iVar5);
                    if (iVar6 == 0) {
                      iVar6 = func_0x0c434888(iVar5);
                      if (iVar5 == 0) {
                        FUN_0c35e5e0(3,0x2c711738,0x2c70d4cc,0x5c7);
                      }
                      else {
                        if (iVar6 - 1U < 0xfe) {
                          iVar7 = func_0x0c4916d8(0x14);
                          *(undefined4 *)(iVar7 + 8) = 0;
                          *(undefined4 *)(iVar7 + 0xc) = 0;
                          *(undefined4 *)(iVar7 + 0x10) = 0;
                          *(int *)iVar7 = iVar7;
                          *(int *)(iVar7 + 4) = iVar7;
                          FUN_0c361d54(iVar7,iVar5,iVar6);
                          FUN_0c361f40(iVar7,param_2,uStack_7c,0xffffffff);
                          FUN_0c35d67c(iVar15 + 0x3c,iVar7);
                          goto code_r0x0c363f20;
                        }
                        FUN_0c35e5e0(3,0x2c711465,0x2c70d4cc,0x5cc,0xff);
                      }
                      uVar19 = 0x63a;
                      uVar13 = 0x2c7114f1;
                      goto code_r0x0c363e32;
                    }
                    FUN_0c361f40(iVar6,param_2,uStack_7c,0xffffffff);
                    goto code_r0x0c363f20;
                  }
                  break;
                default:
                  FUN_0c35e5e0(3,0x2c711522,0x2c70d4cc,0x715,auStack_6c[0]);
                  uVar13 = extraout_r1_14;
                }
                FUN_0c35baf8(param_2,uVar13,(int)uVar24,iVar11);
                FUN_0c35baf8(param_2,extraout_r1_10,uVar2,uVar12);
                uVar13 = extraout_r1_11;
LAB_0c363cfa:
                FUN_0c35baf8(param_2,uVar13,uVar9,uVar10);
                uVar9 = extraout_r1_08;
              }
            }
            FUN_0c35baf8(param_2,uVar9,uVar16,uVar20);
            FUN_0c35baf8(param_2,extraout_r1_04,uStack_7c,iVar1);
            uVar9 = extraout_r1_05;
            goto LAB_0c363b06;
          }
          uVar22 = FUN_0c35cfb4(param_2,uVar9,uVar14,uVar8,1);
          uVar23 = FUN_0c35cfb4(param_2,(int)((ulonglong)uVar22 >> 0x20),uVar14,uVar8,0);
          uVar9 = 0x2c711686;
          uVar24 = FUN_0c35cf20(param_2);
          iVar1 = (int)uVar24;
          FUN_0c35baf8(param_2,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
                       (int)((ulonglong)uVar23 >> 0x20),uVar9);
          if (iVar1 == 0) {
            uVar23 = 0x300000000;
            uVar9 = extraout_r1_01;
            goto LAB_0c363bf6;
          }
          uVar9 = func_0x0c434888(iVar1);
          func_0x0c0781a8(&bStack_78,iVar1,uVar9);
          func_0x0c14c12c(param_2,iVar1);
          func_0x0c378c98(auStack_6c,*(undefined4 *)(*(int *)(iVar15 + 0x48) + 0x10),&bStack_78);
          if (cStack_5c == '\0') {
            puVar17 = puStack_70;
            if (-1 < (int)((uint)bStack_78 << 0x1f)) {
              puVar17 = auStack_77;
            }
            FUN_0c35e5e0(3,0x2c7113ce,0x2c70d4cc,0x6f0,puVar17);
            uVar23 = 0x300000000;
LAB_0c363be6:
            func_0x0c4727a8(auStack_6c);
            func_0x0c0761d8(&bStack_78);
            uVar9 = extraout_r1_02;
            goto LAB_0c363bf6;
          }
          iVar1 = *(int *)(iVar15 + 0x48) + 0x14;
          if (*(char *)(*(int *)(iVar15 + 0x48) + 0x14) == '\0') {
            func_0x0c375426(iVar1);
          }
          uVar23 = func_0x0c375322(auStack_6c,iVar1);
          if ((int)uVar23 != 0) {
            uVar23 = FUN_0c35cfb4(param_2,(int)((ulonglong)uVar23 >> 0x20),uVar14,uVar8,2);
            goto LAB_0c363be6;
          }
          func_0x0c4727a8(auStack_6c);
          func_0x0c0761d8(&bStack_78);
          uVar14 = extraout_r1_06;
        }
        iStack_84 = iStack_84 + 1;
      } while( true );
    }
    uVar14 = 0x6b8;
    uVar8 = 0x2c711599;
  }
  FUN_0c35e5e0(3,uVar8,0x2c70d4cc,uVar14);
  return;
}


