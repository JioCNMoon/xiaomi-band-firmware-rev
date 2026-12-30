// FUN_0c9bde18 @ 0xc9bde18  (thumb)

undefined4 FUN_0c9bde18(int param_1,int param_2,int *param_3)

{
  code *pcVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iStack_30;
  
  if (((param_1 == 0) || (param_3 == (int *)0x0)) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2ccb06d4,0x2cb8991c,0x2cdbcaa8);
    return 0xffffffff;
  }
  iVar4 = FUN_0c4062cc();
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  iVar5 = FUN_0c175e18();
  if (iVar5 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbca8c,0x2cbcd084);
  }
  else {
    iVar6 = FUN_0c1760c8(iVar5,0x2ccb0700);
    if (iVar6 == 0) {
      uVar8 = 0x2cb655ec;
LAB_0c9be21a:
      FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbca8c,uVar8);
    }
    else {
      iVar7 = FUN_0c1760c8(iVar6,0x2ccb070c);
      if (iVar7 == 0) {
        uVar8 = 0x2ccb0720;
        goto LAB_0c9be21a;
      }
      FUN_0c12a8bc(param_2,0x40,0x2cb417c4,*(undefined4 *)(iVar7 + 0x10));
      iVar7 = FUN_0c1760c8(iVar6,0x2ccb072c);
      if (iVar7 == 0) {
        uVar8 = 0x2cc916e0;
        goto LAB_0c9be21a;
      }
      uVar8 = FUN_0c12bcd8(*(undefined4 *)(iVar7 + 0x10));
      *(undefined4 *)(param_2 + 0x40) = uVar8;
      FUN_0c130d20(6,0x2ccb073c,0x2cb8991c,0x2cdbca8c,uVar8);
      iVar6 = FUN_0c1760c8(iVar6,0x2ccb075c);
      if (iVar6 != 0) {
        uVar8 = FUN_0c12bcd8(*(undefined4 *)(iVar7 + 0x10));
        *(undefined4 *)(param_2 + 0x44) = uVar8;
        FUN_0c130d20(6,0x2ccb076c,0x2cb8991c,0x2cdbca8c,uVar8);
      }
      iVar6 = FUN_0c1760c8(iVar5,0x2ccb0788);
      if (iVar6 == 0) {
        uVar8 = 0x2cb3adfc;
        goto LAB_0c9be21a;
      }
      iVar7 = FUN_0c17607c();
      if (0 < iVar7) {
        iStack_30 = 0;
        do {
          piVar9 = (int *)async_complete_screen_state_change(1,200);
          if (piVar9 == (int *)0x0) {
            uVar8 = 0x2ccb07c4;
            goto LAB_0c9be21a;
          }
          iVar15 = *param_3;
          piVar9[1] = (int)param_3;
          *piVar9 = iVar15;
          *(int **)(iVar15 + 4) = piVar9;
          *param_3 = (int)piVar9;
          iVar15 = FUN_0c17609c(iVar6,iStack_30);
          if (iVar15 == 0) {
            uVar8 = 0x2cb98ef0;
            goto LAB_0c9be21a;
          }
          iVar10 = FUN_0c1760c8(iVar15,0x2cb2df40);
          if (iVar10 == 0) {
            FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbca8c,0x2cb2df40);
            goto LAB_0c9be228;
          }
          FUN_0c12a8bc(piVar9 + 2,0x40,0x2cb417c4,*(undefined4 *)(iVar10 + 0x10));
          iVar10 = FUN_0c1760c8(iVar15,0x2ccbbda8);
          if (iVar10 == 0) {
            FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbca8c,0x2ccbbda8);
            goto LAB_0c9be228;
          }
          FUN_0c12a8bc(piVar9 + 0x12,0x40,0x2cb417c4,*(undefined4 *)(iVar10 + 0x10));
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb07d0);
          if ((iVar10 != 0) && (iVar11 = FUN_0c17607c(), 0 < iVar11)) {
            iVar16 = async_complete_screen_state_change(iVar11,8);
            if (iVar16 == 0) {
              FUN_0c130d20(3,0x2ccae4d8,0x2cb8991c,0x2cdbca8c);
              goto LAB_0c9be228;
            }
            iVar14 = 0;
            piVar17 = (int *)(iVar16 + 4);
            do {
              iVar13 = FUN_0c17609c(iVar10,iVar14);
              if (iVar13 == 0) {
                FUN_0c130d20(3,0x2ccb07e4,0x2cb8991c,0x2cdbca8c);
                goto LAB_0c9be228;
              }
              iVar12 = FUN_0c1760c8(iVar13,0x2cbd9440);
              uVar2 = FUN_0c12bcd8(*(undefined4 *)(iVar12 + 0x10));
              *(undefined1 *)(piVar17 + -1) = uVar2;
              iVar13 = FUN_0c1760c8(iVar13,0x2cca78b0);
              uVar8 = *(undefined4 *)(iVar13 + 0x10);
              iVar13 = func_0x0ca00c88(uVar8);
              iVar13 = async_complete_screen_state_change(1,iVar13 + 1);
              if (iVar13 == 0) {
                FUN_0c130d20(3,0x2ccb0818,0x2cb8991c,0x2cdbca8c);
                goto LAB_0c9be228;
              }
              iVar14 = iVar14 + 1;
              func_0x0ca00600(iVar13,uVar8);
              *piVar17 = iVar13;
              piVar17 = piVar17 + 2;
            } while (iVar11 != iVar14);
            piVar9[0x2d] = iVar11;
            piVar9[0x2e] = iVar16;
          }
          uVar8 = 0x2cb60d24;
          iVar10 = FUN_0c1760c8(iVar15,0x2cb60d24);
          if (iVar10 == 0) {
LAB_0c9be396:
            FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbca8c,uVar8);
            goto LAB_0c9be228;
          }
          iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
          uVar8 = 0x2cc96c58;
          piVar9[0x23] = iVar10;
          iVar10 = FUN_0c1760c8(iVar15,0x2cc96c58);
          if (iVar10 == 0) goto LAB_0c9be396;
          uVar2 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
          uVar8 = 0x2cb36500;
          *(undefined1 *)(piVar9 + 0x22) = uVar2;
          iVar10 = FUN_0c1760c8(iVar15,0x2cb36500);
          if (iVar10 == 0) goto LAB_0c9be396;
          iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
          if (iVar10 != 0) {
            iVar10 = 1;
          }
          *(char *)(piVar9 + 0x24) = (char)iVar10;
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb083c);
          if (iVar10 == 0) {
            uVar8 = 0x2cc8f5e8;
            goto LAB_0c9be21a;
          }
          iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
          if (iVar10 != 0) {
            iVar10 = 1;
          }
          uVar8 = 0x2ccb0848;
          *(char *)((int)piVar9 + 0x91) = (char)iVar10;
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb0848);
          if (iVar10 == 0) goto LAB_0c9be396;
          iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
          if (iVar10 != 0) {
            iVar10 = 1;
          }
          *(char *)((int)piVar9 + 0x92) = (char)iVar10;
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb0854);
          if (iVar10 == 0) {
            uVar8 = 0x2ccb085c;
            goto LAB_0c9be21a;
          }
          iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
          if (iVar10 != 0) {
            iVar10 = 1;
          }
          *(char *)((int)piVar9 + 0x93) = (char)iVar10;
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb0864);
          if (iVar10 != 0) {
            iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
            if (iVar10 != 0) {
              iVar10 = 1;
            }
            *(char *)((int)piVar9 + 0x99) = (char)iVar10;
          }
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb0874);
          if (iVar10 == 0) {
            uVar8 = 0x2ccb0880;
            goto LAB_0c9be21a;
          }
          iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
          if (iVar10 != 0) {
            iVar10 = 1;
          }
          *(char *)(piVar9 + 0x25) = (char)iVar10;
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb0884);
          if (iVar10 == 0) {
            uVar8 = 0x2ccb088c;
            goto LAB_0c9be21a;
          }
          iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
          if (iVar10 != 0) {
            iVar10 = 1;
          }
          *(char *)((int)piVar9 + 0x97) = (char)iVar10;
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb0898);
          if (iVar10 != 0) {
            iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
            if (iVar10 != 0) {
              iVar10 = 1;
            }
            *(char *)((int)piVar9 + 0x95) = (char)iVar10;
          }
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb08a8);
          if (iVar10 != 0) {
            iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
            if (iVar10 != 0) {
              iVar10 = 1;
            }
            *(char *)((int)piVar9 + 0x96) = (char)iVar10;
          }
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb08c0);
          if (iVar10 != 0) {
            iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
            if (iVar10 != 0) {
              iVar10 = 1;
            }
            *(char *)((int)piVar9 + 0x9a) = (char)iVar10;
          }
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb08d0);
          if (iVar10 != 0) {
            uVar3 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
            *(undefined2 *)(piVar9 + 0x2f) = uVar3;
          }
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb08e4);
          if (iVar10 != 0) {
            iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
            if (iVar10 != 0) {
              iVar10 = 1;
            }
            *(char *)(piVar9 + 0x26) = (char)iVar10;
          }
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb08f4);
          if (iVar10 != 0) {
            iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
          }
          uVar8 = 0x2ccb0904;
          piVar9[0x30] = iVar10;
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb0904);
          if (iVar10 == 0) goto LAB_0c9be396;
          iVar10 = FUN_0c12bcd8(*(undefined4 *)(iVar10 + 0x10));
          piVar9[0x27] = iVar10;
          iVar10 = FUN_0c1760c8(iVar15,0x2cbccc70);
          if (iVar10 == 0) {
LAB_0c9be432:
            uVar8 = 0x2cb396dc;
            goto LAB_0c9be21a;
          }
          iVar11 = FUN_0c17607c();
          piVar9[0x29] = iVar11;
          if (iVar11 != 0) {
            iVar16 = async_complete_screen_state_change(iVar11,4);
            piVar9[0x2a] = iVar16;
            if (iVar16 == 0) {
              uVar8 = 0x2ccb0924;
              goto LAB_0c9be21a;
            }
            iVar16 = 0;
            do {
              iVar14 = FUN_0c17609c(iVar10,iVar16);
              if (iVar14 == 0) goto LAB_0c9be2a6;
              uVar8 = FUN_0c12bcd8(*(undefined4 *)(iVar14 + 0x10));
              *(undefined4 *)(piVar9[0x2a] + iVar16 * 4) = uVar8;
              iVar16 = iVar16 + 1;
            } while (iVar11 != iVar16);
          }
          iVar10 = FUN_0c1760c8(iVar15,0x2ccb0910);
          if (iVar10 == 0) {
            FUN_0c130d20(3,0x2cb88760,0x2cb8991c,0x2cdbca8c,0x2ccb0910);
            goto LAB_0c9be228;
          }
          iVar11 = FUN_0c17607c();
          piVar9[0x2b] = iVar11;
          if (iVar11 != 0) {
            iVar16 = async_complete_screen_state_change(iVar11,4);
            piVar9[0x2c] = iVar16;
            if (iVar16 == 0) {
              uVar8 = 0x2ccb094c;
              goto LAB_0c9be21a;
            }
            iVar16 = 0;
            do {
              iVar14 = FUN_0c17609c(iVar10,iVar16);
              if (iVar14 == 0) goto LAB_0c9be2a6;
              uVar8 = FUN_0c12bcd8(*(undefined4 *)(iVar14 + 0x10));
              *(undefined4 *)(piVar9[0x2c] + iVar16 * 4) = uVar8;
              iVar16 = iVar16 + 1;
            } while (iVar11 != iVar16);
          }
          iVar15 = FUN_0c1760c8(iVar15,0x2ccb093c);
          if (iVar15 == 0) goto LAB_0c9be432;
          iVar10 = FUN_0c17607c();
          if (0 < iVar10) {
            iVar11 = async_complete_screen_state_change(iVar10,0x41);
            piVar9[0x28] = iVar11;
            if (iVar11 == 0) {
              FUN_0c130d20(3,0x2ccb096c,0x2cb8991c,0x2cdbca8c);
              goto LAB_0c9be228;
            }
            iVar16 = 0;
            while( true ) {
              iVar11 = iVar11 + iVar16 * 0x41;
              uVar8 = FUN_0c17609c(iVar15,iVar16);
              iVar14 = FUN_0c1760c8(uVar8,0x2ccbbda8);
              if (iVar14 == 0) {
                uVar8 = 0x2ccb0998;
                goto LAB_0c9be21a;
              }
              FUN_0c12a8bc(iVar11,0x40,0x2cb417c4,*(undefined4 *)(iVar14 + 0x10));
              iVar14 = FUN_0c1760c8(uVar8,0x2cc96c58);
              if (iVar14 == 0) {
                FUN_0c130d20(3,0x2ccb09a4,0x2cb8991c,0x2cdbca8c);
                goto LAB_0c9be228;
              }
              uVar2 = FUN_0c12bcd8(*(undefined4 *)(iVar14 + 0x10));
              iVar16 = iVar16 + 1;
              *(undefined1 *)(iVar11 + 0x40) = uVar2;
              if (iVar10 == iVar16) break;
              iVar11 = piVar9[0x28];
            }
          }
          iStack_30 = iStack_30 + 1;
        } while (iVar7 != iStack_30);
        png_set_keep_unknown_chunks(iVar5);
        uVar8 = 0;
        goto LAB_0c9be25c;
      }
      FUN_0c130d20(3,0x2ccb0798,0x2cb8991c,0x2cdbca8c,uVar8);
    }
LAB_0c9be228:
    png_set_keep_unknown_chunks(iVar5);
  }
  while (param_3 != (int *)param_3[1]) {
    piVar9 = (int *)*param_3;
    if (param_3 == piVar9) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc9be57e);
      (*pcVar1)();
    }
    iVar5 = *piVar9;
    *(int *)piVar9[1] = iVar5;
    *(int *)(iVar5 + 4) = piVar9[1];
    if (piVar9[0x2a] != 0) {
      aod_alarm_cb();
    }
    aod_alarm_cb(piVar9);
  }
  uVar8 = 0xffffffff;
LAB_0c9be25c:
  aod_alarm_cb(iVar4);
  return uVar8;
LAB_0c9be2a6:
  uVar8 = 0x2cb4fee8;
  goto LAB_0c9be21a;
}


