// FUN_0c7f7a00 @ 0xc7f7a00  (thumb)

undefined4 FUN_0c7f7a00(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint uVar8;
  int *piVar9;
  undefined1 uVar10;
  int *piVar11;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  uint uVar15;
  int *piVar16;
  uint unaff_r11;
  uint uVar17;
  bool bVar18;
  undefined8 uVar19;
  undefined4 in_stack_00000388;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined8 *puVar22;
  undefined4 uStack_40;
  uint uStack_3c;
  int iStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined2 uStack_2f;
  undefined1 uStack_2d;
  uint uStack_2c;
  
  uStack_3c = 0;
  iStack_38 = 0;
  uStack_40 = 0;
  iVar2 = FUN_0c8519d0();
  iVar3 = (**(code **)(*param_2 + 8))(param_2);
  if (iVar3 == 0xf) {
    FUN_0c15d974(&uStack_40,0x2cc99a60);
  }
  else {
    iVar3 = (**(code **)(*param_2 + 8))(param_2);
    if (iVar3 != 0) {
      puVar22 = (undefined8 *)0x2cc99aac;
      uVar17 = 0x483;
      iVar2 = 0x2cc99afc;
      FUN_0c85475c(3,0x2cc960e0,0x2cc98318);
      FUN_0c124180(0x2cc9944c,0x483,0);
      uVar12 = ~uVar17;
      *(short *)(uVar17 + 0x18) = (short)uVar12;
      uVar21 = 0x2cc99afc;
      uVar20 = 0;
      uRam0000000c = uVar12;
      uVar19 = FUN_0c7d63a0(in_stack_00000388,uVar17);
      if (((int)uVar19 != 0) && (iVar2 != 0)) {
        iVar2 = FUN_0c7f4dc8(uVar12,(int)((ulonglong)uVar19 >> 0x20),in_stack_00000388,uVar17,
                             *puVar22,uVar20,uVar21);
        if (iVar2 != 0) {
          uVar20 = FUN_0c7f7a00(uVar12,iVar2);
          return uVar20;
        }
        return 0;
      }
      FUN_0c85475c(3,0x2cc99b94,0x2cc99b80,0x4a5,iVar2);
      return 0;
    }
    FUN_0c15daf8(&uStack_40,param_2 + 0xf);
  }
  iVar3 = iStack_38;
  uVar12 = uStack_3c;
  if (-1 < (int)(uStack_40 << 0x1f)) {
    iVar3 = (int)&uStack_40 + 1;
    uVar12 = uStack_40 >> 1 & 0x7f;
  }
  FUN_0c85475c(1,0x2cc99b44,0x2cc98318,0x486,iVar3,uVar12);
  if (*(int *)(iVar2 + 0x17c) == 0) {
    FUN_0c7f74f0(iVar2);
    piVar14 = *(int **)(iVar2 + 0x178);
    if (piVar14 == (int *)0x0) goto LAB_0c7f7d58;
LAB_0c7f7a84:
    iVar3 = iStack_38;
    uVar12 = uStack_3c;
    piVar16 = (int *)(iVar2 + 0x178);
    uVar17 = uStack_40 & 1;
    bVar18 = (uStack_40 & 1) == 0;
    if (bVar18) {
      unaff_r11 = uStack_40 >> 1 & 0x7f;
    }
    piVar5 = piVar14;
    piVar13 = piVar16;
    uVar1 = uStack_3c;
    iVar7 = iStack_38;
    if (bVar18) {
      uVar1 = unaff_r11;
      iVar7 = (int)&uStack_40 + 1;
    }
    do {
      while( true ) {
        piVar9 = piVar5;
        if ((int)((uint)*(byte *)(piVar9 + 4) << 0x1f) < 0) {
          uVar15 = piVar9[5];
          iVar4 = piVar9[6];
        }
        else {
          uVar15 = (uint)(*(byte *)(piVar9 + 4) >> 1);
          iVar4 = (int)piVar9 + 0x11;
        }
        uVar8 = uVar1;
        if (uVar15 <= uVar1) {
          uVar8 = uVar15;
        }
        iVar4 = FUN_0c130b48(iVar4,iVar7,uVar8);
        if (iVar4 == 0) break;
        if (iVar4 < 0) goto LAB_0c7f7b72;
LAB_0c7f7ad8:
        piVar5 = (int *)*piVar9;
        piVar13 = piVar9;
        if ((int *)*piVar9 == (int *)0x0) goto LAB_0c7f7ae0;
      }
      if (uVar1 <= uVar15) goto LAB_0c7f7ad8;
LAB_0c7f7b72:
      piVar5 = (int *)piVar9[1];
    } while ((int *)piVar9[1] != (int *)0x0);
LAB_0c7f7ae0:
    if (piVar16 != piVar13) {
      if ((int)((uint)*(byte *)(piVar13 + 4) << 0x1f) < 0) {
        uVar15 = piVar13[5];
        iVar7 = piVar13[6];
      }
      else {
        uVar15 = (uint)(*(byte *)(piVar13 + 4) >> 1);
        iVar7 = (int)piVar13 + 0x11;
      }
      bVar18 = uVar17 == 0;
      if (bVar18) {
        uVar12 = uVar1;
      }
      if (bVar18) {
        iVar3 = (int)&uStack_40 + 1;
      }
      uVar17 = uVar15;
      if (uVar12 <= uVar15) {
        uVar17 = uVar12;
      }
      iVar3 = FUN_0c130b48(iVar3,iVar7,uVar17);
      if (iVar3 == 0) {
        if (uVar15 <= uVar12) {
LAB_0c7f7b24:
          iVar2 = piVar13[8];
          iVar3 = piVar13[9];
          goto LAB_0c7f7b2a;
        }
      }
      else if (-1 < iVar3) goto LAB_0c7f7b24;
    }
    uStack_2c = uStack_2c & 0xffffff00;
    uStack_34._1_3_ = (undefined3)uRam2cc99a60;
    uStack_34 = CONCAT31(uStack_34._1_3_,0xe);
    uStack_30 = (undefined1)((uint)uRam2cc99a60 >> 0x18);
    uStack_2f = uRam2cc99a64;
    uStack_2d = uRam2cc99a66;
    do {
      piVar5 = piVar14;
      if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
        uVar12 = piVar5[5];
        iVar3 = piVar5[6];
      }
      else {
        uVar12 = (uint)(*(byte *)(piVar5 + 4) >> 1);
        iVar3 = (int)piVar5 + 0x11;
      }
      uVar17 = uVar12;
      if (6 < uVar12) {
        uVar17 = 7;
      }
      iVar3 = FUN_0c130b48((int)&uStack_34 + 1,iVar3,uVar17);
      if (iVar3 == 0) {
        if (uVar12 < 8) goto LAB_0c7f7bc6;
LAB_0c7f7c0e:
        piVar14 = (int *)*piVar5;
        piVar16 = piVar5;
      }
      else {
        if (iVar3 < 0) goto LAB_0c7f7c0e;
LAB_0c7f7bc6:
        if ((int)((uint)*(byte *)(piVar5 + 4) << 0x1f) < 0) {
          uVar12 = piVar5[5];
          iVar3 = piVar5[6];
        }
        else {
          uVar12 = (uint)(*(byte *)(piVar5 + 4) >> 1);
          iVar3 = (int)piVar5 + 0x11;
        }
        uVar17 = uVar12;
        if (6 < uVar12) {
          uVar17 = 7;
        }
        iVar3 = FUN_0c130b48(iVar3,(int)&uStack_34 + 1,uVar17);
        if (iVar3 == 0) {
          if (6 < uVar12) goto LAB_0c7f7bec;
        }
        else if (-1 < iVar3) {
LAB_0c7f7bec:
          if (*piVar16 != 0) {
            piVar13 = (int *)(*piVar16 + 0x10);
            goto LAB_0c7f7bf6;
          }
          break;
        }
        piVar14 = (int *)piVar5[1];
        piVar16 = piVar5 + 1;
      }
    } while (piVar14 != (int *)0x0);
    piVar14 = (int *)FUN_0c689664(0x28);
  }
  else {
    piVar14 = *(int **)(iVar2 + 0x178);
    if (piVar14 != (int *)0x0) goto LAB_0c7f7a84;
LAB_0c7f7d58:
    piVar5 = (int *)(iVar2 + 0x178);
    uStack_34._1_3_ = (undefined3)uRam2cc99a60;
    uStack_34 = CONCAT31(uStack_34._1_3_,0xe);
    uStack_30 = (undefined1)((uint)uRam2cc99a60 >> 0x18);
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)piVar14);
    uStack_2d = uRam2cc99a66;
    uStack_2f = uRam2cc99a64;
    piVar14 = (int *)FUN_0c689664(0x28);
    piVar16 = piVar5;
  }
  piVar13 = piVar14 + 4;
  if (piVar13 != (int *)0x0) {
    piVar13[4] = 0;
    piVar13[5] = 0;
    *piVar13 = uStack_34;
    piVar13[1] = CONCAT13(uStack_2d,CONCAT21(uStack_2f,uStack_30));
    piVar13[2] = uStack_2c;
    uStack_34 = 0;
    uStack_30 = 0;
    uStack_2f = 0;
    uStack_2d = 0;
    uStack_2c = 0;
  }
  *piVar14 = 0;
  piVar14[1] = 0;
  piVar14[2] = (int)piVar5;
  *piVar16 = (int)piVar14;
  if (**(int **)(iVar2 + 0x174) != 0) {
    *(int *)(iVar2 + 0x174) = **(int **)(iVar2 + 0x174);
    piVar14 = (int *)*piVar16;
  }
  piVar16 = *(int **)(iVar2 + 0x178);
  bVar18 = piVar14 == piVar16;
  iVar3 = iVar2;
  if (bVar18) {
    iVar3 = 1;
  }
  uVar10 = (undefined1)iVar3;
  if (!bVar18) {
    uVar10 = 0;
  }
  *(undefined1 *)(piVar14 + 3) = uVar10;
  if (!bVar18) {
    do {
      piVar5 = (int *)piVar14[2];
      if ((char)piVar5[3] != '\0') break;
      piVar9 = (int *)piVar5[2];
      piVar11 = (int *)*piVar9;
      if (piVar5 == piVar11) {
        piVar11 = (int *)piVar9[1];
        if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
          if ((int *)*piVar5 != piVar14) {
            piVar14 = (int *)piVar5[1];
            iVar3 = *piVar14;
            piVar5[1] = iVar3;
            if (iVar3 != 0) {
              *(int **)(iVar3 + 8) = piVar5;
              piVar9 = (int *)piVar5[2];
            }
            piVar14[2] = (int)piVar9;
            piVar16 = (int *)*piVar9;
            if (piVar5 == piVar16) {
              *piVar9 = (int)piVar14;
            }
            if (piVar5 != piVar16) {
              piVar9[1] = (int)piVar14;
            }
            *piVar14 = (int)piVar5;
            piVar5[2] = (int)piVar14;
            piVar9 = (int *)piVar14[2];
            piVar5 = piVar14;
          }
          *(undefined1 *)(piVar5 + 3) = 1;
          iVar7 = *piVar9;
          *(undefined1 *)(piVar9 + 3) = 0;
          iVar3 = *(int *)(iVar7 + 4);
          *piVar9 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar9;
          }
          piVar14 = (int *)piVar9[2];
          *(int **)(iVar7 + 8) = piVar14;
          piVar16 = (int *)*piVar14;
          if (piVar16 == piVar9) {
            *piVar14 = iVar7;
          }
          if (piVar16 != piVar9) {
            piVar14[1] = iVar7;
          }
          *(int **)(iVar7 + 4) = piVar9;
          piVar9[2] = iVar7;
          break;
        }
      }
      else if ((piVar11 == (int *)0x0) || ((char)piVar11[3] != '\0')) {
        if ((int *)*piVar5 == piVar14) {
          iVar3 = piVar14[1];
          *piVar5 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar5;
            piVar9 = (int *)piVar5[2];
          }
          piVar14[2] = (int)piVar9;
          piVar16 = (int *)*piVar9;
          if (piVar5 == piVar16) {
            *piVar9 = (int)piVar14;
          }
          if (piVar5 != piVar16) {
            piVar9[1] = (int)piVar14;
          }
          piVar14[1] = (int)piVar5;
          piVar5[2] = (int)piVar14;
          piVar9 = (int *)piVar14[2];
          piVar5 = piVar14;
        }
        *(undefined1 *)(piVar5 + 3) = 1;
        piVar14 = (int *)piVar9[1];
        *(undefined1 *)(piVar9 + 3) = 0;
        iVar3 = *piVar14;
        piVar9[1] = iVar3;
        if (iVar3 != 0) {
          *(int **)(iVar3 + 8) = piVar9;
        }
        puVar6 = (undefined4 *)piVar9[2];
        piVar14[2] = (int)puVar6;
        piVar16 = (int *)*puVar6;
        if (piVar9 == piVar16) {
          *puVar6 = piVar14;
        }
        if (piVar9 != piVar16) {
          puVar6[1] = piVar14;
        }
        *piVar14 = (int)piVar9;
        piVar9[2] = (int)piVar14;
        break;
      }
      *(undefined1 *)(piVar5 + 3) = 1;
      *(bool *)(piVar9 + 3) = piVar16 == piVar9;
      *(undefined1 *)(piVar11 + 3) = 1;
      piVar14 = piVar9;
    } while (piVar16 != piVar9);
  }
  *(int *)(iVar2 + 0x17c) = *(int *)(iVar2 + 0x17c) + 1;
LAB_0c7f7bf6:
  iVar2 = piVar13[4];
  iVar3 = piVar13[5];
LAB_0c7f7b2a:
  uVar19 = uart_rx_dma_handler_port0(param_1,uRam2013ceb4,iVar2,iVar3,uRam2013ceb4);
  uVar21 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar20 = (undefined4)uVar19;
  FUN_0c850394(0x200eaa58,5);
  hang_wrist_notify_set(param_1,extraout_r1,uVar20,uVar21,0x200eaa58,5);
  objs_clean(uVar20,uVar21,param_2);
  if (-1 < (int)(uStack_40 << 0x1f)) {
    return uVar20;
  }
  FUN_0c688864(iStack_38,uStack_40 & 0xfffffffe);
  return uVar20;
}


