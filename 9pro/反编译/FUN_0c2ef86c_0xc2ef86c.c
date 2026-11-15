//  @ 0xc2ef86c  (thumb)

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
  undefined *puVar16;
  int unaff_r4;
  int *unaff_r5;
  uint *puVar17;
  undefined4 unaff_r6;
  int iVar18;
  int unaff_r7;
  int *unaff_r8;
  short *psVar19;
  int unaff_r9;
  int *unaff_r10;
  uint uVar20;
  int *piVar21;
  int iVar22;
  int in_lr;
  bool bVar23;
  undefined8 unaff_d8;
  undefined4 unaff_s18;
  undefined8 uVar24;
  undefined8 uVar25;
  uint in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined *in_stack_00000010;
  uint in_stack_00000014;
  uint *puVar26;
  undefined4 uStack_28;
  int iStack_4;
  
  if (param_1 == 0) {
    uVar7 = 0x2c6ed84a;
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 0) {
      psVar19 = *(short **)(param_1 + 0x18);
      if (*psVar19 != 0xe) {
        return;
      }
      iVar18 = 0;
      puVar26 = (uint *)0x0;
      iStack_4 = in_lr;
      func_0x0c06b0e8(7,0x2c6ed894,psVar19[6]);
      uVar7 = 0x2c6ed8bc;
LAB_0c2ef8b0:
      if ((int)(uint)(ushort)psVar19[6] <= iVar18) {
        return;
      }
      piVar21 = *(int **)(psVar19 + 8);
      uVar24 = func_0x0c06b0e8(6,0x2c6ed8bc,(short)piVar21[iVar18 * 0x86]);
      uVar13 = (uint)*(ushort *)(piVar21 + iVar18 * 0x86);
      puVar17 = (uint *)(piVar21 + iVar18 * 0x86);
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
            func_0x0c06b0e8(6,0x2c6ed982);
code_r0x0c2efa06:
            puVar26 = puVar17;
            if (piRam200d2260 == (int *)0x0) goto LAB_0c2ef8e8;
            pcVar15 = *(code **)(*piRam200d2260 + 0x1c);
            goto LAB_0c2efa12;
          default:
            func_0x0c06b0e8(6,0x2c6ed946);
            if ((char)puVar17[4] != '\0') goto code_r0x0c2efa06;
            if (((char)puVar17[6] != '\0') && (piRam200d2260 != (int *)0x0)) {
              (**(code **)(*piRam200d2260 + 0x1c))(piRam200d2260,&stack0xffffffd4);
            }
            goto LAB_0c2efa2c;
          }
        }
        if (uVar13 < 6) {
          if (uVar13 == 0) goto LAB_0c2ef8e8;
          iVar14 = uVar13 - 1;
          puVar16 = &UNK_0c2ef910;
          piVar5 = unaff_r10;
          switch(iVar14) {
          case 0:
          case 2:
          case 4:
            goto code_r0x0c36f9b6;
          case 1:
code_r0x0c36f9cc:
            piVar21 = *(int **)(unaff_r9 + 0xbc);
            *(undefined4 *)(unaff_r9 + 0xb8) = 0;
            while (piVar21 != (int *)(unaff_r9 + 0xc0)) {
              if ((int *)piVar21[4] != (int *)0x0) {
                (**(code **)(*(int *)piVar21[4] + 4))();
              }
              piVar5 = (int *)piVar21[1];
              piVar4 = piVar21;
              if ((int *)piVar21[1] == (int *)0x0) {
                do {
                  piVar21 = (int *)piVar4[2];
                  bVar23 = piVar4 != (int *)*piVar21;
                  piVar4 = piVar21;
                } while (bVar23);
              }
              else {
                do {
                  piVar21 = piVar5;
                  piVar5 = (int *)*piVar21;
                } while ((int *)*piVar21 != (int *)0x0);
              }
            }
            func_0x0c475008(*(undefined4 *)(unaff_r9 + 0xc0));
            *(int **)(unaff_r9 + 0xbc) = piVar21;
            *(undefined4 *)(unaff_r9 + 0xc0) = 0;
            *(undefined4 *)(unaff_r9 + 0xc4) = 0;
            func_0x0c35baf8(0x200d2260,extraout_r1_12,unaff_r5,puVar26);
            func_0x0c35baf8(0x200d2260,extraout_r1_13,unaff_r6,uStack_28);
            func_0x0c35baf8(0x200d2260,extraout_r1_14,iVar18,psVar19);
            return;
          case 3:
            goto code_r0x0c36f8e8;
          }
        }
        else if (uVar13 < 0x54) {
          if (0x4f < uVar13) {
LAB_0c2ef92c:
            func_0x0c06b0e8(6,0x2c6ed91f);
            piVar5 = piRam200d2260;
            if (piRam200d2260 != (int *)0x0) {
              iVar14 = 0;
              pcVar15 = *(code **)(*piRam200d2260 + 0x24);
              do {
                iVar22 = iVar14 * 0xc;
                if ((uint)*(ushort *)(piVar21 + iVar18 * 0x86) == *(uint *)(iVar22 + 0x2c6ef608)) {
                  func_0x0c06b0e8(6,0x2c6ed93c,*(undefined4 *)(iVar22 + 0x2c6ef610));
                  uVar6 = *(undefined1 *)(iVar22 + 0x2c6ef60c);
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
        if (((int)(uVar13 << 0x1f) < 0) &&
           (func_0x0c06b0e8(6,0x2c6ed9ac), piRam200d2260 != (int *)0x0)) {
          (**(code **)(*piRam200d2260 + 0x10))();
        }
      }
      goto LAB_0c2ef8e8;
    }
    uVar7 = 0x2c6ed86a;
  }
  func_0x0c06b0e8(3,uVar7);
  return;
LAB_0c2efa2c:
  uVar8 = 0x2c6ed967;
LAB_0c2efa2e:
  func_0x0c06b0e8(6,uVar8);
  puVar26 = puVar17;
  if (piRam200d2260 != (int *)0x0) {
    pcVar15 = *(code **)(*piRam200d2260 + 0x18);
LAB_0c2efa12:
    (*pcVar15)(piRam200d2260,&stack0xffffffd4);
    puVar26 = puVar17;
  }
LAB_0c2ef8e8:
  iVar18 = iVar18 + 1;
  goto LAB_0c2ef8b0;
code_r0x0c36f9b6:
  _in_stack_00000010 = CONCAT44(in_stack_00000014,in_stack_00000010);
  if (puVar16 != (undefined *)0x0) {
    iVar14 = unaff_r4;
    _in_stack_00000010 = CONCAT44(in_stack_00000014,in_stack_00000010);
  }
  do {
    piVar5 = (int *)func_0x0c375262(piVar5);
    if (piVar5 == (int *)0x0) goto code_r0x0c36f9cc;
    iVar22 = (**(code **)(*piVar5 + 8))();
    if ((iVar22 != 0) || (iVar14 != 0)) goto code_r0x0c36f9cc;
    uVar13 = *puVar17;
    uVar20 = puVar17[1];
    in_stack_00000010 = (undefined *)uVar13;
    in_stack_00000014 = uVar20;
    uVar24 = func_0x0c35ba78(piVar5 + 0x1d,&stack0x00000010);
    uVar7 = (undefined4)((ulonglong)uVar24 >> 0x20);
    piVar21 = (int *)uVar24;
    if (piVar21 == piVar5 + 0x1e) {
      iVar14 = 6;
      iVar22 = 0;
    }
    else {
      iVar22 = piVar21[6];
      iVar14 = piVar21[7];
    }
    unaff_d8 = CONCAT44(iVar14,iVar22);
    _in_stack_00000010 = CONCAT44(in_stack_00000014,in_stack_00000010);
    if (((int)((uint)*(byte *)(piVar5 + 7) << 0x1e) < 0) &&
       (_in_stack_00000010 = CONCAT44(in_stack_00000014,in_stack_00000010),
       uVar13 == 1 && uVar20 == 0)) {
      iVar1 = (**(code **)(*unaff_r8 + 0x3c))(unaff_r8);
      if (iVar1 == 0) {
        func_0x0c35e5e0(3,0x2c73f49d,0x2c73f48d,0x106,0x2c73f48d);
      }
      else {
        uVar24 = func_0x0c14bbb4(0x200d2260);
        uVar7 = 0x2c73f4ee;
        uVar25 = func_0x0c1520f8(0x200d2260);
        uVar9 = (undefined4)((ulonglong)uVar25 >> 0x20);
        uVar8 = (undefined4)uVar25;
        func_0x0c35baf8(0x200d2260,uVar9,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),uVar7);
        uVar24 = func_0x0c35c476(0x200d2260,extraout_r1_00,uVar8,uVar9);
        iVar1 = (int)uVar24;
        if (iVar1 != 0) {
          uVar24 = func_0x0c14ea7a(0x200d2260,0x2c73f4fc);
          puVar26 = &stack0x00000008;
          uVar7 = 0;
          _in_stack_00000008 = uVar24;
          uVar24 = func_0x0c15e46c(0x200d2260,(int)((ulonglong)uVar24 >> 0x20),uVar8,uVar9,0,3,1);
          iVar10 = (int)((ulonglong)uVar24 >> 0x20);
          uVar2 = (undefined4)uVar24;
          func_0x0c35baf8(0x200d2260,iVar10,in_stack_00000008,in_stack_0000000c);
          uVar12 = extraout_r1_01;
          if (iVar10 == -1) {
            iStack_4 = 0;
            uVar24 = (**(code **)(*unaff_r8 + 0x80))(unaff_r8,0x2c663a33,&iStack_4);
            uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
            if (((int)uVar24 != 0) || (iStack_4 == 0)) goto code_r0x0c36f77e;
            uVar24 = func_0x0c434888();
            uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
            if ((int)uVar24 == 0) goto code_r0x0c36f77e;
            uVar7 = 0x2c65e94f;
            uVar24 = func_0x0c1520f8(0x200d2260,uVar12,uVar2,0xffffffff,0x2c65e94f);
            uVar11 = (undefined4)((ulonglong)uVar24 >> 0x20);
            uVar3 = (undefined4)uVar24;
            uVar24 = func_0x0c35c476(0x200d2260,uVar11,uVar3,uVar11);
            uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
            if ((int)uVar24 != 0) {
              _in_stack_00000010 = func_0x0c14dd80(0x200d2260);
              uVar24 = _in_stack_00000010;
              uVar7 = func_0x0c14ea7a(0x200d2260,iStack_4);
              func_0x0c469a90(0x200d2260,0x2c70bc2f,(int)uVar24,(int)((ulonglong)uVar24 >> 0x20),
                              0x2c70bc2f,(int)uVar24,uVar7);
              puVar26 = (uint *)&stack0x00000010;
              uVar7 = uVar2;
              uVar24 = func_0x0c15e46c(0x200d2260,extraout_r1_02,uVar3,uVar11,uVar2,0xffffffff,1);
              uVar12 = (undefined4)((ulonglong)uVar24 >> 0x20);
              func_0x0c35baf8(0x200d2260,uVar12,(int)uVar24,uVar12);
              func_0x0c35baf8(0x200d2260,extraout_r1_03,in_stack_00000010,in_stack_00000014);
              uVar12 = extraout_r1_04;
            }
            func_0x0c35baf8(0x200d2260,uVar12,uVar3,uVar11);
            uVar12 = extraout_r1_05;
          }
          else {
code_r0x0c36f77e:
            iVar1 = 0;
          }
          func_0x0c35baf8(0x200d2260,uVar12,uVar2,iVar10);
          uVar24 = CONCAT44(extraout_r1_06,iVar1);
        }
        func_0x0c35baf8(0x200d2260,(int)((ulonglong)uVar24 >> 0x20),uVar8,uVar9,uVar7);
        uVar7 = extraout_r1_07;
        if ((int)uVar24 != 0) goto code_r0x0c36f86c;
      }
      func_0x0c35e5e0(2,0x2c73f516,0x2c73f2ca,0x159,0x2c73f2ca);
      uVar7 = extraout_r1;
    }
code_r0x0c36f86c:
    iVar14 = func_0x0c35c476(0x200d2260,uVar7,iVar22,iVar14);
  } while (iVar14 == 0);
  uVar13 = *puVar17;
  iVar22 = (uint)*(byte *)(piVar5 + 0x12) << 0x1f;
  if (iVar22 < 0) {
    uVar20 = piVar5[0x13];
  }
  else {
    uVar20 = (uint)(*(byte *)(piVar5 + 0x12) >> 1);
  }
  if (uVar20 == 4) {
    uVar7 = 0x2c625a16;
code_r0x0c36f89c:
    uVar24 = func_0x0c4593c0(piVar5 + 0x12,uVar7);
    iVar22 = (int)((ulonglong)uVar24 >> 0x20);
    if ((int)uVar24 != 0) goto code_r0x0c36f8a2;
code_r0x0c36f8aa:
    if ((uint *)0xfffffff4 < puVar26) {
      *unaff_r5 = *unaff_r5 + 1;
    }
    func_0x0c469a90(0x200d2260,iVar22,iVar18,psVar19,0x2c73f54e);
    unaff_r4 = iVar14;
  }
  else {
    if (uVar20 == 6) {
      uVar7 = 0x2c73f547;
      goto code_r0x0c36f89c;
    }
    if (uVar20 == 8) {
      uVar7 = 0x2c623da1;
      goto code_r0x0c36f89c;
    }
code_r0x0c36f8a2:
    if ((uVar13 & 0x3f) == 0) goto code_r0x0c36f8aa;
    uStack_28 = 3;
    func_0x0c35c634(0x200d2260,iVar22,iVar18,psVar19,0x2c73e916);
    func_0x0c469a90(0x200d2260,extraout_r1_15,iVar18,psVar19,0x2c73f54e);
    unaff_r4 = 0;
  }
  uVar24 = func_0x0c14dd80(0x200d2260);
  unaff_s18 = (undefined4)((ulonglong)uVar24 >> 0x20);
  unaff_r10 = piVar5;
  do {
    uVar7 = (undefined4)uVar24;
    uVar24 = CONCAT44((int)((ulonglong)uVar24 >> 0x20),piVar5[3]);
    piVar21 = piVar5;
    unaff_r7 = iVar14;
code_r0x0c36f8e8:
    iVar14 = unaff_r7;
    iVar22 = (int)((ulonglong)uVar24 >> 0x20);
    if ((int *)uVar24 == (int *)0x0) break;
    uVar25 = (**(code **)(*(int *)uVar24 + 8))();
    iVar22 = (int)((ulonglong)uVar25 >> 0x20);
    uVar24 = CONCAT44(iVar22,uVar7);
    piVar5 = (int *)piVar21[3];
    if ((int)uVar25 == 0xd) {
      uVar13 = 0;
      goto code_r0x0c36f8fe;
    }
  } while (piVar5 != (int *)0x0);
code_r0x0c36f952:
  uVar24 = func_0x0c15e46c(0x200d2260,iVar22,(int)unaff_d8,(int)((ulonglong)unaff_d8 >> 0x20),uVar7,
                           unaff_s18,1);
  iVar22 = (int)((ulonglong)uVar24 >> 0x20);
  func_0x0c35baf8(0x200d2260,iVar22,uVar7,unaff_s18);
  uVar7 = extraout_r1_09;
  if (iVar22 == 6) {
    func_0x0c35f0d4(0x200d2260);
    uVar7 = extraout_r1_10;
  }
  func_0x0c35baf8(0x200d2260,uVar7,(int)uVar24,iVar22);
  in_stack_00000010 = (undefined *)0x0;
  iVar22 = func_0x0c35ced8(0x200d2260,extraout_r1_11,iVar18,psVar19,0x2c73e916,&stack0x00000010);
  puVar16 = in_stack_00000010;
  puVar26 = (uint *)register0x00000054;
  piVar5 = unaff_r10;
  if (iVar22 == 0) {
    in_stack_00000010 = (undefined *)0x1;
    puVar16 = in_stack_00000010;
  }
  goto code_r0x0c36f9b6;
code_r0x0c36f8fe:
  piVar4 = (int *)(**(code **)(*piVar5 + 0x24))(piVar5);
  iVar22 = *piVar4;
  if ((uint)(piVar4[1] - iVar22 >> 2) <= uVar13) goto code_r0x0c36f952;
  uVar24 = (**(code **)(*piVar5 + 0x24))(piVar5);
  if (piVar21 == *(int **)(*(int *)uVar24 + uVar13 * 4)) {
    if ((int)((uint)*(byte *)(piVar5 + 0x18) << 0x1f) < 0) {
      iVar22 = piVar5[0x1a];
    }
    else {
      iVar22 = (int)piVar5 + 0x61;
    }
    func_0x0c469a76(0x200d2260,(int)((ulonglong)uVar24 >> 0x20),uVar7,unaff_s18,iVar22,uVar13);
    iVar22 = extraout_r1_08;
    goto code_r0x0c36f952;
  }
  uVar13 = uVar13 + 1;
  goto code_r0x0c36f8fe;
}


