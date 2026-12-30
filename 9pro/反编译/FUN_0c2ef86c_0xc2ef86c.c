// FUN_0c2ef86c @ 0xc2ef86c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c36fa4a) */

void FUN_0c2ef86c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  undefined1 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 extraout_r1;
  undefined4 uVar9;
  undefined4 extraout_r1_00;
  int iVar10;
  undefined4 extraout_r1_01;
  undefined4 uVar11;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar12;
  undefined4 extraout_r1_06;
  undefined4 extraout_r1_07;
  int extraout_r1_08;
  undefined4 extraout_r1_09;
  undefined4 extraout_r1_10;
  undefined4 extraout_r1_11;
  undefined4 extraout_r1_12;
  undefined4 extraout_r1_13;
  undefined4 extraout_r1_14;
  undefined4 extraout_r1_15;
  uint uVar13;
  int iVar14;
  code *pcVar15;
  int unaff_r4;
  int *unaff_r5;
  uint *puVar16;
  undefined4 unaff_r6;
  int iVar17;
  int unaff_r7;
  int *unaff_r8;
  short *psVar18;
  int unaff_r9;
  int *unaff_r10;
  uint uVar19;
  int *piVar20;
  int iVar21;
  int in_lr;
  bool bVar22;
  undefined8 unaff_d8;
  undefined4 unaff_s18;
  undefined8 uVar23;
  undefined8 uVar24;
  uint in_stack_00000008;
  undefined4 in_stack_0000000c;
  uint in_stack_00000010;
  uint in_stack_00000014;
  uint *puVar25;
  undefined4 uStack_28;
  int iStack_4;
  
  if (param_1 == 0) {
    uVar7 = 0x2c6ed84a;
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 0) {
      psVar18 = *(short **)(param_1 + 0x18);
      if (*psVar18 != 0xe) {
        return;
      }
      iVar17 = 0;
      puVar25 = (uint *)0x0;
      iStack_4 = in_lr;
      FUN_0c06b0e8(7,0x2c6ed894,psVar18[6]);
      uVar7 = 0x2c6ed8bc;
LAB_0c2ef8b0:
      if ((int)(uint)(ushort)psVar18[6] <= iVar17) {
        return;
      }
      piVar20 = *(int **)(psVar18 + 8);
      uVar23 = FUN_0c06b0e8(6,0x2c6ed8bc,(short)piVar20[iVar17 * 0x86]);
      uVar13 = (uint)*(ushort *)(piVar20 + iVar17 * 0x86);
      puVar16 = (uint *)(piVar20 + iVar17 * 0x86);
      if (uVar13 < 0x109) {
        if (0xff < uVar13) {
          switch(uVar13) {
          case 0x101:
          case 0x102:
          case 0x103:
          case 0x105:
          case 0x106:
          case 0x107:
            goto LAB_0c2efa2c;
          case 0x104:
LAB_0c2efa50:
            uVar8 = 0x2c6ed9dc;
            goto LAB_0c2efa2e;
          case 0x108:
            FUN_0c06b0e8(6,0x2c6ed982);
LAB_0c2efa06:
            puVar25 = puVar16;
            if (piRam200d2260 == (int *)0x0) goto LAB_0c2ef8e8;
            pcVar15 = *(code **)(*piRam200d2260 + 0x1c);
            goto LAB_0c2efa12;
          default:
            FUN_0c06b0e8(6,0x2c6ed946);
            if ((char)puVar16[4] != '\0') goto LAB_0c2efa06;
            if (((char)puVar16[6] != '\0') && (piRam200d2260 != (int *)0x0)) {
              (**(code **)(*piRam200d2260 + 0x1c))(piRam200d2260,&stack0xffffffd4);
            }
            goto LAB_0c2efa2c;
          }
        }
        if (uVar13 < 6) {
          if (uVar13 == 0) goto LAB_0c2ef8e8;
          iVar14 = uVar13 - 1;
          uVar13 = 0xc2ef910;
          piVar5 = unaff_r10;
          switch(iVar14) {
          case 0:
          case 2:
          case 4:
            goto lockscreen_manager_giveup_full_touch_input;
          case 1:
msq_poll_initialize:
            piVar20 = *(int **)(unaff_r9 + 0xbc);
            *(undefined4 *)(unaff_r9 + 0xb8) = 0;
            while (piVar20 != (int *)(unaff_r9 + 0xc0)) {
              if ((int *)piVar20[4] != (int *)0x0) {
                (**(code **)(*(int *)piVar20[4] + 4))();
              }
              piVar5 = (int *)piVar20[1];
              piVar4 = piVar20;
              if ((int *)piVar20[1] == (int *)0x0) {
                do {
                  piVar20 = (int *)piVar4[2];
                  bVar22 = piVar4 != (int *)*piVar20;
                  piVar4 = piVar20;
                } while (bVar22);
              }
              else {
                do {
                  piVar20 = piVar5;
                  piVar5 = (int *)*piVar20;
                } while ((int *)*piVar20 != (int *)0x0);
              }
            }
            FUN_0c475008(*(undefined4 *)(unaff_r9 + 0xc0));
            *(int **)(unaff_r9 + 0xbc) = piVar20;
            *(undefined4 *)(unaff_r9 + 0xc0) = 0;
            *(undefined4 *)(unaff_r9 + 0xc4) = 0;
            FUN_0c35baf8(0x200d2260,extraout_r1_12,unaff_r5,puVar25);
            FUN_0c35baf8(0x200d2260,extraout_r1_13,unaff_r6,uStack_28);
            FUN_0c35baf8(0x200d2260,extraout_r1_14,iVar17,psVar18);
            return;
          case 3:
            goto FUN_0c36f8e8;
          }
        }
        else if (uVar13 < 0x54) {
          if (0x4f < uVar13) {
LAB_0c2ef92c:
            FUN_0c06b0e8(6,0x2c6ed91f);
            piVar5 = piRam200d2260;
            if (piRam200d2260 != (int *)0x0) {
              iVar14 = 0;
              pcVar15 = *(code **)(*piRam200d2260 + 0x24);
              do {
                iVar21 = iVar14 * 0xc;
                if ((uint)*(ushort *)(piVar20 + iVar17 * 0x86) == *(uint *)(iVar21 + 0x2c6ef608)) {
                  FUN_0c06b0e8(6,0x2c6ed93c,*(undefined4 *)(iVar21 + 0x2c6ef610));
                  uVar6 = *(undefined1 *)(iVar21 + 0x2c6ef60c);
                  goto LAB_0c2ef96e;
                }
                iVar14 = iVar14 + 1;
              } while (iVar14 != 9);
              uVar6 = 0;
LAB_0c2ef96e:
              (*pcVar15)(piVar5,uVar6);
            }
          }
        }
        else if (uVar13 - 0x70 < 2) goto LAB_0c2ef92c;
      }
      else if ((uVar13 - 0x109 & 0xffff) < 0x18) {
        uVar13 = 1 << (uVar13 - 0x109 & 0xff);
        if ((uVar13 & 0xfbff3a) != 0) goto LAB_0c2efa50;
        if ((uVar13 & 0x400c4) != 0) goto LAB_0c2efa2c;
        if (((int)(uVar13 << 0x1f) < 0) && (FUN_0c06b0e8(6,0x2c6ed9ac), piRam200d2260 != (int *)0x0)
           ) {
          (**(code **)(*piRam200d2260 + 0x10))();
        }
      }
      goto LAB_0c2ef8e8;
    }
    uVar7 = 0x2c6ed86a;
  }
  FUN_0c06b0e8(3,uVar7);
  return;
LAB_0c2efa2c:
  uVar8 = 0x2c6ed967;
LAB_0c2efa2e:
  FUN_0c06b0e8(6,uVar8);
  puVar25 = puVar16;
  if (piRam200d2260 != (int *)0x0) {
    pcVar15 = *(code **)(*piRam200d2260 + 0x18);
LAB_0c2efa12:
    (*pcVar15)(piRam200d2260,&stack0xffffffd4);
    puVar25 = puVar16;
  }
LAB_0c2ef8e8:
  iVar17 = iVar17 + 1;
  goto LAB_0c2ef8b0;
lockscreen_manager_giveup_full_touch_input:
  _in_stack_00000010 = CONCAT44(in_stack_00000014,in_stack_00000010);
  if (uVar13 != 0) {
    iVar14 = unaff_r4;
    _in_stack_00000010 = CONCAT44(in_stack_00000014,in_stack_00000010);
  }
  do {
    piVar5 = (int *)lvx_tileview_add_indicator(piVar5);
    if (piVar5 == (int *)0x0) goto msq_poll_initialize;
    iVar21 = (**(code **)(*piVar5 + 8))();
    if ((iVar21 != 0) || (iVar14 != 0)) goto msq_poll_initialize;
    uVar13 = *puVar16;
    uVar19 = puVar16[1];
    in_stack_00000010 = uVar13;
    in_stack_00000014 = uVar19;
    uVar23 = FUN_0c35ba78(piVar5 + 0x1d,&stack0x00000010);
    uVar7 = (undefined4)((ulonglong)uVar23 >> 0x20);
    piVar20 = (int *)uVar23;
    if (piVar20 == piVar5 + 0x1e) {
      iVar14 = 6;
      iVar21 = 0;
    }
    else {
      iVar21 = piVar20[6];
      iVar14 = piVar20[7];
    }
    unaff_d8 = CONCAT44(iVar14,iVar21);
    _in_stack_00000010 = CONCAT44(in_stack_00000014,in_stack_00000010);
    if (((int)((uint)*(byte *)(piVar5 + 7) << 0x1e) < 0) &&
       (_in_stack_00000010 = CONCAT44(in_stack_00000014,in_stack_00000010),
       uVar13 == 1 && uVar19 == 0)) {
      iVar1 = (**(code **)(*unaff_r8 + 0x3c))(unaff_r8);
      if (iVar1 == 0) {
        FUN_0c35e5e0(3,0x2c73f49d,0x2c73f48d,0x106,0x2c73f48d);
      }
      else {
        uVar23 = FUN_0c14bbb4(0x200d2260);
        uVar7 = 0x2c73f4ee;
        uVar24 = FUN_0c1520f8(0x200d2260);
        uVar9 = (undefined4)((ulonglong)uVar24 >> 0x20);
        uVar8 = (undefined4)uVar24;
        FUN_0c35baf8(0x200d2260,uVar9,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),uVar7);
        uVar23 = FUN_0c35c476(0x200d2260,extraout_r1_00,uVar8,uVar9);
        iVar1 = (int)uVar23;
        if (iVar1 != 0) {
          uVar23 = FUN_0c14ea7a(0x200d2260,0x2c73f4fc);
          puVar25 = &stack0x00000008;
          uVar7 = 0;
          _in_stack_00000008 = uVar23;
          uVar23 = sport_set_algo_stop_args
                             (0x200d2260,(int)((ulonglong)uVar23 >> 0x20),uVar8,uVar9,0,3,1);
          iVar10 = (int)((ulonglong)uVar23 >> 0x20);
          uVar2 = (undefined4)uVar23;
          FUN_0c35baf8(0x200d2260,iVar10,in_stack_00000008,in_stack_0000000c);
          uVar12 = extraout_r1_01;
          if (iVar10 == -1) {
            iStack_4 = 0;
            uVar23 = (**(code **)(*unaff_r8 + 0x80))(unaff_r8,0x2c663a33,&iStack_4);
            uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
            if (((int)uVar23 != 0) || (iStack_4 == 0)) goto code_r0x0c36f77e;
            uVar23 = func_0x0c434888();
            uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
            if ((int)uVar23 == 0) goto code_r0x0c36f77e;
            uVar7 = 0x2c65e94f;
            uVar23 = FUN_0c1520f8(0x200d2260,uVar12,uVar2,0xffffffff,0x2c65e94f);
            uVar11 = (undefined4)((ulonglong)uVar23 >> 0x20);
            uVar3 = (undefined4)uVar23;
            uVar23 = FUN_0c35c476(0x200d2260,uVar11,uVar3,uVar11);
            uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
            if ((int)uVar23 != 0) {
              _in_stack_00000010 = FUN_0c14dd80(0x200d2260);
              uVar23 = _in_stack_00000010;
              uVar7 = FUN_0c14ea7a(0x200d2260,iStack_4);
              FUN_0c469a90(0x200d2260,0x2c70bc2f,(int)uVar23,(int)((ulonglong)uVar23 >> 0x20),
                           0x2c70bc2f,(int)uVar23,uVar7);
              puVar25 = &stack0x00000010;
              uVar7 = uVar2;
              uVar23 = sport_set_algo_stop_args
                                 (0x200d2260,extraout_r1_02,uVar3,uVar11,uVar2,0xffffffff,1);
              uVar12 = (undefined4)((ulonglong)uVar23 >> 0x20);
              FUN_0c35baf8(0x200d2260,uVar12,(int)uVar23,uVar12);
              FUN_0c35baf8(0x200d2260,extraout_r1_03,in_stack_00000010,in_stack_00000014);
              uVar12 = extraout_r1_04;
            }
            FUN_0c35baf8(0x200d2260,uVar12,uVar3,uVar11);
            uVar12 = extraout_r1_05;
          }
          else {
code_r0x0c36f77e:
            iVar1 = 0;
          }
          FUN_0c35baf8(0x200d2260,uVar12,uVar2,iVar10);
          uVar23 = CONCAT44(extraout_r1_06,iVar1);
        }
        FUN_0c35baf8(0x200d2260,(int)((ulonglong)uVar23 >> 0x20),uVar8,uVar9,uVar7);
        uVar7 = extraout_r1_07;
        if ((int)uVar23 != 0) goto miwear_start_rtc_alarm;
      }
      FUN_0c35e5e0(2,0x2c73f516,0x2c73f2ca,0x159,0x2c73f2ca);
      uVar7 = extraout_r1;
    }
miwear_start_rtc_alarm:
    iVar14 = FUN_0c35c476(0x200d2260,uVar7,iVar21,iVar14);
  } while (iVar14 == 0);
  uVar13 = *puVar16;
  iVar21 = (uint)*(byte *)(piVar5 + 0x12) << 0x1f;
  if (iVar21 < 0) {
    uVar19 = piVar5[0x13];
  }
  else {
    uVar19 = (uint)(*(byte *)(piVar5 + 0x12) >> 1);
  }
  if (uVar19 == 4) {
    uVar7 = 0x2c625a16;
code_r0x0c36f89c:
    uVar23 = FUN_0c4593c0(piVar5 + 0x12,uVar7);
    iVar21 = (int)((ulonglong)uVar23 >> 0x20);
    if ((int)uVar23 != 0) goto code_r0x0c36f8a2;
code_r0x0c36f8aa:
    if ((uint *)0xfffffff4 < puVar25) {
      *unaff_r5 = *unaff_r5 + 1;
    }
    FUN_0c469a90(0x200d2260,iVar21,iVar17,psVar18,0x2c73f54e);
    unaff_r4 = iVar14;
  }
  else {
    if (uVar19 == 6) {
      uVar7 = 0x2c73f547;
      goto code_r0x0c36f89c;
    }
    if (uVar19 == 8) {
      uVar7 = 0x2c623da1;
      goto code_r0x0c36f89c;
    }
code_r0x0c36f8a2:
    if ((uVar13 & 0x3f) == 0) goto code_r0x0c36f8aa;
    uStack_28 = 3;
    FUN_0c35c634(0x200d2260,iVar21,iVar17,psVar18,0x2c73e916);
    FUN_0c469a90(0x200d2260,extraout_r1_15,iVar17,psVar18,0x2c73f54e);
    unaff_r4 = 0;
  }
  uVar23 = FUN_0c14dd80(0x200d2260);
  unaff_s18 = (undefined4)((ulonglong)uVar23 >> 0x20);
  unaff_r10 = piVar5;
  do {
    uVar7 = (undefined4)uVar23;
    uVar23 = CONCAT44((int)((ulonglong)uVar23 >> 0x20),piVar5[3]);
    piVar20 = piVar5;
    unaff_r7 = iVar14;
FUN_0c36f8e8:
    iVar14 = unaff_r7;
    iVar21 = (int)((ulonglong)uVar23 >> 0x20);
    if ((int *)uVar23 == (int *)0x0) break;
    uVar24 = (**(code **)(*(int *)uVar23 + 8))();
    iVar21 = (int)((ulonglong)uVar24 >> 0x20);
    uVar23 = CONCAT44(iVar21,uVar7);
    piVar5 = (int *)piVar20[3];
    if ((int)uVar24 == 0xd) {
      uVar13 = 0;
      goto code_r0x0c36f8fe;
    }
  } while (piVar5 != (int *)0x0);
code_r0x0c36f952:
  uVar23 = sport_set_algo_stop_args
                     (0x200d2260,iVar21,(int)unaff_d8,(int)((ulonglong)unaff_d8 >> 0x20),uVar7,
                      unaff_s18,1);
  iVar21 = (int)((ulonglong)uVar23 >> 0x20);
  FUN_0c35baf8(0x200d2260,iVar21,uVar7,unaff_s18);
  uVar7 = extraout_r1_09;
  if (iVar21 == 6) {
    FUN_0c35f0d4(0x200d2260);
    uVar7 = extraout_r1_10;
  }
  FUN_0c35baf8(0x200d2260,uVar7,(int)uVar23,iVar21);
  in_stack_00000010 = 0;
  iVar21 = FUN_0c35ced8(0x200d2260,extraout_r1_11,iVar17,psVar18,0x2c73e916,&stack0x00000010);
  uVar13 = in_stack_00000010;
  puVar25 = (uint *)register0x00000054;
  piVar5 = unaff_r10;
  if (iVar21 == 0) {
    in_stack_00000010 = 1;
    uVar13 = in_stack_00000010;
  }
  goto lockscreen_manager_giveup_full_touch_input;
code_r0x0c36f8fe:
  piVar4 = (int *)(**(code **)(*piVar5 + 0x24))(piVar5);
  iVar21 = *piVar4;
  if ((uint)(piVar4[1] - iVar21 >> 2) <= uVar13) goto code_r0x0c36f952;
  uVar23 = (**(code **)(*piVar5 + 0x24))(piVar5);
  if (piVar20 == *(int **)(*(int *)uVar23 + uVar13 * 4)) {
    if ((int)((uint)*(byte *)(piVar5 + 0x18) << 0x1f) < 0) {
      iVar21 = piVar5[0x1a];
    }
    else {
      iVar21 = (int)piVar5 + 0x61;
    }
    FUN_0c469a76(0x200d2260,(int)((ulonglong)uVar23 >> 0x20),uVar7,unaff_s18,iVar21,uVar13);
    iVar21 = extraout_r1_08;
    goto code_r0x0c36f952;
  }
  uVar13 = uVar13 + 1;
  goto code_r0x0c36f8fe;
}


