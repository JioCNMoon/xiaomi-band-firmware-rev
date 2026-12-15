// FUN_0c8b4e54 @ 0xc8b4e54  (thumb)

undefined4 FUN_0c8b4e54(int param_1,int param_2,int *param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  undefined4 *puVar16;
  int *piVar17;
  int *piVar18;
  int iVar19;
  int iStack_38;
  
  if (((param_1 == 0) || (param_3 == (int *)0x0)) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc7af0,0x2cc66bd0,0x2cdfc84c);
    return 0xffffffff;
  }
  iVar4 = FUN_0c8fd2c8();
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  iVar5 = FUN_0c1ff578();
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc830,0x2ccd9bf8);
  }
  else {
    iVar6 = FUN_0c1ff808(iVar5,0x2ccc7b1c);
    if (iVar6 == 0) {
      uVar8 = 0x2cc59bb0;
LAB_0c8b524c:
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc830,uVar8);
    }
    else {
      iVar7 = FUN_0c1ff808(iVar6,0x2ccc7b28);
      if (iVar7 == 0) {
        uVar8 = 0x2cce99dc;
        goto LAB_0c8b524c;
      }
      FUN_0ca46938(param_2,0x40,0x2cbe8de4,*(undefined4 *)(iVar7 + 0x10));
      iVar7 = FUN_0c1ff808(iVar6,0x2ccc7b3c);
      if (iVar7 == 0) {
        uVar8 = 0x2cc1131c;
        goto LAB_0c8b524c;
      }
      uVar8 = FUN_0ca4803c(*(undefined4 *)(iVar7 + 0x10));
      *(undefined4 *)(param_2 + 0x40) = uVar8;
      FUN_0ca4ef40(6,0,0x2ccc7b4c,0x2cc66bd0,0x2cdfc830,uVar8);
      iVar6 = FUN_0c1ff808(iVar6,0x2ccc7b6c);
      if (iVar6 != 0) {
        uVar8 = FUN_0ca4803c(*(undefined4 *)(iVar7 + 0x10));
        *(undefined4 *)(param_2 + 0x44) = uVar8;
        FUN_0ca4ef40(6,0,0x2ccc7b7c,0x2cc66bd0,0x2cdfc830,uVar8);
      }
      iVar6 = FUN_0c1ff808(iVar5,0x2ccc7b98);
      if (iVar6 == 0) {
        uVar8 = 0x2cbe2198;
        goto LAB_0c8b524c;
      }
      iVar7 = FUN_0c1ff7bc();
      if (0 < iVar7) {
        iStack_38 = 0;
        do {
          puVar9 = (undefined4 *)ps_record_2(1,200);
          if (puVar9 == (undefined4 *)0x0) {
            uVar8 = 0x2ccc7bd4;
            goto LAB_0c8b524c;
          }
          puVar16 = (undefined4 *)param_3[1];
          *puVar9 = param_3;
          puVar9[1] = puVar16;
          *puVar16 = puVar9;
          param_3[1] = (int)puVar9;
          iVar10 = FUN_0c1ff7dc(iVar6,iStack_38);
          if (iVar10 == 0) {
            uVar8 = 0x2ccabcf4;
            goto LAB_0c8b524c;
          }
          iVar11 = FUN_0c1ff808(iVar10,0x2cc3c42c);
          if (iVar11 == 0) {
            uVar8 = 0x2cc3c42c;
            goto LAB_0c8b524c;
          }
          FUN_0ca46938(puVar9 + 2,0x40,0x2cbe8de4,*(undefined4 *)(iVar11 + 0x10));
          iVar11 = FUN_0c1ff808(iVar10,0x2ccceadc);
          if (iVar11 == 0) {
            uVar8 = 0x2ccceadc;
            goto LAB_0c8b524c;
          }
          FUN_0ca46938(puVar9 + 0x12,0x40,0x2cbe8de4,*(undefined4 *)(iVar11 + 0x10));
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7be0);
          if ((iVar11 != 0) && (iVar12 = FUN_0c1ff7bc(), 0 < iVar12)) {
            iVar19 = ps_record_2(iVar12,8);
            if (iVar19 == 0) {
              uVar8 = 0x2ccc5b38;
              goto LAB_0c8b5384;
            }
            iVar15 = 0;
            puVar9[0x2d] = iVar12;
            puVar9[0x2e] = iVar19;
            piVar17 = (int *)(iVar19 + 4);
            do {
              iVar19 = FUN_0c1ff7dc(iVar11,iVar15);
              if (iVar19 == 0) {
                uVar8 = 0x2ccc7bf4;
                goto LAB_0c8b5384;
              }
              iVar14 = FUN_0c1ff808(iVar19,0x2cc18548);
              uVar2 = FUN_0ca4803c(*(undefined4 *)(iVar14 + 0x10));
              *(undefined1 *)(piVar17 + -1) = uVar2;
              iVar19 = FUN_0c1ff808(iVar19,0x2cc1d3e4);
              iVar14 = func_0x0c5975d8(*(undefined4 *)(iVar19 + 0x10));
              iVar14 = ps_record_2(1,iVar14 + 1);
              if (iVar14 == 0) {
                uVar8 = 0x2ccc7c28;
                goto LAB_0c8b5384;
              }
              iVar15 = iVar15 + 1;
              func_0x0c596378(iVar14,*(undefined4 *)(iVar19 + 0x10));
              *piVar17 = iVar14;
              piVar17 = piVar17 + 2;
            } while (iVar12 != iVar15);
          }
          uVar8 = 0x2cbf4c2c;
          iVar11 = FUN_0c1ff808(iVar10,0x2cbf4c2c);
          if (iVar11 == 0) goto LAB_0c8b524c;
          uVar13 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
          uVar8 = 0x2cbd5034;
          puVar9[0x23] = uVar13;
          iVar11 = FUN_0c1ff808(iVar10,0x2cbd5034);
          if (iVar11 == 0) goto LAB_0c8b524c;
          uVar2 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
          uVar8 = 0x2cbdcb54;
          *(undefined1 *)(puVar9 + 0x22) = uVar2;
          iVar11 = FUN_0c1ff808(iVar10,0x2cbdcb54);
          if (iVar11 == 0) goto LAB_0c8b524c;
          iVar11 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
          if (iVar11 != 0) {
            iVar11 = 1;
          }
          *(char *)(puVar9 + 0x24) = (char)iVar11;
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7c4c);
          if (iVar11 == 0) {
            uVar8 = 0x2cbd5008;
            goto LAB_0c8b524c;
          }
          iVar11 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
          if (iVar11 != 0) {
            iVar11 = 1;
          }
          uVar8 = 0x2ccc7c58;
          *(char *)((int)puVar9 + 0x91) = (char)iVar11;
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7c58);
          if (iVar11 == 0) goto LAB_0c8b524c;
          iVar11 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
          if (iVar11 != 0) {
            iVar11 = 1;
          }
          *(char *)((int)puVar9 + 0x92) = (char)iVar11;
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7c64);
          if (iVar11 == 0) {
            uVar8 = 0x2ccc7c6c;
            goto LAB_0c8b524c;
          }
          iVar11 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
          if (iVar11 != 0) {
            iVar11 = 1;
          }
          *(char *)((int)puVar9 + 0x93) = (char)iVar11;
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7c74);
          if (iVar11 != 0) {
            iVar11 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
            if (iVar11 != 0) {
              iVar11 = 1;
            }
            *(char *)((int)puVar9 + 0x9a) = (char)iVar11;
          }
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7c84);
          if (iVar11 == 0) {
            uVar8 = 0x2ccc7c90;
            goto LAB_0c8b524c;
          }
          iVar11 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
          if (iVar11 != 0) {
            iVar11 = 1;
          }
          *(char *)(puVar9 + 0x25) = (char)iVar11;
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7c94);
          if (iVar11 != 0) {
            iVar11 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
            if (iVar11 != 0) {
              iVar11 = 1;
            }
            *(char *)((int)puVar9 + 0x95) = (char)iVar11;
          }
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7ca4);
          if (iVar11 != 0) {
            iVar11 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
            if (iVar11 != 0) {
              iVar11 = 1;
            }
            *(char *)((int)puVar9 + 0x96) = (char)iVar11;
          }
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7cbc);
          if (iVar11 != 0) {
            iVar11 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
            if (iVar11 != 0) {
              iVar11 = 1;
            }
            *(char *)((int)puVar9 + 0x97) = (char)iVar11;
          }
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7cd0);
          if (iVar11 != 0) {
            iVar11 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
            if (iVar11 != 0) {
              iVar11 = 1;
            }
            *(char *)((int)puVar9 + 0x9b) = (char)iVar11;
          }
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7ce0);
          if (iVar11 != 0) {
            uVar3 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
            *(undefined2 *)(puVar9 + 0x2f) = uVar3;
          }
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7cf4);
          if (iVar11 != 0) {
            iVar11 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
            if (iVar11 != 0) {
              iVar11 = 1;
            }
            *(char *)((int)puVar9 + 0x99) = (char)iVar11;
          }
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7d04);
          if (iVar11 != 0) {
            iVar11 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
          }
          uVar8 = 0x2ccc7d14;
          puVar9[0x30] = iVar11;
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7d14);
          if (iVar11 == 0) goto LAB_0c8b524c;
          uVar8 = FUN_0ca4803c(*(undefined4 *)(iVar11 + 0x10));
          puVar9[0x27] = uVar8;
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7d20);
          if (iVar11 == 0) {
LAB_0c8b5574:
            uVar8 = 0x2cbe0874;
            goto LAB_0c8b524c;
          }
          iVar12 = FUN_0c1ff7bc();
          puVar9[0x29] = iVar12;
          if (iVar12 != 0) {
            iVar19 = ps_record_2(iVar12,4);
            puVar9[0x2a] = iVar19;
            if (iVar19 == 0) {
              uVar8 = 0x2ccc7d40;
              goto LAB_0c8b524c;
            }
            iVar19 = 0;
            do {
              iVar15 = FUN_0c1ff7dc(iVar11,iVar19);
              if (iVar15 == 0) goto LAB_0c8b5344;
              uVar8 = FUN_0ca4803c(*(undefined4 *)(iVar15 + 0x10));
              *(undefined4 *)(puVar9[0x2a] + iVar19 * 4) = uVar8;
              iVar19 = iVar19 + 1;
            } while (iVar12 != iVar19);
          }
          iVar11 = FUN_0c1ff808(iVar10,0x2ccc7d2c);
          if (iVar11 == 0) {
            uVar8 = 0x2ccc7d2c;
            goto LAB_0c8b524c;
          }
          iVar12 = FUN_0c1ff7bc();
          puVar9[0x2b] = iVar12;
          if (iVar12 != 0) {
            iVar19 = ps_record_2(iVar12,4);
            puVar9[0x2c] = iVar19;
            if (iVar19 == 0) {
              uVar8 = 0x2ccc7d68;
              goto LAB_0c8b524c;
            }
            iVar19 = 0;
            do {
              iVar15 = FUN_0c1ff7dc(iVar11,iVar19);
              if (iVar15 == 0) goto LAB_0c8b5344;
              uVar8 = FUN_0ca4803c(*(undefined4 *)(iVar15 + 0x10));
              *(undefined4 *)(puVar9[0x2c] + iVar19 * 4) = uVar8;
              iVar19 = iVar19 + 1;
            } while (iVar12 != iVar19);
          }
          iVar10 = FUN_0c1ff808(iVar10,0x2ccc7d58);
          if (iVar10 == 0) goto LAB_0c8b5574;
          iVar11 = FUN_0c1ff7bc();
          if (0 < iVar11) {
            iVar12 = ps_record_2(iVar11,0x41);
            puVar9[0x28] = iVar12;
            if (iVar12 == 0) {
              uVar8 = 0x2ccc7d88;
              goto LAB_0c8b5384;
            }
            iVar19 = 0;
            while( true ) {
              iVar12 = iVar12 + iVar19 * 0x41;
              iVar15 = FUN_0c1ff7dc(iVar10,iVar19);
              if (iVar15 == 0) {
                uVar8 = 0x2ccc7db4;
                goto LAB_0c8b5384;
              }
              iVar14 = FUN_0c1ff808(iVar15,0x2ccceadc);
              if (iVar14 == 0) {
                uVar8 = 0x2ccc7de8;
                goto LAB_0c8b524c;
              }
              FUN_0ca46938(iVar12,0x40,0x2cbe8de4,*(undefined4 *)(iVar14 + 0x10));
              iVar15 = FUN_0c1ff808(iVar15,0x2cbd5034);
              if (iVar15 == 0) {
                uVar8 = 0x2ccc7df4;
                goto LAB_0c8b5384;
              }
              uVar2 = FUN_0ca4803c(*(undefined4 *)(iVar15 + 0x10));
              iVar19 = iVar19 + 1;
              *(undefined1 *)(iVar12 + 0x40) = uVar2;
              if (iVar11 == iVar19) break;
              iVar12 = puVar9[0x28];
            }
            iVar10 = puVar9[0x28];
            if (iVar10 != 0) {
              iVar11 = iVar11 * 0x41 + iVar10;
              do {
                if (*(char *)(iVar10 + 0x40) == '\x02') {
                  iVar10 = 1;
                  goto LAB_0c8b55a2;
                }
                iVar10 = iVar10 + 0x41;
              } while (iVar10 != iVar11);
              iVar10 = 0;
            }
LAB_0c8b55a2:
            *(char *)(puVar9 + 0x26) = (char)iVar10;
          }
          iStack_38 = iStack_38 + 1;
        } while (iVar7 != iStack_38);
        FUN_0c1feff0(iVar5);
        uVar8 = 0;
        goto LAB_0c8b52fa;
      }
      uVar8 = 0x2ccc7ba8;
LAB_0c8b5384:
      FUN_0ca4ef40(3,0,uVar8,0x2cc66bd0,0x2cdfc830);
    }
    FUN_0c1feff0(iVar5);
  }
  piVar17 = (int *)*param_3;
  while (param_3 != piVar17) {
    while( true ) {
      piVar17 = (int *)param_3[1];
      if (param_3 == piVar17) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc8b55fa);
        (*pcVar1)();
      }
      piVar18 = (int *)piVar17[1];
      *(int **)(*piVar17 + 4) = piVar18;
      *piVar18 = *piVar17;
      *piVar17 = 0;
      piVar17[1] = 0;
      if (piVar17[0x2a] != 0) {
        FUN_0ca57f88();
        piVar17[0x2a] = 0;
      }
      if (piVar17[0x2c] != 0) {
        FUN_0ca57f88();
        piVar17[0x2c] = 0;
      }
      if (piVar17[0x28] != 0) {
        FUN_0ca57f88();
        piVar17[0x28] = 0;
      }
      iVar5 = piVar17[0x2e];
      if (iVar5 == 0) break;
      iVar6 = piVar17[0x2d];
      if (0 < iVar6) {
        iVar7 = iVar5;
        do {
          if (*(int *)(iVar7 + 4) != 0) {
            FUN_0ca57f88();
            *(undefined4 *)(iVar7 + 4) = 0;
          }
          iVar7 = iVar7 + 8;
        } while (iVar7 != iVar5 + iVar6 * 8);
      }
      FUN_0ca57f88(iVar5);
      FUN_0ca57f88(piVar17);
      if (param_3 == (int *)*param_3) goto LAB_0c8b52f6;
    }
    FUN_0ca57f88(piVar17);
    piVar17 = (int *)*param_3;
  }
LAB_0c8b52f6:
  uVar8 = 0xffffffff;
LAB_0c8b52fa:
  FUN_0ca57f88(iVar4);
  return uVar8;
LAB_0c8b5344:
  uVar8 = 0x2cbf75a8;
  goto LAB_0c8b524c;
}


