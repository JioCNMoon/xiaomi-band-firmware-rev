// FUN_0c39da78 @ 0xc39da78  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffe74 : 0x0c39de22 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

uint * FUN_0c39da78(uint *param_1,byte *param_2)

{
  byte bVar1;
  undefined1 auVar2 [4];
  int iVar3;
  int ******ppppppiVar4;
  int *piVar5;
  int *****pppppiVar6;
  int *piVar7;
  int iVar8;
  int ****ppppiVar9;
  int ****ppppiVar10;
  uint *puVar11;
  byte *pbVar12;
  undefined4 extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int ***pppiVar13;
  int extraout_r1_08;
  int extraout_r1_09;
  int iVar14;
  int extraout_r1_10;
  int iVar15;
  int ******ppppppiVar16;
  int *****pppppiVar17;
  int ******ppppppiVar18;
  int ******ppppppiVar19;
  int ***pppiVar20;
  undefined1 uVar21;
  undefined4 uVar22;
  int iVar23;
  int ****ppppiVar24;
  uint uVar25;
  int iVar26;
  uint uVar27;
  int *piVar28;
  byte *pbVar29;
  int ******ppppppiVar30;
  int unaff_r9;
  uint uVar31;
  bool bVar32;
  undefined8 uVar33;
  uint uStack_1d4;
  uint uStack_1d0;
  undefined1 *puStack_1cc;
  int ****ppppiStack_1c8;
  undefined1 auStack_1c0 [4];
  undefined1 auStack_1bc [4];
  uint uStack_1b8;
  uint uStack_1b4;
  undefined1 auStack_1b0 [8];
  undefined1 auStack_1a8 [8];
  byte abStack_1a0 [8];
  int *****pppppiStack_198;
  int *****pppppiStack_194;
  int ****ppppiStack_190;
  undefined1 auStack_18c [4];
  int *****pppppiStack_188;
  int ****ppppiStack_184;
  undefined4 uStack_180;
  int iStack_17c;
  int iStack_178;
  undefined1 auStack_174 [4];
  int *****pppppiStack_170;
  int ****ppppiStack_16c;
  int ***pppiStack_168;
  int ***pppiStack_164;
  int ****ppppiStack_160;
  uint auStack_15c [18];
  uint auStack_114 [15];
  undefined1 auStack_d8 [20];
  int iStack_c4;
  uint auStack_c0 [18];
  uint auStack_78 [21];
  
  FUN_0c39a338(auStack_1c0,0x2cc0a850);
  FUN_0c39399c(auStack_1bc,param_2,0);
  iVar3 = FUN_0c393978(auStack_1bc);
  if (iVar3 == 0) {
    *param_1 = 0;
    goto LAB_0c39daac;
  }
  uVar33 = FUN_0c394b88(auStack_1bc,&uStack_1b8);
  if (((int)uVar33 != 0) && (uStack_1b4 != 0 || uStack_1b4 < (0xaf < uStack_1b8))) {
    iVar3 = FUN_0c394bfc(auStack_1bc,(int)((ulonglong)uVar33 >> 0x20),0,0,0);
    if ((iVar3 == 0) || (iVar3 = FUN_0c394bb4(auStack_1bc,auStack_d8,0xb0,0), iVar3 == 0)) {
      FUN_0c395238(auStack_174,0x2cc09ef4,4,0x2cc0a72c,0x80,0x2cc0a6d4);
      FUN_0c9b2588(auStack_18c,&ppppiStack_160);
      if (((uint)auStack_18c & 0xff) == 0) goto LAB_0c39df60;
      ppppiVar24 = (int ****)ppppiStack_160[-3];
      bVar32 = (*(uint *)((int)auStack_15c + (int)ppppiVar24) & 0xb0) == 0x20;
      if (bVar32) {
        unaff_r9 = 0x1b;
      }
      uVar22 = 0x2cc0a778;
      if (bVar32) {
        iVar3 = 0;
        uVar22 = 0x2cc0a793;
      }
      else {
        iVar3 = 0x1b;
        unaff_r9 = 0;
      }
      piVar28 = *(int **)((int)auStack_15c + (int)(ppppiVar24 + 5));
      if (*(uint *)((int)auStack_114 + (int)ppppiVar24) == 0xffffffff) {
        FUN_0c9b212c(&uStack_180,(int)ppppiVar24 + (int)&ppppiStack_160);
        piVar5 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
        uVar25 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
        FUN_0c9b60ec(&uStack_180);
        *(uint *)((int)auStack_114 + (int)ppppiVar24) = uVar25;
      }
      else {
        uVar25 = *(uint *)((int)auStack_114 + (int)ppppiVar24) & 0xff;
      }
      if (piVar28 == (int *)0x0) {
LAB_0c39df4c:
        FUN_0c9b213c((int)ppppiStack_160[-3] + (int)&ppppiStack_160,
                     *(uint *)((int)auStack_15c + (int)(ppppiStack_160[-3] + 3)) | 5);
      }
      else {
        iVar15 = *(int *)((int)auStack_15c + (int)(ppppiVar24 + 2));
        if (0x1b < iVar15) {
          if ((unaff_r9 == 0) ||
             (iVar23 = (**(code **)(*piVar28 + 0x30))(piVar28,0x2cc0a778,0x1b), iVar23 == 0x1b)) {
            iVar23 = iVar15 + -0x1b;
            if (iVar23 < 0xb) {
              uStack_180 = CONCAT31(uStack_180._1_3_,(char)iVar23 * '\x02');
              iVar15 = (int)&uStack_180 + 1;
            }
            else {
              uVar31 = iVar15 - 0xbU & 0xfffffff0;
              iVar15 = FUN_0c9c1e5c(uVar31);
              uStack_180 = uVar31 | 1;
              iStack_17c = iVar23;
              iStack_178 = iVar15;
            }
            iVar15 = func_0x0c596e18(iVar15,uVar25,iVar23);
            *(undefined1 *)(iVar15 + iVar23) = 0;
            iVar26 = uStack_180 << 0x1f;
            iVar15 = iVar26;
            if (iVar26 < 0) {
              iVar15 = iStack_178;
            }
            if (iVar26 >= 0) {
              iVar15 = (int)&uStack_180 + 1;
            }
            iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar15,iVar23);
            if (iVar23 == iVar15) {
              if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                FUN_0c39ce9c(&uStack_180);
              }
              goto LAB_0c39e162;
            }
            if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
              FUN_0c39ce9c(&uStack_180);
            }
          }
          goto LAB_0c39df4c;
        }
        if ((unaff_r9 != 0) &&
           (iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,0x2cc0a778,0x1b), iVar15 != 0x1b))
        goto LAB_0c39df4c;
LAB_0c39e162:
        if (iVar3 == 0) {
          *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
        }
        else {
          iVar3 = (**(code **)(*piVar28 + 0x30))(piVar28,uVar22,0x1b);
          if (iVar3 != 0x1b) goto LAB_0c39df4c;
          *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
        }
      }
LAB_0c39df60:
      puStack_1cc = auStack_18c;
      FUN_0c9b27e8(puStack_1cc);
      if ((int)((uint)*param_2 << 0x1f) < 0) {
        uVar25 = *(uint *)(param_2 + 4);
        pbVar29 = *(byte **)(param_2 + 8);
      }
      else {
        pbVar29 = param_2 + 1;
        uVar25 = (uint)(*param_2 >> 1);
      }
      FUN_0c9b2588(puStack_1cc,&ppppiStack_160);
      if (auStack_18c[0] != '\0') {
        ppppiVar24 = (int ****)ppppiStack_160[-3];
        pbVar12 = pbVar29 + uVar25;
        if ((*(uint *)((int)auStack_15c + (int)ppppiVar24) & 0xb0) != 0x20) {
          pbVar12 = pbVar29;
        }
        piVar28 = *(int **)((int)auStack_15c + (int)(ppppiVar24 + 5));
        if (*(uint *)((int)auStack_114 + (int)ppppiVar24) == 0xffffffff) {
          FUN_0c9b212c(&uStack_180,(int)ppppiVar24 + (int)&ppppiStack_160);
          piVar5 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
          uVar31 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
          FUN_0c9b60ec(&uStack_180);
          *(uint *)((int)auStack_114 + (int)ppppiVar24) = uVar31;
        }
        else {
          uVar31 = *(uint *)((int)auStack_114 + (int)ppppiVar24) & 0xff;
        }
        if (piVar28 != (int *)0x0) {
          iVar15 = *(int *)((int)auStack_15c + (int)(ppppiVar24 + 2));
          iVar3 = (int)pbVar12 - (int)pbVar29;
          if ((int)uVar25 < iVar15) {
            if ((iVar3 < 1) ||
               (iVar23 = (**(code **)(*piVar28 + 0x30))(piVar28,pbVar29), iVar23 == iVar3)) {
              iVar15 = iVar15 - uVar25;
              if (iVar15 < 0xb) {
                uStack_180 = CONCAT31(uStack_180._1_3_,(char)iVar15 * '\x02');
                iVar3 = (int)&uStack_180 + 1;
              }
              else {
                uVar27 = iVar15 + 0x10U & 0xfffffff0;
                iVar3 = FUN_0c9c1e5c(uVar27);
                uStack_180 = uVar27 | 1;
                iStack_17c = iVar15;
                iStack_178 = iVar3;
              }
              iVar3 = func_0x0c596e18(iVar3,uVar31,iVar15);
              *(undefined1 *)(iVar3 + iVar15) = 0;
              iVar23 = uStack_180 << 0x1f;
              iVar3 = iVar23;
              if (iVar23 < 0) {
                iVar3 = iStack_178;
              }
              if (iVar23 >= 0) {
                iVar3 = (int)&uStack_180 + 1;
              }
              iVar3 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar3,iVar15);
              uVar31 = uStack_180 & 0xff;
              if (iVar3 != iVar15) goto LAB_0c39e1e6;
              if ((int)(uVar31 << 0x1f) < 0) {
                FUN_0c39ce9c(&uStack_180);
              }
              goto LAB_0c39e1fe;
            }
          }
          else if ((iVar3 < 1) ||
                  (iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,pbVar29), iVar15 == iVar3)) {
LAB_0c39e1fe:
            iVar3 = (int)(pbVar29 + uVar25) - (int)pbVar12;
            if ((iVar3 < 1) ||
               (iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,pbVar12,iVar3), iVar3 == iVar15)) {
              *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
              goto LAB_0c39de9e;
            }
          }
        }
LAB_0c39dfea:
        FUN_0c9b213c((int)auStack_15c + (int)(ppppiStack_160[-3] + -1),
                     *(uint *)((int)auStack_15c + (int)(ppppiStack_160[-3] + 3)) | 5);
      }
    }
    else {
      iVar3 = FUN_0ca4ed90(auStack_d8,0x2cda45b8,0x10);
      if (iVar3 == 0) {
        FUN_0c39a0c8(auStack_1b0,auStack_d8,0xb0);
        FUN_0c39a0fc(auStack_1b0,0x40);
        iVar3 = FUN_0c39a130(auStack_1b0);
        uVar25 = FUN_0c39a130(auStack_1b0);
        FUN_0c39a0fc(auStack_1b0,100);
        iVar15 = FUN_0c39a130(auStack_1b0);
        if (uStack_1b4 == 0 && (uVar25 <= uStack_1b8) <= uStack_1b4) {
          FUN_0c395238(auStack_174,0x2cc09ef4,4,0x2cc0a72c,0x93,0x2cc0a6d4);
          FUN_0c9b2588(auStack_18c,&ppppiStack_160);
          if (auStack_18c[0] != '\0') {
            ppppiVar24 = (int ****)ppppiStack_160[-3];
            uVar31 = *(uint *)((int)auStack_114 + (int)ppppiVar24);
            iVar3 = 0x2cc0a7b7;
            if ((*(uint *)((int)auStack_15c + (int)ppppiVar24) & 0xb0) != 0x20) {
              iVar3 = 0x2cc0a7a8;
            }
            piVar28 = *(int **)((int)auStack_15c + (int)(ppppiVar24 + 5));
            if (uVar31 == 0xffffffff) {
              FUN_0c9b212c(&uStack_180,(int)ppppiVar24 + (int)&ppppiStack_160);
              piVar5 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
              uVar31 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
              FUN_0c9b60ec(&uStack_180);
              *(uint *)((int)auStack_114 + (int)ppppiVar24) = uVar31;
            }
            if (piVar28 != (int *)0x0) {
              iVar15 = *(int *)((int)auStack_15c + (int)(ppppiVar24 + 2));
              if ((iVar3 + -0x2cc0a7a8 < 1) ||
                 (iVar23 = (**(code **)(*piVar28 + 0x30))(piVar28), iVar3 + -0x2cc0a7a8 == iVar23))
              {
                if (iVar15 < 0xf) {
                  iVar15 = 0xf;
                }
                iVar15 = iVar15 + -0xf;
                if (iVar15 != 0) {
                  FUN_0c9c273c(&uStack_180,iVar15,uVar31 & 0xff);
                  iVar26 = uStack_180 << 0x1f;
                  iVar23 = iVar26;
                  if (iVar26 < 0) {
                    iVar23 = iStack_178;
                  }
                  if (iVar26 >= 0) {
                    iVar23 = (int)&uStack_180 + 1;
                  }
                  iVar23 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar23,iVar15);
                  if (iVar23 != iVar15) {
                    if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                      FUN_0c39ce9c(&uStack_180);
                    }
                    goto LAB_0c39e560;
                  }
                  if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                    FUN_0c39ce9c(&uStack_180);
                  }
                }
                iVar15 = 0x2cc0a7b7 - iVar3;
                if ((iVar15 < 1) ||
                   (iVar3 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar3,iVar15), iVar15 == iVar3))
                {
                  *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
                  goto LAB_0c39e574;
                }
              }
            }
LAB_0c39e560:
            FUN_0c9b213c((int)ppppiStack_160[-3] + (int)&ppppiStack_160,
                         *(uint *)((int)auStack_15c + (int)(ppppiStack_160[-3] + 3)) | 5);
          }
LAB_0c39e574:
          puStack_1cc = auStack_18c;
          FUN_0c9b27e8(puStack_1cc);
          piVar28 = (int *)FUN_0c9b2c28(&ppppiStack_160,uVar25);
          FUN_0c9b2588(puStack_1cc,piVar28);
          if (auStack_18c[0] != '\0') {
            iVar3 = 0x2cc0a7b8;
            iVar15 = *(int *)(*piVar28 + -0xc) + (int)piVar28;
            uVar25 = *(uint *)(iVar15 + 0x4c);
            if ((*(uint *)(iVar15 + 4) & 0xb0) == 0x20) {
              iVar3 = 0x2cc0a7cb;
            }
            piVar5 = *(int **)(iVar15 + 0x18);
            if (uVar25 == 0xffffffff) {
              FUN_0c9b212c(&uStack_180,iVar15);
              piVar7 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
              uVar25 = (**(code **)(*piVar7 + 0x1c))(piVar7,0x20);
              FUN_0c9b60ec(&uStack_180);
              *(uint *)(iVar15 + 0x4c) = uVar25;
            }
            if (piVar5 != (int *)0x0) {
              iVar23 = *(int *)(iVar15 + 0xc);
              if ((iVar3 + -0x2cc0a7b8 < 1) ||
                 (iVar26 = (**(code **)(*piVar5 + 0x30))(piVar5), iVar3 + -0x2cc0a7b8 == iVar26)) {
                if (iVar23 < 0x13) {
                  iVar23 = 0x13;
                }
                iVar23 = iVar23 + -0x13;
                if (iVar23 != 0) {
                  FUN_0c9c273c(&uStack_180,iVar23,uVar25 & 0xff);
                  bVar32 = (int)(uStack_180 << 0x1f) < 0;
                  iVar26 = extraout_r1_03;
                  if (bVar32) {
                    iVar26 = iStack_178;
                  }
                  if (!bVar32) {
                    iVar26 = (int)&uStack_180 + 1;
                  }
                  iVar26 = (**(code **)(*piVar5 + 0x30))(piVar5,iVar26,iVar23);
                  if (iVar26 != iVar23) {
                    if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                      FUN_0c39ce9c(&uStack_180);
                    }
                    goto LAB_0c39e5e0;
                  }
                  if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                    FUN_0c39ce9c(&uStack_180);
                  }
                }
                iVar23 = 0x2cc0a7cb - iVar3;
                if ((iVar23 < 1) ||
                   (iVar3 = (**(code **)(*piVar5 + 0x30))(piVar5,iVar3,iVar23), iVar23 == iVar3)) {
                  *(undefined4 *)(iVar15 + 0xc) = 0;
                  goto LAB_0c39e5f2;
                }
              }
            }
LAB_0c39e5e0:
            iVar3 = *(int *)(*piVar28 + -0xc) + (int)piVar28;
            FUN_0c9b213c(iVar3,*(uint *)(iVar3 + 0x10) | 5);
          }
LAB_0c39e5f2:
          puStack_1cc = auStack_18c;
          FUN_0c9b27e8(puStack_1cc);
          piVar28 = (int *)FUN_0c9b2cf0(piVar28,extraout_r1,uStack_1b8,uStack_1b4);
          FUN_0c9b2588(puStack_1cc,piVar28);
          if (auStack_18c[0] != '\0') {
            iVar3 = 0x2cd056d4;
            iVar15 = *(int *)(*piVar28 + -0xc) + (int)piVar28;
            uVar25 = *(uint *)(iVar15 + 0x4c);
            if ((*(uint *)(iVar15 + 4) & 0xb0) == 0x20) {
              iVar3 = 0x2cd056d6;
            }
            piVar5 = *(int **)(iVar15 + 0x18);
            if (uVar25 == 0xffffffff) {
              FUN_0c9b212c(&uStack_180,iVar15);
              piVar7 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
              uVar25 = (**(code **)(*piVar7 + 0x1c))(piVar7,0x20);
              FUN_0c9b60ec(&uStack_180);
              *(uint *)(iVar15 + 0x4c) = uVar25;
            }
            if (piVar5 != (int *)0x0) {
              iVar23 = *(int *)(iVar15 + 0xc);
              if ((iVar3 + -0x2cd056d4 < 1) ||
                 (iVar26 = (**(code **)(*piVar5 + 0x30))(piVar5), iVar3 + -0x2cd056d4 == iVar26)) {
                if (iVar23 < 2) {
                  iVar23 = 2;
                }
                iVar23 = iVar23 + -2;
                if (iVar23 != 0) {
                  FUN_0c9c273c(&uStack_180,iVar23,uVar25 & 0xff);
                  bVar32 = (int)(uStack_180 << 0x1f) < 0;
                  iVar26 = extraout_r1_05;
                  if (bVar32) {
                    iVar26 = iStack_178;
                  }
                  if (!bVar32) {
                    iVar26 = (int)&uStack_180 + 1;
                  }
                  iVar26 = (**(code **)(*piVar5 + 0x30))(piVar5,iVar26,iVar23);
                  if (iVar26 != iVar23) {
                    if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                      FUN_0c39ce9c(&uStack_180);
                    }
                    goto LAB_0c39e65e;
                  }
                  if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                    FUN_0c39ce9c(&uStack_180);
                  }
                }
                iVar23 = 0x2cd056d6 - iVar3;
                if ((iVar23 < 1) ||
                   (iVar3 = (**(code **)(*piVar5 + 0x30))(piVar5,iVar3,iVar23), iVar23 == iVar3)) {
                  *(undefined4 *)(iVar15 + 0xc) = 0;
                  goto LAB_0c39e672;
                }
              }
            }
LAB_0c39e65e:
            iVar3 = *(int *)(*piVar28 + -0xc) + (int)piVar28;
            FUN_0c9b213c(iVar3,*(uint *)(iVar3 + 0x10) | 5);
          }
LAB_0c39e672:
          puStack_1cc = auStack_18c;
          FUN_0c9b27e8(puStack_1cc);
          if ((int)((uint)*param_2 << 0x1f) < 0) {
            uVar25 = *(uint *)(param_2 + 4);
            pbVar29 = *(byte **)(param_2 + 8);
          }
          else {
            pbVar29 = param_2 + 1;
            uVar25 = (uint)(*param_2 >> 1);
          }
          FUN_0c9b2588(puStack_1cc,piVar28);
          if (auStack_18c[0] != '\0') {
            iVar3 = *(int *)(*piVar28 + -0xc) + (int)piVar28;
            uVar31 = *(uint *)(iVar3 + 0x4c);
            pbVar12 = pbVar29 + uVar25;
            if ((*(uint *)(iVar3 + 4) & 0xb0) != 0x20) {
              pbVar12 = pbVar29;
            }
            piVar5 = *(int **)(iVar3 + 0x18);
            if (uVar31 == 0xffffffff) {
              FUN_0c9b212c(&uStack_180,iVar3);
              piVar7 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
              uVar31 = (**(code **)(*piVar7 + 0x1c))(piVar7,0x20);
              FUN_0c9b60ec(&uStack_180);
              *(uint *)(iVar3 + 0x4c) = uVar31;
            }
            if (piVar5 != (int *)0x0) {
              iVar15 = *(int *)(iVar3 + 0xc);
              iVar23 = (int)pbVar12 - (int)pbVar29;
              if ((int)uVar25 < iVar15) {
                if ((iVar23 < 1) ||
                   (iVar26 = (**(code **)(*piVar5 + 0x30))(piVar5,pbVar29,iVar23), iVar26 == iVar23)
                   ) {
                  iVar15 = iVar15 - uVar25;
                  FUN_0c9c273c(&uStack_180,iVar15,uVar31 & 0xff);
                  bVar32 = (int)(uStack_180 << 0x1f) < 0;
                  iVar23 = extraout_r1_07;
                  if (bVar32) {
                    iVar23 = iStack_178;
                  }
                  if (!bVar32) {
                    iVar23 = (int)&uStack_180 + 1;
                  }
                  iVar23 = (**(code **)(*piVar5 + 0x30))(piVar5,iVar23,iVar15);
                  if (iVar15 == iVar23) {
                    if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                      FUN_0c39ce9c(&uStack_180);
                    }
                    goto LAB_0c39ec42;
                  }
                  if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                    FUN_0c39ce9c(&uStack_180);
                  }
                }
              }
              else if ((iVar23 < 1) ||
                      (iVar15 = (**(code **)(*piVar5 + 0x30))(piVar5,pbVar29,iVar23),
                      iVar15 == iVar23)) {
LAB_0c39ec42:
                iVar15 = (int)(pbVar29 + uVar25) - (int)pbVar12;
                if ((iVar15 < 1) ||
                   (iVar23 = (**(code **)(*piVar5 + 0x30))(piVar5,pbVar12,iVar15), iVar15 == iVar23)
                   ) {
                  *(undefined4 *)(iVar3 + 0xc) = 0;
                  goto LAB_0c39e706;
                }
              }
            }
            iVar3 = *(int *)(*piVar28 + -0xc) + (int)piVar28;
            FUN_0c9b213c(iVar3,*(uint *)(iVar3 + 0x10) | 5);
          }
LAB_0c39e706:
          puStack_1cc = auStack_18c;
          FUN_0c9b27e8(puStack_1cc);
LAB_0c39e414:
          ppppiStack_1c8 = (int ****)auStack_174;
          FUN_0c39529c(ppppiStack_1c8);
          *param_1 = 0;
        }
        else {
          if (iVar3 == 0) {
LAB_0c39e35a:
            FUN_0c395238(auStack_174,0x2cc09ef4,4,0x2cc0a72c,0x9b,0x2cc0a6d4);
            FUN_0c9b2588(auStack_18c,&ppppiStack_160);
            if (auStack_18c[0] == '\0') goto LAB_0c39e406;
            ppppiVar24 = (int ****)ppppiStack_160[-3];
            uStack_1d0 = *(uint *)((int)auStack_114 + (int)ppppiVar24);
            bVar32 = (*(uint *)((int)auStack_15c + (int)ppppiVar24) & 0xb0) == 0x20;
            iVar15 = 0;
            if (bVar32) {
              iVar15 = 0x1e;
            }
            uVar22 = 0x2cc0a7cc;
            if (bVar32) {
              iVar23 = 0;
              uVar22 = 0x2cc0a7ea;
            }
            else {
              iVar23 = 0x1e;
            }
            piVar28 = *(int **)((int)auStack_15c + (int)(ppppiVar24 + 5));
            if (uStack_1d0 == 0xffffffff) {
              FUN_0c9b212c(&uStack_180,(int)&ppppiStack_160 + (int)ppppiVar24);
              piVar5 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
              uStack_1d0 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
              FUN_0c9b60ec(&uStack_180);
              *(uint *)((int)auStack_114 + (int)ppppiVar24) = uStack_1d0;
            }
            if (piVar28 == (int *)0x0) {
LAB_0c39e3f2:
              FUN_0c9b213c((int)ppppiStack_160[-3] + (int)&ppppiStack_160,
                           *(uint *)((int)auStack_15c + (int)(ppppiStack_160[-3] + 3)) | 5);
            }
            else {
              iVar26 = *(int *)((int)auStack_15c + (int)(ppppiVar24 + 2));
              if (0x1e < iVar26) {
                if ((iVar15 == 0) ||
                   (iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,0x2cc0a7cc,0x1e), iVar15 == 0x1e
                   )) {
                  iVar26 = iVar26 + -0x1e;
                  FUN_0c9c273c(&uStack_180,iVar26,uStack_1d0 & 0xff);
                  bVar32 = (int)(uStack_180 << 0x1f) < 0;
                  iVar15 = extraout_r1_02;
                  if (bVar32) {
                    iVar15 = iStack_178;
                  }
                  if (!bVar32) {
                    iVar15 = (int)&uStack_180 + 1;
                  }
                  iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar15,iVar26);
                  if (iVar26 == iVar15) {
                    if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                      FUN_0c39ce9c(&uStack_180);
                    }
                    goto LAB_0c39eb24;
                  }
                  if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                    FUN_0c39ce9c(&uStack_180);
                  }
                }
                goto LAB_0c39e3f2;
              }
              if ((iVar15 != 0) &&
                 (iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,0x2cc0a7cc,0x1e), iVar15 != 0x1e))
              goto LAB_0c39e3f2;
LAB_0c39eb24:
              if (iVar23 == 0) {
                *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
              }
              else {
                iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,uVar22,0x1e);
                if (iVar15 != 0x1e) goto LAB_0c39e3f2;
                *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
              }
            }
LAB_0c39e406:
            FUN_0c9b27e8(auStack_18c);
            FUN_0c9b2c28(&ppppiStack_160,iVar3);
            goto LAB_0c39e414;
          }
          uVar25 = iVar3 + 0xb0;
          if (uStack_1b4 == 0 && (uVar25 <= uStack_1b8) <= uStack_1b4) goto LAB_0c39e35a;
          uVar33 = FUN_0c9c1e90(iVar3,uVar25,uStack_1b8,uStack_1b4 - (uVar25 > uStack_1b8));
          iVar23 = (int)uVar33;
          iVar26 = FUN_0c394bfc(auStack_1bc,(int)((ulonglong)uVar33 >> 0x20),0xb0,0,0);
          if ((iVar26 == 0) || (iVar26 = FUN_0c394bb4(auStack_1bc,iVar23,iVar3,0), iVar26 == 0)) {
            FUN_0c395238(auStack_174,0x2cc09ef4,4,0x2cc0a72c,0xa4,0x2cc0a6d4);
            FUN_0c9b2588(auStack_18c,&ppppiStack_160);
            if (auStack_18c[0] != '\0') {
              ppppiVar24 = (int ****)ppppiStack_160[-3];
              uVar25 = *(uint *)((int)auStack_114 + (int)ppppiVar24);
              iVar3 = 0x2cc0a80c;
              if ((*(uint *)((int)auStack_15c + (int)ppppiVar24) & 0xb0) != 0x20) {
                iVar3 = 0x2cc0a7ec;
              }
              piVar28 = *(int **)((int)auStack_15c + (int)(ppppiVar24 + 5));
              if (uVar25 == 0xffffffff) {
                FUN_0c9b212c(&uStack_180,(int)ppppiVar24 + (int)&ppppiStack_160);
                piVar5 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
                uVar25 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
                FUN_0c9b60ec(&uStack_180);
                *(uint *)((int)auStack_114 + (int)ppppiVar24) = uVar25;
              }
              if (piVar28 != (int *)0x0) {
                iVar15 = *(int *)((int)auStack_15c + (int)(ppppiVar24 + 2));
                iVar26 = iVar3 + -0x2cc0a7ec;
                if ((iVar26 < 1) ||
                   (iVar8 = (**(code **)(*piVar28 + 0x30))(piVar28,0x2cc0a7ec,iVar26),
                   iVar26 == iVar8)) {
                  if (iVar15 < 0x20) {
                    iVar15 = 0x20;
                  }
                  iVar15 = iVar15 + -0x20;
                  if (iVar15 != 0) {
                    FUN_0c9c273c(&uStack_180,iVar15,uVar25 & 0xff);
                    bVar32 = (int)(uStack_180 << 0x1f) < 0;
                    iVar26 = extraout_r1_04;
                    if (bVar32) {
                      iVar26 = iStack_178;
                    }
                    if (!bVar32) {
                      iVar26 = (int)&uStack_180 + 1;
                    }
                    iVar26 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar26,iVar15);
                    if (iVar26 != iVar15) {
                      if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                        FUN_0c39ce9c(&uStack_180);
                      }
                      goto LAB_0c39e986;
                    }
                    if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                      FUN_0c39ce9c(&uStack_180);
                    }
                  }
                  iVar15 = 0x2cc0a80c - iVar3;
                  if ((iVar15 < 1) ||
                     (iVar3 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar3,iVar15), iVar15 == iVar3)
                     ) {
                    *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
                    goto LAB_0c39e99a;
                  }
                }
              }
LAB_0c39e986:
              FUN_0c9b213c((int)ppppiStack_160[-3] + (int)&ppppiStack_160,
                           *(uint *)((int)auStack_15c + (int)(ppppiStack_160[-3] + 3)) | 5);
            }
LAB_0c39e99a:
            FUN_0c9b27e8(auStack_18c);
            if ((int)((uint)*param_2 << 0x1f) < 0) {
              uVar25 = *(uint *)(param_2 + 4);
              param_2 = *(byte **)(param_2 + 8);
            }
            else {
              uVar25 = (uint)(*param_2 >> 1);
              param_2 = param_2 + 1;
            }
            FUN_0c9b2588(auStack_18c,&ppppiStack_160);
            if (auStack_18c[0] != '\0') {
              ppppiVar24 = (int ****)ppppiStack_160[-3];
              uVar31 = *(uint *)((int)auStack_114 + (int)ppppiVar24);
              pbVar29 = param_2 + uVar25;
              if ((*(uint *)((int)auStack_15c + (int)ppppiVar24) & 0xb0) != 0x20) {
                pbVar29 = param_2;
              }
              piVar28 = *(int **)((int)auStack_15c + (int)(ppppiVar24 + 5));
              if (uVar31 == 0xffffffff) {
                FUN_0c9b212c(&uStack_180,(int)ppppiVar24 + (int)&ppppiStack_160);
                piVar5 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
                uVar31 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
                FUN_0c9b60ec(&uStack_180);
                *(uint *)((int)auStack_114 + (int)ppppiVar24) = uVar31;
              }
              if (piVar28 != (int *)0x0) {
                iVar15 = *(int *)((int)auStack_15c + (int)(ppppiVar24 + 2));
                iVar3 = (int)pbVar29 - (int)param_2;
                if ((int)uVar25 < iVar15) {
                  if ((iVar3 < 1) ||
                     (iVar26 = (**(code **)(*piVar28 + 0x30))(piVar28,param_2,iVar3),
                     iVar26 == iVar3)) {
                    iVar15 = iVar15 - uVar25;
                    FUN_0c9c273c(&uStack_180,iVar15,uVar31 & 0xff);
                    bVar32 = (int)(uStack_180 << 0x1f) < 0;
                    iVar3 = extraout_r1_06;
                    if (bVar32) {
                      iVar3 = iStack_178;
                    }
                    if (!bVar32) {
                      iVar3 = (int)&uStack_180 + 1;
                    }
                    iVar3 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar3,iVar15);
                    if (iVar15 == iVar3) {
                      if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                        FUN_0c39ce9c(&uStack_180);
                      }
                      goto LAB_0c39f46c;
                    }
                    if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                      FUN_0c39ce9c(&uStack_180);
                    }
                  }
                }
                else if ((iVar3 < 1) ||
                        (iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,param_2,iVar3),
                        iVar15 == iVar3)) {
LAB_0c39f46c:
                  iVar3 = (int)(param_2 + uVar25) - (int)pbVar29;
                  if ((iVar3 < 1) ||
                     (iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,pbVar29,iVar3),
                     iVar3 == iVar15)) {
                    *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
                    goto LAB_0c39ea32;
                  }
                }
              }
              FUN_0c9b213c((int)ppppiStack_160[-3] + (int)&ppppiStack_160,
                           *(uint *)((int)auStack_15c + (int)(ppppiStack_160[-3] + 3)) | 5);
            }
LAB_0c39ea32:
            FUN_0c9b27e8(auStack_18c);
            FUN_0c39529c(auStack_174);
            *param_1 = 0;
          }
          else {
            FUN_0c39a0c8(auStack_1a8,iVar23,iVar3);
            pppppiStack_198 = (int *****)&pppppiStack_194;
            pppppiStack_194 = (int *****)0x0;
            ppppiStack_190 = (int ****)0x0;
            if (iVar15 != 0) {
              uStack_1d0 = 0;
              do {
                uVar25 = FUN_0c39a0e8(auStack_1a8);
                if (uVar25 < 4) break;
                iVar3 = FUN_0c39a130(auStack_1a8);
                uVar25 = FUN_0c39a0e8(auStack_1a8);
                if (uVar25 < iVar3 + 8U) {
                  FUN_0c395238(auStack_174,0x2cc09ef4,4,0x2cc0a72c,0xb1,0x2cc0a6d4);
                  FUN_0c9b2588(auStack_18c,&ppppiStack_160);
                  if (auStack_18c[0] != '\0') {
                    ppppiVar24 = (int ****)ppppiStack_160[-3];
                    uVar25 = *(uint *)((int)auStack_114 + (int)ppppiVar24);
                    iVar3 = 0x2cc0a833;
                    if ((*(uint *)((int)auStack_15c + (int)ppppiVar24) & 0xb0) != 0x20) {
                      iVar3 = 0x2cc0a810;
                    }
                    piVar28 = *(int **)((int)auStack_15c + (int)(ppppiVar24 + 5));
                    if (uVar25 == 0xffffffff) {
                      FUN_0c9b212c(&uStack_180,(int)ppppiVar24 + (int)&ppppiStack_160);
                      piVar5 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
                      uVar25 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
                      FUN_0c9b60ec(&uStack_180);
                      *(uint *)((int)auStack_114 + (int)ppppiVar24) = uVar25;
                    }
                    if (piVar28 != (int *)0x0) {
                      iVar15 = *(int *)((int)auStack_15c + (int)(ppppiVar24 + 2));
                      iVar26 = iVar3 + -0x2cc0a810;
                      if ((iVar26 < 1) ||
                         (iVar8 = (**(code **)(*piVar28 + 0x30))(piVar28,0x2cc0a810,iVar26),
                         iVar26 == iVar8)) {
                        if (iVar15 < 0x23) {
                          iVar15 = 0x23;
                        }
                        iVar15 = iVar15 + -0x23;
                        if (iVar15 != 0) {
                          FUN_0c9c273c(&uStack_180,iVar15,uVar25 & 0xff);
                          bVar32 = (int)(uStack_180 << 0x1f) < 0;
                          iVar26 = extraout_r1_08;
                          if (bVar32) {
                            iVar26 = iStack_178;
                          }
                          if (!bVar32) {
                            iVar26 = (int)&uStack_180 + 1;
                          }
                          iVar26 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar26,iVar15);
                          if (iVar26 != iVar15) {
                            if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                              FUN_0c39ce9c(&uStack_180);
                            }
                            goto LAB_0c39f57a;
                          }
                          if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                            FUN_0c39ce9c(&uStack_180);
                          }
                        }
                        iVar15 = 0x2cc0a833 - iVar3;
                        if ((iVar15 < 1) ||
                           (iVar3 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar3,iVar15),
                           iVar15 == iVar3)) {
                          *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
                          goto LAB_0c39f58e;
                        }
                      }
                    }
LAB_0c39f57a:
                    FUN_0c9b213c((int)ppppiStack_160[-3] + (int)&ppppiStack_160,
                                 *(uint *)((int)auStack_15c + (int)(ppppiStack_160[-3] + 3)) | 5);
                  }
LAB_0c39f58e:
                  FUN_0c9b27e8(auStack_18c);
                  FUN_0c9b2c28(&ppppiStack_160,uStack_1d0);
                  FUN_0c39529c(auStack_174);
                  break;
                }
                FUN_0c39a164(auStack_18c,auStack_1a8,iVar3);
                ppppiVar9 = (int ****)FUN_0c39a130(auStack_1a8);
                ppppiVar10 = (int ****)FUN_0c39a130(auStack_1a8);
                ppppiVar24 = ppppiStack_184;
                pppppiVar6 = pppppiStack_188;
                if ((int)auStack_18c << 0x1f < 0) {
                  ppppppiVar16 = (int ******)pppppiStack_188;
                  if ((int ******)pppppiStack_188 != (int ******)0x0) {
                    if (uStack_1b4 == 0 &&
                        ((uint)((int)ppppiVar9 + (int)ppppiVar10) <= uStack_1b8) <= uStack_1b4)
                    goto LAB_0c39eeac;
                    if (pppppiStack_188 < (int ******)0xb) {
                      auStack_174[0] = (char)((int)pppppiStack_188 << 1);
                      pppppiVar17 = (int *****)(auStack_174 + 1);
                    }
                    else {
                      if ((int ******)0xffffffef < pppppiStack_188) {
                        FUN_0ca47fd4();
                        puVar11 = auStack_c0 + 3;
                        if (puVar11 != (uint *)0x0) {
                          FUN_0c3964b8();
                          puVar11 = (uint *)FUN_0c9c1e9c(puVar11,0x14);
                          return puVar11;
                        }
                        return puVar11;
                      }
                      ppppppiVar4 = (int ******)(pppppiStack_188 + 4);
                      pppppiVar17 = (int *****)FUN_0c9c1e5c((uint)ppppppiVar4 & 0xfffffff0);
                      auStack_174 = (undefined1  [4])((uint)ppppppiVar4 & 0xfffffff0 | 1);
                      pppppiStack_170 = (int *****)ppppppiVar16;
                      ppppiStack_16c = (int ****)pppppiVar17;
                    }
                    func_0x0c595c58(pppppiVar17,ppppiVar24,(int)pppppiVar6 + 1);
LAB_0c39f182:
                    pppiStack_168 = (int ***)ppppiVar9;
                    pppiStack_164 = (int ***)ppppiVar10;
                    if ((int ******)pppppiStack_194 == (int ******)0x0) {
                      ppppppiVar19 = &pppppiStack_194;
                      ppppppiVar4 = ppppppiVar19;
                    }
                    else {
                      bVar32 = ((uint)auStack_174 & 1) != 0;
                      ppppppiVar16 = (int ******)((uint)auStack_174 >> 1 & 0x7f);
                      if (bVar32) {
                        ppppppiVar16 = (int ******)pppppiStack_170;
                      }
                      pppppiVar6 = (int *****)ppppiStack_16c;
                      if (!bVar32) {
                        pppppiVar6 = (int *****)(auStack_174 + 1);
                      }
                      ppppppiVar30 = (int ******)pppppiStack_194;
                      ppppppiVar4 = &pppppiStack_194;
LAB_0c39f1b4:
                      do {
                        ppppppiVar19 = ppppppiVar30;
                        bVar1 = *(byte *)(ppppppiVar19 + 4);
                        bVar32 = (bVar1 & 1) == 0;
                        if (bVar32) {
                          bVar1 = bVar1 >> 1;
                        }
                        ppppppiVar30 = (int ******)(uint)bVar1;
                        if (bVar32) {
                          pppppiVar17 = (int *****)((int)ppppppiVar19 + 0x11);
                        }
                        else {
                          ppppppiVar30 = (int ******)ppppppiVar19[5];
                          pppppiVar17 = ppppppiVar19[6];
                        }
                        ppppppiVar18 = ppppppiVar30;
                        if (ppppppiVar16 <= ppppppiVar30) {
                          ppppppiVar18 = ppppppiVar16;
                        }
                        iVar3 = FUN_0ca4ed90(pppppiVar6,pppppiVar17,ppppppiVar18);
                        if (iVar3 == 0) {
                          if (ppppppiVar30 <= ppppppiVar16) goto LAB_0c39f1e4;
                        }
                        else if (-1 < iVar3) {
LAB_0c39f1e4:
                          bVar1 = *(byte *)(ppppppiVar19 + 4);
                          bVar32 = (bVar1 & 1) == 0;
                          if (bVar32) {
                            bVar1 = bVar1 >> 1;
                          }
                          ppppppiVar30 = (int ******)(uint)bVar1;
                          if (bVar32) {
                            pppppiVar17 = (int *****)((int)ppppppiVar19 + 0x11);
                          }
                          else {
                            ppppppiVar30 = (int ******)ppppppiVar19[5];
                            pppppiVar17 = ppppppiVar19[6];
                          }
                          ppppppiVar18 = ppppppiVar16;
                          if (ppppppiVar30 <= ppppppiVar16) {
                            ppppppiVar18 = ppppppiVar30;
                          }
                          iVar3 = FUN_0ca4ed90(pppppiVar17,pppppiVar6,ppppppiVar18);
                          if (iVar3 == 0) {
                            if (ppppppiVar16 <= ppppppiVar30) break;
                          }
                          else if (-1 < iVar3) break;
                          if ((int ******)ppppppiVar19[1] == (int ******)0x0) {
                            ppppppiVar4 = ppppppiVar19 + 1;
                            break;
                          }
                          ppppppiVar30 = (int ******)ppppppiVar19[1];
                          ppppppiVar4 = ppppppiVar19 + 1;
                          goto LAB_0c39f1b4;
                        }
                        ppppppiVar30 = (int ******)*ppppppiVar19;
                        ppppppiVar4 = ppppppiVar19;
                      } while ((int ******)*ppppppiVar19 != (int ******)0x0);
                    }
                    if (*ppppppiVar4 == (int *****)0x0) {
                      pppppiVar17 = (int *****)FUN_0c9c1e5c(0x24);
                      ppppiVar24 = ppppiStack_16c;
                      pppppiVar6 = pppppiStack_170;
                      auVar2 = auStack_174;
                      if (pppppiVar17 + 4 != (int *****)0x0) {
                        auStack_174 = (undefined1  [4])0x0;
                        pppppiStack_170 = (int *****)0x0;
                        ppppiStack_16c = (int ****)0x0;
                        pppppiVar17[4] = (int ****)auVar2;
                        pppppiVar17[5] = (int ****)pppppiVar6;
                        pppppiVar17[6] = ppppiVar24;
                        pppppiVar17[7] = (int ****)pppiStack_168;
                        pppppiVar17[8] = (int ****)pppiStack_164;
                      }
                      pppppiVar17[2] = (int ****)ppppppiVar19;
                      *pppppiVar17 = (int ****)0x0;
                      pppppiVar17[1] = (int ****)0x0;
                      *ppppppiVar4 = pppppiVar17;
                      ppppppiVar16 = (int ******)*pppppiStack_198;
                      if (ppppppiVar16 != (int ******)0x0) {
                        pppppiStack_198 = (int *****)ppppppiVar16;
                      }
                      ppppppiVar4 = (int ******)*ppppppiVar4;
                      bVar32 = (int ******)pppppiStack_194 == ppppppiVar4;
                      if (bVar32) {
                        ppppppiVar16 = (int ******)0x1;
                      }
                      uVar21 = SUB41(ppppppiVar16,0);
                      if (!bVar32) {
                        uVar21 = 0;
                      }
                      *(undefined1 *)(ppppppiVar4 + 3) = uVar21;
                      if (!bVar32) {
                        do {
                          ppppppiVar16 = (int ******)ppppppiVar4[2];
                          if (*(char *)(ppppppiVar16 + 3) != '\0') break;
                          ppppppiVar19 = (int ******)ppppppiVar16[2];
                          ppppppiVar30 = (int ******)*ppppppiVar19;
                          if (ppppppiVar16 == ppppppiVar30) {
                            ppppppiVar30 = (int ******)ppppppiVar19[1];
                            if ((ppppppiVar30 == (int ******)0x0) ||
                               (*(char *)(ppppppiVar30 + 3) != '\0')) {
                              if ((int ******)*ppppppiVar16 != ppppppiVar4) {
                                pppppiVar17 = ppppppiVar16[1];
                                pppppiVar6 = (int *****)*pppppiVar17;
                                ppppppiVar16[1] = pppppiVar6;
                                if (pppppiVar6 != (int *****)0x0) {
                                  pppppiVar6[2] = (int ****)ppppppiVar16;
                                  ppppppiVar19 = (int ******)ppppppiVar16[2];
                                }
                                pppppiVar17[2] = (int ****)ppppppiVar19;
                                ppppppiVar4 = (int ******)*ppppppiVar19;
                                if (ppppppiVar16 == ppppppiVar4) {
                                  *ppppppiVar19 = pppppiVar17;
                                }
                                if (ppppppiVar16 != ppppppiVar4) {
                                  ppppppiVar19[1] = pppppiVar17;
                                }
                                *pppppiVar17 = (int ****)ppppppiVar16;
                                ppppppiVar16[2] = pppppiVar17;
                                ppppppiVar4 = ppppppiVar16;
                              }
                              pppppiVar6 = ppppppiVar4[2];
                              *(undefined1 *)(pppppiVar6 + 3) = 1;
                              ppppiVar24 = pppppiVar6[2];
                              *(undefined1 *)(ppppiVar24 + 3) = 0;
                              pppiVar20 = *ppppiVar24;
                              pppiVar13 = (int ***)pppiVar20[1];
                              *ppppiVar24 = pppiVar13;
                              if (pppiVar13 != (int ***)0x0) {
                                pppiVar13[2] = (int **)ppppiVar24;
                              }
                              pppiVar13 = ppppiVar24[2];
                              pppiVar20[2] = (int **)pppiVar13;
                              ppppiVar9 = (int ****)*pppiVar13;
                              if (ppppiVar24 == ppppiVar9) {
                                *pppiVar13 = (int **)pppiVar20;
                              }
                              if (ppppiVar24 != ppppiVar9) {
                                pppiVar13[1] = (int **)pppiVar20;
                              }
                              pppiVar20[1] = (int **)ppppiVar24;
                              ppppiVar24[2] = pppiVar20;
                              break;
                            }
                          }
                          else if ((ppppppiVar30 == (int ******)0x0) ||
                                  (*(char *)(ppppppiVar30 + 3) != '\0')) {
                            if ((int ******)*ppppppiVar16 == ppppppiVar4) {
                              pppppiVar6 = ppppppiVar4[1];
                              *ppppppiVar16 = pppppiVar6;
                              if (pppppiVar6 != (int *****)0x0) {
                                pppppiVar6[2] = (int ****)ppppppiVar16;
                                ppppppiVar19 = (int ******)ppppppiVar16[2];
                              }
                              ppppppiVar4[2] = (int *****)ppppppiVar19;
                              ppppppiVar30 = (int ******)*ppppppiVar19;
                              if (ppppppiVar16 == ppppppiVar30) {
                                *ppppppiVar19 = (int *****)ppppppiVar4;
                              }
                              if (ppppppiVar16 != ppppppiVar30) {
                                ppppppiVar19[1] = (int *****)ppppppiVar4;
                              }
                              ppppppiVar4[1] = (int *****)ppppppiVar16;
                              ppppppiVar16[2] = (int *****)ppppppiVar4;
                              ppppppiVar4 = ppppppiVar16;
                            }
                            pppppiVar6 = ppppppiVar4[2];
                            *(undefined1 *)(pppppiVar6 + 3) = 1;
                            ppppiVar24 = pppppiVar6[2];
                            *(undefined1 *)(ppppiVar24 + 3) = 0;
                            pppiVar20 = ppppiVar24[1];
                            pppiVar13 = (int ***)*pppiVar20;
                            ppppiVar24[1] = pppiVar13;
                            if (pppiVar13 != (int ***)0x0) {
                              pppiVar13[2] = (int **)ppppiVar24;
                            }
                            pppiVar13 = ppppiVar24[2];
                            pppiVar20[2] = (int **)pppiVar13;
                            ppppiVar9 = (int ****)*pppiVar13;
                            if (ppppiVar24 == ppppiVar9) {
                              *pppiVar13 = (int **)pppiVar20;
                            }
                            if (ppppiVar24 != ppppiVar9) {
                              pppiVar13[1] = (int **)pppiVar20;
                            }
                            *pppiVar20 = (int **)ppppiVar24;
                            ppppiVar24[2] = pppiVar20;
                            break;
                          }
                          *(undefined1 *)(ppppppiVar16 + 3) = 1;
                          *(bool *)(ppppppiVar19 + 3) = (int ******)pppppiStack_194 == ppppppiVar19;
                          *(undefined1 *)(ppppppiVar30 + 3) = 1;
                          ppppppiVar4 = ppppppiVar19;
                        } while ((int ******)pppppiStack_194 != ppppppiVar19);
                      }
                      ppppiStack_190 = (int ****)((int)ppppiStack_190 + 1);
                    }
                    if ((int)auStack_174 << 0x1f < 0) {
                      FUN_0c39ce9c(auStack_174);
                    }
                    goto joined_r0x0c39f078;
                  }
LAB_0c39f22a:
                  FUN_0c39ce9c(auStack_18c);
                }
                else if (auStack_18c[0] >> 1 != 0) {
                  if (uStack_1b4 != 0 ||
                      uStack_1b4 < ((uint)((int)ppppiVar9 + (int)ppppiVar10) <= uStack_1b8)) {
                    auStack_174 = auStack_18c;
                    pppppiStack_170 = pppppiStack_188;
                    ppppiStack_16c = ppppiStack_184;
                    goto LAB_0c39f182;
                  }
LAB_0c39eeac:
                  FUN_0c395238(auStack_174,0x2cc09ef4,4,0x2cc0a72c,0xbc,0x2cc0a6d4);
                  FUN_0c9b2588(abStack_1a0,&ppppiStack_160);
                  pppppiVar6 = (int *****)(uint)abStack_1a0[0];
                  if (pppppiVar6 != (int *****)0x0) {
                    ppppiVar24 = (int ****)ppppiStack_160[-3];
                    iVar3 = 0x2cc0a834;
                    uVar25 = *(uint *)((int)auStack_114 + (int)ppppiVar24);
                    if ((*(uint *)((int)auStack_15c + (int)ppppiVar24) & 0xb0) == 0x20) {
                      iVar3 = 0x2cc0a83f;
                    }
                    piVar28 = *(int **)((int)auStack_15c + (int)(ppppiVar24 + 5));
                    if (uVar25 == 0xffffffff) {
                      FUN_0c9b212c(&uStack_180,(int)ppppiVar24 + (int)&ppppiStack_160);
                      piVar5 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
                      uVar25 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
                      FUN_0c9b60ec(&uStack_180);
                      *(uint *)((int)auStack_114 + (int)ppppiVar24) = uVar25;
                    }
                    if (piVar28 != (int *)0x0) {
                      iVar26 = *(int *)((int)auStack_15c + (int)(ppppiVar24 + 2));
                      if ((iVar3 + -0x2cc0a834 < 1) ||
                         (iVar8 = (**(code **)(*piVar28 + 0x30))(piVar28),
                         iVar3 + -0x2cc0a834 == iVar8)) {
                        if (iVar26 < 0xb) {
                          iVar26 = 0xb;
                        }
                        iVar26 = iVar26 + -0xb;
                        if (iVar26 != 0) {
                          FUN_0c9c273c(&uStack_180,iVar26,uVar25 & 0xff);
                          iVar14 = uStack_180 << 0x1f;
                          iVar8 = iVar14;
                          if (iVar14 < 0) {
                            iVar8 = iStack_178;
                          }
                          if (iVar14 >= 0) {
                            iVar8 = (int)&uStack_180 + 1;
                          }
                          iVar8 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar8,iVar26);
                          if (iVar8 != iVar26) {
                            if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                              FUN_0c39ce9c(&uStack_180);
                            }
                            goto LAB_0c39ef2e;
                          }
                          if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                            FUN_0c39ce9c(&uStack_180);
                          }
                        }
                        iVar26 = 0x2cc0a83f - iVar3;
                        if ((iVar26 < 1) ||
                           (iVar3 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar3,iVar26),
                           iVar26 == iVar3)) {
                          pppppiVar6 = (int *****)0x0;
                          *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
                          goto LAB_0c39ef40;
                        }
                      }
                    }
LAB_0c39ef2e:
                    pppppiVar6 = (int *****)ppppiStack_160;
                    FUN_0c9b213c((int)ppppiStack_160[-3] + (int)&ppppiStack_160,
                                 *(uint *)((int)auStack_15c + (int)(ppppiStack_160[-3] + 3)) | 5);
                  }
LAB_0c39ef40:
                  FUN_0c9b27e8(abStack_1a0);
                  bVar32 = ((uint)auStack_18c & 1) == 0;
                  if (bVar32) {
                    pppppiVar6 = (int *****)(auStack_18c + 1);
                  }
                  ppppppiVar16 = (int ******)pppppiStack_188;
                  pppppiVar17 = (int *****)ppppiStack_184;
                  if (bVar32) {
                    ppppppiVar16 = (int ******)(((uint)auStack_18c & 0xff) >> 1);
                    pppppiVar17 = pppppiVar6;
                  }
                  FUN_0c9b2588(abStack_1a0,&ppppiStack_160);
                  if (abStack_1a0[0] != 0) {
                    ppppiVar24 = (int ****)ppppiStack_160[-3];
                    pppppiVar6 = (int *****)((int)pppppiVar17 + (int)ppppppiVar16);
                    if ((*(uint *)((int)auStack_15c + (int)ppppiVar24) & 0xb0) != 0x20) {
                      pppppiVar6 = pppppiVar17;
                    }
                    uVar25 = *(uint *)((int)auStack_114 + (int)ppppiVar24);
                    piVar28 = *(int **)((int)auStack_15c + (int)(ppppiVar24 + 5));
                    if (uVar25 == 0xffffffff) {
                      FUN_0c9b212c(&uStack_180,(int)ppppiVar24 + (int)&ppppiStack_160);
                      piVar5 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
                      uVar25 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
                      FUN_0c9b60ec(&uStack_180);
                      *(uint *)((int)auStack_114 + (int)ppppiVar24) = uVar25;
                    }
                    if (piVar28 != (int *)0x0) {
                      iVar3 = *(int *)((int)auStack_15c + (int)(ppppiVar24 + 2));
                      iVar26 = (int)pppppiVar6 - (int)pppppiVar17;
                      if ((int)ppppppiVar16 < iVar3) {
                        if ((iVar26 < 1) ||
                           (iVar8 = (**(code **)(*piVar28 + 0x30))(piVar28,pppppiVar17),
                           iVar8 == iVar26)) {
                          iVar3 = iVar3 - (int)ppppppiVar16;
                          FUN_0c9c273c(&uStack_180,iVar3,uVar25 & 0xff);
                          bVar32 = (int)(uStack_180 << 0x1f) < 0;
                          iVar26 = extraout_r1_09;
                          if (bVar32) {
                            iVar26 = iStack_178;
                          }
                          if (!bVar32) {
                            iVar26 = (int)&uStack_180 + 1;
                          }
                          iVar26 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar26,iVar3);
                          if (iVar3 == iVar26) {
                            if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                              FUN_0c39ce9c(&uStack_180);
                            }
                            goto LAB_0c39f8a4;
                          }
                          if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                            FUN_0c39ce9c(&uStack_180);
                          }
                        }
                      }
                      else if ((iVar26 < 1) ||
                              (iVar3 = (**(code **)(*piVar28 + 0x30))(piVar28,pppppiVar17),
                              iVar3 == iVar26)) {
LAB_0c39f8a4:
                        iVar3 = ((int)pppppiVar17 + (int)ppppppiVar16) - (int)pppppiVar6;
                        if ((iVar3 < 1) ||
                           (iVar26 = (**(code **)(*piVar28 + 0x30))(piVar28,pppppiVar6,iVar3),
                           iVar3 == iVar26)) {
                          *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
                          goto LAB_0c39efe6;
                        }
                      }
                    }
                    FUN_0c9b213c((int)ppppiStack_160[-3] + (int)&ppppiStack_160,
                                 *(uint *)((int)auStack_15c + (int)(ppppiStack_160[-3] + 3)) | 5);
                  }
LAB_0c39efe6:
                  FUN_0c9b27e8(abStack_1a0);
                  FUN_0c9b2588(abStack_1a0,&ppppiStack_160);
                  if (abStack_1a0[0] != 0) {
                    ppppiVar24 = (int ****)ppppiStack_160[-3];
                    iVar3 = 0x2cc0a840;
                    uVar25 = *(uint *)((int)auStack_114 + (int)ppppiVar24);
                    if ((*(uint *)((int)auStack_15c + (int)ppppiVar24) & 0xb0) == 0x20) {
                      iVar3 = 0x2cc0a84f;
                    }
                    piVar28 = *(int **)((int)auStack_15c + (int)(ppppiVar24 + 5));
                    if (uVar25 == 0xffffffff) {
                      FUN_0c9b212c(&uStack_180,(int)ppppiVar24 + (int)&ppppiStack_160);
                      piVar5 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
                      uVar25 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
                      FUN_0c9b60ec(&uStack_180);
                      *(uint *)((int)auStack_114 + (int)ppppiVar24) = uVar25;
                    }
                    if (piVar28 != (int *)0x0) {
                      iVar26 = *(int *)((int)auStack_15c + (int)(ppppiVar24 + 2));
                      if ((iVar3 + -0x2cc0a840 < 1) ||
                         (iVar8 = (**(code **)(*piVar28 + 0x30))(piVar28),
                         iVar3 + -0x2cc0a840 == iVar8)) {
                        if (iVar26 < 0xf) {
                          iVar26 = 0xf;
                        }
                        iVar26 = iVar26 + -0xf;
                        if (iVar26 != 0) {
                          FUN_0c9c273c(&uStack_180,iVar26,uVar25 & 0xff);
                          bVar32 = (int)(uStack_180 << 0x1f) < 0;
                          iVar8 = extraout_r1_10;
                          if (bVar32) {
                            iVar8 = iStack_178;
                          }
                          if (!bVar32) {
                            iVar8 = (int)&uStack_180 + 1;
                          }
                          iVar8 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar8,iVar26);
                          if (iVar26 != iVar8) {
                            if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                              FUN_0c39ce9c(&uStack_180);
                            }
                            goto LAB_0c39f054;
                          }
                          if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                            FUN_0c39ce9c(&uStack_180);
                          }
                        }
                        iVar26 = 0x2cc0a84f - iVar3;
                        if ((iVar26 < 1) ||
                           (iVar3 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar3,iVar26),
                           iVar26 == iVar3)) {
                          *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
                          goto LAB_0c39f066;
                        }
                      }
                    }
LAB_0c39f054:
                    FUN_0c9b213c((int)ppppiStack_160[-3] + (int)&ppppiStack_160,
                                 *(uint *)((int)auStack_15c + (int)(ppppiStack_160[-3] + 3)) | 5);
                  }
LAB_0c39f066:
                  FUN_0c9b27e8(abStack_1a0);
                  FUN_0c39529c(auStack_174);
joined_r0x0c39f078:
                  if ((int)auStack_18c << 0x1f < 0) goto LAB_0c39f22a;
                }
                uStack_1d0 = uStack_1d0 + 1;
              } while (iVar15 != uStack_1d0);
            }
            ppppppiVar16 = (int ******)FUN_0c9c1e5c(0x18);
            ppppiVar24 = ppppiStack_190;
            pppppiVar6 = pppppiStack_194;
            if (ppppppiVar16 == (int ******)0x0) {
              uVar25 = FUN_0c9c1e5c(0x18);
              if (uVar25 != 0) {
                ppppppiVar4 = (int ******)0xc;
                goto LAB_0c39f0e8;
              }
              *param_1 = 0;
            }
            else {
              *ppppppiVar16 = (int *****)0x2cda45a4;
              ppppppiVar16[1] = (int *****)0x0;
              ppppppiVar16[2] = (int *****)0x0;
              auStack_174 = (undefined1  [4])pppppiStack_198;
              pppppiStack_170 = pppppiStack_194;
              ppppiStack_16c = ppppiStack_190;
              if ((int *****)ppppiStack_190 == (int *****)0x0) {
                auStack_174 = (undefined1  [4])&pppppiStack_170;
                ppppppiVar16[4] = pppppiStack_194;
                ppppppiVar16[5] = (int *****)0x0;
                ppppppiVar16[3] = (int *****)(ppppppiVar16 + 4);
                if ((int ******)pppppiStack_194 != (int ******)0x0) {
LAB_0c39f0d2:
                  FUN_0c39ceb4(pppppiVar6);
                }
              }
              else {
                pppppiStack_194 = (int *****)0x0;
                pppppiVar6[2] = (int ****)&pppppiStack_170;
                ppppiStack_190 = (int ****)0x0;
                ppppppiVar16[3] = pppppiStack_198;
                ppppppiVar16[4] = pppppiVar6;
                ppppppiVar16[5] = (int *****)ppppiVar24;
                pppppiStack_198 = (int *****)&pppppiStack_194;
                if ((int *****)ppppiVar24 == (int *****)0x0) {
                  ppppppiVar16[3] = (int *****)(ppppppiVar16 + 4);
                  goto LAB_0c39f0d2;
                }
                pppppiVar6[2] = (int ****)(ppppppiVar16 + 4);
              }
              uVar25 = FUN_0c9c1e5c(0x18);
              ppppppiVar4 = ppppppiVar16 + 3;
              if (uVar25 == 0) {
                *param_1 = 0;
                pppppiVar6 = ppppppiVar16[1];
                ppppppiVar16[1] = (int *****)((int)pppppiVar6 + -1);
                if (pppppiVar6 == (int *****)0x0) {
                  (*(code *)(*ppppppiVar16)[2])(ppppppiVar16);
                  FUN_0c9c1c5c(ppppppiVar16);
                }
              }
              else {
LAB_0c39f0e8:
                FUN_0c39392c(&uStack_180,auStack_1bc);
                auStack_174 = (undefined1  [4])ppppppiVar4;
                pppppiStack_170 = (int *****)ppppppiVar16;
                FUN_0c39da00(uVar25,param_2,&uStack_180);
                pppppiVar6 = pppppiStack_170;
                *param_1 = uVar25;
                if (((int ******)pppppiStack_170 != (int ******)0x0) &&
                   (pppppiVar17 = (int *****)pppppiStack_170[1],
                   pppppiStack_170[1] = (int ****)((int)pppppiVar17 + -1),
                   pppppiVar17 == (int *****)0x0)) {
                  (*(code *)(*pppppiStack_170)[2])(pppppiStack_170);
                  FUN_0c9c1c5c(pppppiVar6);
                }
                FUN_0c393944(&uStack_180);
              }
            }
            if ((int ******)pppppiStack_194 != (int ******)0x0) {
              FUN_0c39ceb4();
            }
            FUN_0c39a0dc(auStack_1a8);
          }
          if (iVar23 != 0) {
            FUN_0c9c1eb8();
          }
        }
        FUN_0c39a0dc(auStack_1b0);
        goto LAB_0c39daac;
      }
      FUN_0c395238(auStack_174,0x2cc09ef4,4,0x2cc0a72c,0x86,0x2cc0a6d4);
      FUN_0c9b2588(auStack_18c,&ppppiStack_160);
      if (auStack_18c[0] == '\0') goto LAB_0c39ddfc;
      ppppiVar24 = (int ****)ppppiStack_160[-3];
      uVar25 = *(uint *)((int)auStack_114 + (int)ppppiVar24);
      bVar32 = (*(uint *)((int)auStack_15c + (int)ppppiVar24) & 0xb0) == 0x20;
      if (bVar32) {
        unaff_r9 = 0x13;
      }
      uVar22 = 0x2cc0a794;
      if (bVar32) {
        iVar3 = 0;
        uVar22 = 0x2cc0a7a7;
      }
      else {
        iVar3 = 0x13;
        unaff_r9 = 0;
      }
      piVar28 = *(int **)((int)auStack_15c + (int)(ppppiVar24 + 5));
      if (uVar25 == 0xffffffff) {
        FUN_0c9b212c(&uStack_180,(int)ppppiVar24 + (int)&ppppiStack_160);
        piVar5 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
        uVar25 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
        FUN_0c9b60ec(&uStack_180);
        *(uint *)((int)auStack_114 + (int)ppppiVar24) = uVar25;
      }
      if (piVar28 == (int *)0x0) {
LAB_0c39dde8:
        FUN_0c9b213c((int)ppppiStack_160[-3] + (int)&ppppiStack_160,
                     *(uint *)((int)auStack_15c + (int)(ppppiStack_160[-3] + 3)) | 5);
      }
      else {
        iVar15 = *(int *)((int)auStack_15c + (int)(ppppiVar24 + 2));
        if (0x13 < iVar15) {
          if ((unaff_r9 == 0) ||
             (iVar23 = (**(code **)(*piVar28 + 0x30))(piVar28,0x2cc0a794,0x13), iVar23 == 0x13)) {
            iVar15 = iVar15 + -0x13;
            FUN_0c9c273c(&uStack_180,iVar15,uVar25 & 0xff);
            bVar32 = (int)(uStack_180 << 0x1f) < 0;
            iVar23 = extraout_r1_01;
            if (bVar32) {
              iVar23 = iStack_178;
            }
            if (!bVar32) {
              iVar23 = (int)&uStack_180 + 1;
            }
            iVar23 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar23,iVar15);
            if (iVar15 == iVar23) {
              if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
                FUN_0c39ce9c(&uStack_180);
              }
              goto LAB_0c39e854;
            }
            if ((int)((uStack_180 & 0xff) << 0x1f) < 0) {
              FUN_0c39ce9c(&uStack_180);
            }
          }
          goto LAB_0c39dde8;
        }
        if ((unaff_r9 != 0) &&
           (iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,0x2cc0a794,0x13), iVar15 != 0x13))
        goto LAB_0c39dde8;
LAB_0c39e854:
        if (iVar3 == 0) {
          *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
        }
        else {
          iVar3 = (**(code **)(*piVar28 + 0x30))(piVar28,uVar22,0x13);
          if (iVar3 != 0x13) goto LAB_0c39dde8;
          *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
        }
      }
LAB_0c39ddfc:
      FUN_0c9b27e8(auStack_18c);
      if ((int)((uint)*param_2 << 0x1f) < 0) {
        uVar25 = *(uint *)(param_2 + 4);
        pbVar29 = *(byte **)(param_2 + 8);
      }
      else {
        pbVar29 = param_2 + 1;
        uVar25 = (uint)(*param_2 >> 1);
      }
      FUN_0c9b2588(auStack_18c,&ppppiStack_160);
      if (auStack_18c[0] != '\0') {
        ppppiVar24 = (int ****)ppppiStack_160[-3];
        uStack_1d4 = *(uint *)((int)auStack_114 + (int)ppppiVar24);
        pbVar12 = pbVar29 + uVar25;
        if ((*(uint *)((int)auStack_15c + (int)ppppiVar24) & 0xb0) != 0x20) {
          pbVar12 = pbVar29;
        }
        piVar28 = *(int **)((int)auStack_15c + (int)(ppppiVar24 + 5));
        if (uStack_1d4 == 0xffffffff) {
          FUN_0c9b212c(&uStack_180,(int)ppppiVar24 + (int)&ppppiStack_160);
          piVar5 = (int *)FUN_0c9b67e0(&uStack_180,0x20120084);
          uStack_1d4 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
          FUN_0c9b60ec(&uStack_180);
          *(uint *)((int)auStack_114 + (int)ppppiVar24) = uStack_1d4;
        }
        if (piVar28 != (int *)0x0) {
          iVar15 = *(int *)((int)auStack_15c + (int)(ppppiVar24 + 2));
          iVar3 = (int)pbVar12 - (int)pbVar29;
          if (iVar15 <= (int)uVar25) {
            if ((iVar3 < 1) ||
               (iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,pbVar29), iVar15 == iVar3)) {
LAB_0c39de80:
              iVar3 = (int)(pbVar29 + uVar25) - (int)pbVar12;
              if ((iVar3 < 1) ||
                 (iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,pbVar12,iVar3), iVar3 == iVar15))
              {
                *(undefined4 *)((int)auStack_15c + (int)(ppppiVar24 + 2)) = 0;
                goto LAB_0c39de9e;
              }
            }
            goto LAB_0c39dfea;
          }
          if ((0 < iVar3) &&
             (iVar23 = (**(code **)(*piVar28 + 0x30))(piVar28,pbVar29), iVar23 != iVar3))
          goto LAB_0c39dfea;
          iVar15 = iVar15 - uVar25;
          FUN_0c9c273c(&uStack_180,iVar15,uStack_1d4 & 0xff);
          bVar32 = (int)(uStack_180 << 0x1f) < 0;
          iVar3 = extraout_r1_00;
          if (bVar32) {
            iVar3 = iStack_178;
          }
          if (!bVar32) {
            iVar3 = (int)&uStack_180 + 1;
          }
          iVar3 = (**(code **)(*piVar28 + 0x30))(piVar28,iVar3,iVar15);
          uVar31 = uStack_180 & 0xff;
          if (iVar3 == iVar15) {
            if ((int)(uVar31 << 0x1f) < 0) {
              FUN_0c39ce9c(&uStack_180);
            }
            goto LAB_0c39de80;
          }
LAB_0c39e1e6:
          if ((int)(uVar31 << 0x1f) < 0) {
            FUN_0c39ce9c(&uStack_180);
          }
        }
        goto LAB_0c39dfea;
      }
    }
LAB_0c39de9e:
    ppppiStack_1c8 = (int ****)auStack_174;
    puStack_1cc = auStack_18c;
    FUN_0c9b27e8(puStack_1cc);
    FUN_0c39529c(ppppiStack_1c8);
    *param_1 = 0;
    goto LAB_0c39daac;
  }
  FUN_0c395238(auStack_d8,0x2cc09ef4,4,0x2cc0a72c,0x79,0x2cc0a6d4);
  FUN_0c9b2588(&uStack_180,&iStack_c4);
  if ((char)uStack_180 == '\0') goto LAB_0c39dbea;
  iVar3 = *(int *)(iStack_c4 + -0xc);
  bVar32 = (*(uint *)((int)auStack_c0 + iVar3) & 0xb0) == 0x20;
  if (bVar32) {
    iVar15 = 0;
  }
  else {
    iVar15 = 0x14;
  }
  uVar22 = 0x2cc0a760;
  if (bVar32) {
    uVar22 = 0x2cc0a774;
    iVar23 = 0x14;
  }
  else {
    iVar23 = 0;
  }
  piVar28 = *(int **)((int)auStack_c0 + iVar3 + 0x14);
  if (*(uint *)((int)auStack_78 + iVar3) == 0xffffffff) {
    FUN_0c9b212c(auStack_174,(int)auStack_c0 + iVar3 + -4);
    piVar5 = (int *)FUN_0c9b67e0(auStack_174,0x20120084);
    uVar25 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
    FUN_0c9b60ec(auStack_174);
    *(uint *)((int)auStack_78 + iVar3) = uVar25;
  }
  else {
    uVar25 = *(uint *)((int)auStack_78 + iVar3) & 0xff;
  }
  if (piVar28 == (int *)0x0) {
LAB_0c39dbd2:
    FUN_0c9b213c((int)auStack_c0 + *(int *)(iStack_c4 + -0xc) + -4,
                 *(uint *)((int)auStack_c0 + *(int *)(iStack_c4 + -0xc) + 0xc) | 5);
  }
  else {
    iVar26 = *(int *)((int)auStack_c0 + iVar3 + 8);
    if (0x14 < iVar26) {
      if ((iVar23 == 0) ||
         (iVar23 = (**(code **)(*piVar28 + 0x30))(piVar28,0x2cc0a760,0x14), iVar23 == 0x14)) {
        ppppppiVar16 = (int ******)(iVar26 + -0x14);
        if ((int)ppppppiVar16 < 0xb) {
          auStack_174[0] = (char)ppppppiVar16 * '\x02';
          pppppiVar6 = (int *****)(auStack_174 + 1);
        }
        else {
          uVar31 = iVar26 - 4U & 0xfffffff0;
          pppppiVar6 = (int *****)FUN_0c9c1e5c(uVar31);
          auStack_174 = (undefined1  [4])(uVar31 | 1);
          pppppiStack_170 = (int *****)ppppppiVar16;
          ppppiStack_16c = (int ****)pppppiVar6;
        }
        ppppiStack_1c8 = (int ****)auStack_174;
        iVar23 = func_0x0c596e18(pppppiVar6,uVar25);
        *(undefined1 *)(iVar23 + (int)ppppppiVar16) = 0;
        bVar32 = (int)auStack_174 << 0x1f < 0;
        if (bVar32) {
          ppppiStack_1c8 = ppppiStack_16c;
        }
        if (!bVar32) {
          ppppiStack_1c8 = (int ****)(auStack_174 + 1);
        }
        ppppppiVar4 = (int ******)(**(code **)(*piVar28 + 0x30))(piVar28,ppppiStack_1c8);
        if (ppppppiVar16 == ppppppiVar4) {
          if ((int)(((uint)auStack_174 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(ppppiStack_16c,(uint)auStack_174 & 0xfffffffe);
          }
          goto LAB_0c39e06e;
        }
        if ((int)(((uint)auStack_174 & 0xff) << 0x1f) < 0) {
          FUN_0c9c1eac(ppppiStack_16c,(uint)auStack_174 & 0xfffffffe);
        }
      }
      goto LAB_0c39dbd2;
    }
    if ((iVar23 != 0) &&
       (iVar23 = (**(code **)(*piVar28 + 0x30))(piVar28,0x2cc0a760,0x14), iVar23 != 0x14))
    goto LAB_0c39dbd2;
LAB_0c39e06e:
    if (iVar15 == 0) {
      *(undefined4 *)((int)auStack_c0 + iVar3 + 8) = 0;
    }
    else {
      iVar15 = (**(code **)(*piVar28 + 0x30))(piVar28,uVar22,0x14);
      if (iVar15 != 0x14) goto LAB_0c39dbd2;
      *(undefined4 *)((int)auStack_c0 + iVar3 + 8) = 0;
    }
  }
LAB_0c39dbea:
  FUN_0c9b27e8(&uStack_180);
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    uVar25 = *(uint *)(param_2 + 4);
    pbVar29 = *(byte **)(param_2 + 8);
  }
  else {
    pbVar29 = param_2 + 1;
    uVar25 = (uint)(*param_2 >> 1);
  }
  FUN_0c9b2588(&uStack_180,&iStack_c4);
  if ((char)uStack_180 != '\0') {
    iVar3 = *(int *)(iStack_c4 + -0xc);
    pbVar12 = pbVar29 + uVar25;
    if ((*(uint *)((int)auStack_c0 + iVar3) & 0xb0) != 0x20) {
      pbVar12 = pbVar29;
    }
    piVar28 = *(int **)((int)auStack_c0 + iVar3 + 0x14);
    if (*(uint *)((int)auStack_78 + iVar3) == 0xffffffff) {
      FUN_0c9b212c(auStack_174,(int)auStack_c0 + iVar3 + -4);
      piVar5 = (int *)FUN_0c9b67e0(auStack_174,0x20120084);
      uVar31 = (**(code **)(*piVar5 + 0x1c))(piVar5,0x20);
      FUN_0c9b60ec(auStack_174);
      *(uint *)((int)auStack_78 + iVar3) = uVar31;
    }
    else {
      uVar31 = *(uint *)((int)auStack_78 + iVar3) & 0xff;
    }
    if (piVar28 != (int *)0x0) {
      iVar23 = *(int *)((int)auStack_c0 + iVar3 + 8);
      iVar15 = (int)pbVar12 - (int)pbVar29;
      if ((int)uVar25 < iVar23) {
        if ((iVar15 < 1) ||
           (iVar26 = (**(code **)(*piVar28 + 0x30))(piVar28,pbVar29), iVar26 == iVar15)) {
          ppppppiVar16 = (int ******)(iVar23 - uVar25);
          if ((int)ppppppiVar16 < 0xb) {
            auStack_174[0] = (char)ppppppiVar16 * '\x02';
            pppppiVar6 = (int *****)(auStack_174 + 1);
          }
          else {
            pppppiVar6 = (int *****)FUN_0c9c1e5c((uint)(ppppppiVar16 + 4) & 0xfffffff0);
            auStack_174 = (undefined1  [4])((uint)(ppppppiVar16 + 4) & 0xfffffff0 | 1);
            pppppiStack_170 = (int *****)ppppppiVar16;
            ppppiStack_16c = (int ****)pppppiVar6;
          }
          uVar33 = func_0x0c596e18(pppppiVar6,uVar31,ppppppiVar16);
          *(undefined1 *)((int)uVar33 + (int)ppppppiVar16) = 0;
          bVar32 = (int)auStack_174 << 0x1f < 0;
          pppppiVar6 = (int *****)((ulonglong)uVar33 >> 0x20);
          if (bVar32) {
            pppppiVar6 = (int *****)ppppiStack_16c;
          }
          if (!bVar32) {
            pppppiVar6 = (int *****)(auStack_174 + 1);
          }
          ppppppiVar4 = (int ******)(**(code **)(*piVar28 + 0x30))(piVar28,pppppiVar6,ppppppiVar16);
          if (ppppppiVar4 == ppppppiVar16) {
            if ((int)(((uint)auStack_174 & 0xff) << 0x1f) < 0) {
              FUN_0c9c1eac(ppppiStack_16c,(uint)auStack_174 & 0xfffffffe);
            }
            goto LAB_0c39e038;
          }
          if ((int)(((uint)auStack_174 & 0xff) << 0x1f) < 0) {
            FUN_0c9c1eac(ppppiStack_16c,(uint)auStack_174 & 0xfffffffe);
          }
        }
      }
      else if ((iVar15 < 1) ||
              (iVar23 = (**(code **)(*piVar28 + 0x30))(piVar28,pbVar29), iVar23 == iVar15)) {
LAB_0c39e038:
        iVar15 = (int)(pbVar29 + uVar25) - (int)pbVar12;
        if ((iVar15 < 1) ||
           (iVar23 = (**(code **)(*piVar28 + 0x30))(piVar28,pbVar12,iVar15), iVar15 == iVar23)) {
          *(undefined4 *)((int)auStack_c0 + iVar3 + 8) = 0;
          goto LAB_0c39dce2;
        }
      }
    }
    FUN_0c9b213c((int)auStack_c0 + *(int *)(iStack_c4 + -0xc) + -4,
                 *(uint *)((int)auStack_c0 + *(int *)(iStack_c4 + -0xc) + 0xc) | 5);
  }
LAB_0c39dce2:
  FUN_0c9b27e8(&uStack_180);
  FUN_0c39529c(auStack_d8);
  *param_1 = 0;
LAB_0c39daac:
  FUN_0c393944(auStack_1bc);
  FUN_0c39a348(auStack_1c0);
  return param_1;
}


