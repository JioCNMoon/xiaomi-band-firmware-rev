// FUN_0c200c28 @ 0xc200c28  (thumb)

/* WARNING: Instruction at (ram,0x0c2c1586) overlaps instruction at (ram,0x0c2c1584)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0c200c28(int param_1,int param_2)

{
  undefined1 *puVar1;
  ulonglong *puVar2;
  undefined1 uVar3;
  char cVar4;
  ushort uVar5;
  undefined8 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int extraout_r1;
  int iVar11;
  int extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  int extraout_r1_03;
  int extraout_r1_04;
  int extraout_r1_05;
  int extraout_r1_06;
  int extraout_r1_07;
  int *piVar12;
  int extraout_r1_08;
  undefined4 extraout_r1_09;
  int extraout_r1_10;
  int extraout_r1_11;
  int extraout_r1_12;
  int extraout_r1_13;
  int extraout_r1_14;
  int extraout_r1_15;
  undefined4 extraout_r1_16;
  undefined4 extraout_r1_17;
  undefined4 extraout_r1_18;
  undefined4 extraout_r1_19;
  undefined4 extraout_r1_20;
  uint extraout_r1_21;
  uint extraout_r1_22;
  uint extraout_r1_23;
  uint extraout_r1_24;
  uint extraout_r1_25;
  uint extraout_r1_26;
  uint extraout_r1_27;
  uint extraout_r1_28;
  uint extraout_r1_29;
  uint extraout_r1_30;
  uint extraout_r1_31;
  uint extraout_r1_32;
  uint extraout_r1_33;
  uint extraout_r1_34;
  undefined4 extraout_r1_35;
  undefined4 extraout_r1_36;
  undefined4 extraout_r1_37;
  undefined4 extraout_r1_38;
  uint extraout_r1_39;
  uint extraout_r1_40;
  int *piVar13;
  byte bVar14;
  int iVar15;
  uint uVar16;
  uint unaff_r4;
  int iVar17;
  int unaff_r5;
  ushort *puVar18;
  ushort *puVar19;
  int unaff_r6;
  int *unaff_r7;
  int iVar20;
  undefined1 *puVar21;
  int *piVar22;
  uint uVar23;
  char *pcVar24;
  uint unaff_r10;
  uint uVar25;
  uint uVar26;
  int *piVar27;
  uint uVar28;
  bool bVar29;
  ulonglong uVar30;
  undefined8 uVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  undefined8 uVar34;
  int *piStack00000008;
  int iStack0000000c;
  
  uVar30 = CONCAT44(unaff_r6,unaff_r5);
  unaff_r7[0x12] = param_1;
  unaff_r7[0x10] = param_2;
  if (param_2 == 6) {
    uVar23 = 3;
    unaff_r7[0x13] = unaff_r6;
    unaff_r7[0xc] = unaff_r6;
    unaff_r7[10] = 3;
    unaff_r7[0x11] = 3;
    unaff_r7[0xb] = 3;
    uVar26 = 6;
    goto LAB_0c200ad0;
  }
  _piStack00000008 = CONCAT44(param_2,param_1);
  uVar31 = FUN_0c1c7794();
  iVar11 = (int)((ulonglong)uVar31 >> 0x20);
  unaff_r7[0xc] = (int)uVar31;
  unaff_r7[0xb] = iVar11;
  if (iVar11 == 6) {
    uVar26 = unaff_r7[0x10];
    unaff_r7[0x13] = unaff_r6;
    unaff_r7[10] = 3;
    unaff_r7[0x11] = 3;
    uVar23 = 6;
    goto LAB_0c200ad0;
  }
  **(int **)(unaff_r4 + 0x24) = **(int **)(unaff_r4 + 0x24) + 1;
  uVar31 = FUN_0c1f02fc();
  *(undefined8 *)(unaff_r7 + 0x1a) = uVar31;
  if ((int)((ulonglong)uVar31 >> 0x20) == 6) {
    uVar23 = unaff_r7[0xb];
    uVar26 = unaff_r7[0x10];
    unaff_r7[0x13] = unaff_r6;
    unaff_r7[10] = 3;
    unaff_r7[0x11] = 3;
    goto LAB_0c200ad0;
  }
  **(int **)(unaff_r4 + 0x24) = **(int **)(unaff_r4 + 0x24) + 1;
  uVar31 = FUN_0c1f02fc();
  iVar11 = (int)((ulonglong)uVar31 >> 0x20);
  unaff_r7[0x13] = (int)uVar31;
  unaff_r7[0x11] = iVar11;
  if (iVar11 == 6) {
    uVar23 = unaff_r7[0xb];
    uVar26 = unaff_r7[0x10];
    unaff_r7[10] = 6;
    goto LAB_0c200ad0;
  }
  piStack00000008 = (int *)0x1;
  iStack0000000c = 0;
  iVar20 = 0;
  piVar22 = (int *)0x0;
  uVar32 = 0;
  iVar7 = FUN_0c1c9408();
  unaff_r7[10] = iVar11;
  if (-1 < iVar7) {
    uVar26 = (uint)(unaff_r7[0x36] == 2);
    unaff_r7[6] = (int)(unaff_r7 + 0x17);
    if (unaff_r7[0x36] == 1) {
      unaff_r7[3] = unaff_r10;
      unaff_r7[4] = unaff_r6;
      unaff_r7[5] = unaff_r6;
      unaff_r7[1] = uVar26;
      unaff_r7[2] = unaff_r5;
      while( true ) {
        _piStack00000008 = CONCAT44(iStack0000000c,unaff_r7[6]);
        uVar31 = FUN_0c1ccf80();
        *(undefined8 *)(unaff_r7 + 0x18) = uVar31;
        if ((int)((ulonglong)uVar31 >> 0x20) == 6) break;
        if (unaff_r7[0x17] != 0) goto LAB_0c2014ac;
        piStack00000008 = (int *)0x0;
        iStack0000000c = 3;
        uVar31 = FUN_0c1bf0a8();
        unaff_r7[9] = (int)uVar31;
        unaff_r7[0xd] = (int)((ulonglong)uVar31 >> 0x20);
        if ((0xfffffff4 < (uint)unaff_r7[0x19]) &&
           (iVar11 = *(int *)unaff_r7[0x18] + -1, *(int *)unaff_r7[0x18] = iVar11, iVar11 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
        }
        if (unaff_r7[0xd] == 6) goto LAB_0c200f7c;
        piVar12 = (int *)unaff_r7[0x1a];
        uVar23 = unaff_r7[0x1b];
        piVar27 = (int *)unaff_r7[0x1e];
        uVar26 = unaff_r7[0x1f];
        uVar30 = FUN_0c1e167c();
        iVar11 = (int)(uVar30 >> 0x20);
        piVar22 = (int *)uVar30;
        if (iVar11 == 6) goto LAB_0c201096;
        puVar8 = (undefined4 *)FUN_0c1d3ac4();
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c20108c;
        *puVar8 = &UNK_0c2aa341;
        puVar8[1] = 0x10501;
        puVar8[4] = unaff_r7[4];
        puVar8[5] = unaff_r7[5];
        puVar8[2] = 0;
        puVar8[3] = 1;
        if (0xfffffff4 < uVar23) {
          *piVar12 = *piVar12 + 1;
        }
        puVar8[6] = piVar12;
        puVar8[7] = uVar23;
        if (0xfffffff4 < uVar26) {
          *piVar27 = *piVar27 + 1;
        }
        uVar25 = unaff_r7[0x11];
        puVar8[8] = piVar27;
        puVar8[9] = uVar26;
        if (0xfffffff4 < uVar25) {
          *(int *)unaff_r7[0x13] = *(int *)unaff_r7[0x13] + 1;
        }
        puVar8[10] = unaff_r7[0x13];
        puVar8[0xb] = unaff_r7[0x11];
        if (iVar11 == -1) {
          piVar22[8] = (int)puVar8;
        }
        _piStack00000008 = 1;
        FUN_0c1c86a8();
        _piStack00000008 = FUN_0c1d4e28();
        FUN_0c1c8f68();
        uVar31 = FUN_0c1e167c();
        *(undefined8 *)(unaff_r7 + 7) = uVar31;
        if ((int)((ulonglong)uVar31 >> 0x20) == 6) goto LAB_0c201096;
        uVar31 = (*(code *)**(undefined4 **)(unaff_r4 + 0x10))
                           (*(undefined4 **)(unaff_r4 + 0x10) + 4,0x30);
        uVar9 = (undefined4)((ulonglong)uVar31 >> 0x20);
        puVar8 = (undefined4 *)uVar31;
        if (puVar8 == (undefined4 *)0x0) {
          iVar11 = (int)*(char *)(*(int *)(unaff_r4 + 0x10) + 0x88);
          uVar30 = CONCAT44(iVar11,*(int *)(unaff_r4 + 0x10));
          if (iVar11 == 0) goto LAB_0c2016f2;
LAB_0c201620:
          if (0xfffffff4 < (uint)unaff_r7[8]) {
            piVar22 = (int *)unaff_r7[7];
            iVar11 = *piVar22;
            *piVar22 = iVar11 + -1;
            if (iVar11 + -1 < 1) {
              FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),uVar9,piVar22,unaff_r7[8]);
            }
          }
          goto LAB_0c201096;
        }
        *puVar8 = &UNK_0c2aa341;
        puVar8[4] = unaff_r7[4];
        puVar8[5] = unaff_r7[5];
        puVar8[1] = 0x50501;
        puVar8[2] = 0;
        puVar8[3] = 1;
        if (0xfffffff4 < uVar23) {
          *piVar12 = *piVar12 + 1;
        }
        puVar8[6] = piVar12;
        puVar8[7] = uVar23;
        if (0xfffffff4 < uVar26) {
          *piVar27 = *piVar27 + 1;
        }
        uVar23 = unaff_r7[0x11];
        puVar8[8] = piVar27;
        puVar8[9] = uVar26;
        if (0xfffffff4 < uVar23) {
          *(int *)unaff_r7[0x13] = *(int *)unaff_r7[0x13] + 1;
        }
        puVar8[10] = unaff_r7[0x13];
        puVar8[0xb] = unaff_r7[0x11];
        iVar7 = unaff_r7[8] + 1;
        bVar29 = iVar7 == 0;
        if (bVar29) {
          iVar7 = unaff_r7[7];
        }
        if (bVar29) {
          *(undefined4 **)(iVar7 + 0x20) = puVar8;
        }
        piStack00000008 = (int *)0x1;
        iStack0000000c = 0;
        FUN_0c1c86a8();
        if (*(uint *)(*(int *)(unaff_r4 + 0x10) + 0x2c) < 0x32) {
          FUN_0c124180(0x2cb3a3ec,0xca6,0);
LAB_0c2016f2:
          iVar11 = (int)uVar30;
          *(undefined1 *)(iVar11 + 0x88) = 1;
          FUN_0c1cfd50();
          *(char *)(iVar11 + 0x88) = (char)(uVar30 >> 0x20);
          uVar9 = extraout_r1_16;
          if (*(code **)(iVar11 + 0xdc) != (code *)0x0) {
            (**(code **)(iVar11 + 0xdc))();
            uVar9 = extraout_r1_17;
          }
          goto LAB_0c201620;
        }
        piVar27 = *(int **)(*(int *)(*(int *)(unaff_r4 + 0x10) + 0x38) + 0xc4);
        *piVar27 = *piVar27 + 1;
        iStack0000000c = 0xfffffff9;
        piStack00000008 = piVar27;
        FUN_0c1c86a8();
        iVar7 = *piVar27;
        *piVar27 = iVar7 + -1;
        if (iVar7 + -1 < 1) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_09,piVar27,0xfffffff9);
        }
        FUN_0c1c7bf8();
        if (extraout_r1_10 == 6) goto LAB_0c200f5e;
        iVar7 = FUN_0c1c5414();
        if (iVar7 != 0) goto LAB_0c200f5e;
        piStack00000008 = (int *)(unaff_r7[0x1c] + 1);
        iStack0000000c = iVar7;
        iVar7 = FUN_0c1df9b0();
        if (iVar7 < 0) goto LAB_0c200f5e;
        unaff_r7[0x24] = unaff_r7[7];
        *(ulonglong *)(unaff_r7 + 0x22) = uVar30;
        unaff_r7[0x25] = unaff_r7[8];
        piStack00000008 = unaff_r7 + 0x22;
        unaff_r10 = unaff_r7[0xd];
        piVar12 = (int *)unaff_r7[9];
        uVar32 = FUN_0c1ffe60();
        iVar20 = (int)(uVar32 >> 0x20);
        piVar27 = (int *)uVar32;
        iVar7 = iVar20;
        if ((0xfffffff4 < unaff_r10) && (iVar15 = *piVar12 + -1, *piVar12 = iVar15, iVar15 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar20,unaff_r7[9],unaff_r7[0xd]);
          iVar7 = extraout_r1_13;
        }
        if ((0xfffffff4ffffffff < uVar30) &&
           (iVar15 = *piVar22, *piVar22 = iVar15 + -1, iVar15 + -1 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar7,piVar22,iVar11);
          iVar7 = extraout_r1_11;
        }
        if (0xfffffff4 < (uint)unaff_r7[8]) {
          piVar22 = (int *)unaff_r7[7];
          iVar11 = *piVar22;
          *piVar22 = iVar11 + -1;
          if (iVar11 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar7,piVar22,unaff_r7[8]);
            iVar7 = extraout_r1_12;
          }
        }
        if (uVar32 < 0xfffffff500000000) {
          if (iVar20 == 6) goto LAB_0c200f7c;
        }
        else {
          iVar11 = *piVar27;
          *piVar27 = iVar11 + -1;
          if (iVar11 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar7,piVar27,iVar20);
          }
        }
        uVar26 = unaff_r7[4];
        unaff_r7[4] = uVar26 + 1;
        unaff_r7[5] = unaff_r7[5] + (uint)(0xfffffffe < uVar26);
      }
    }
    else {
      unaff_r7[3] = unaff_r5;
      unaff_r7[4] = unaff_r10;
      unaff_r7[2] = (int)(unaff_r7 + uVar26 * 2 + 0x26);
      unaff_r7[8] = unaff_r6;
      unaff_r7[1] = uVar26;
      unaff_r7[7] = unaff_r6;
      while( true ) {
        uVar32 = CONCAT44(iVar20,piVar22);
        _piStack00000008 = CONCAT44(iStack0000000c,unaff_r7[6]);
        uVar31 = FUN_0c1ccf80();
        *(undefined8 *)(unaff_r7 + 0x18) = uVar31;
        if ((int)((ulonglong)uVar31 >> 0x20) == 6) break;
        if (unaff_r7[0x17] != 0) goto LAB_0c2014ac;
        piStack00000008 = (int *)0x0;
        iStack0000000c = 3;
        uVar31 = FUN_0c1bf0a8();
        unaff_r7[9] = (int)uVar31;
        unaff_r7[0xd] = (int)((ulonglong)uVar31 >> 0x20);
        if ((0xfffffff4 < (uint)unaff_r7[0x19]) &&
           (iVar11 = *(int *)unaff_r7[0x18] + -1, *(int *)unaff_r7[0x18] = iVar11, iVar11 < 1)) {
          FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
        }
        if (unaff_r7[0xd] == 6) goto LAB_0c200f7c;
        piVar22 = *(int **)(unaff_r7[2] + -0x20);
        uVar26 = *(uint *)(unaff_r7[2] + -0x1c);
        piVar27 = (int *)unaff_r7[0x1a];
        uVar23 = unaff_r7[0x1b];
        uVar32 = FUN_0c1e167c();
        iVar11 = (int)(uVar32 >> 0x20);
        unaff_r7[5] = iVar11;
        if (iVar11 == 6) goto LAB_0c201096;
        puVar8 = (undefined4 *)FUN_0c1d3ac4();
        if (puVar8 == (undefined4 *)0x0) goto LAB_0c20108c;
        *(short *)((int)puVar8 + 6) = (short)unaff_r7[0x36];
        puVar8[4] = unaff_r7[7];
        puVar8[5] = unaff_r7[8];
        *(undefined2 *)(puVar8 + 1) = 0x501;
        *puVar8 = &UNK_0c2aa341;
        puVar8[2] = 0;
        puVar8[3] = 1;
        if (0xfffffff4 < uVar23) {
          *piVar27 = *piVar27 + 1;
        }
        puVar8[6] = piVar27;
        puVar8[7] = uVar23;
        if (0xfffffff4 < uVar26) {
          *piVar22 = *piVar22 + 1;
        }
        uVar23 = unaff_r7[0x11];
        puVar8[8] = piVar22;
        puVar8[9] = uVar26;
        if (0xfffffff4 < uVar23) {
          *(int *)unaff_r7[0x13] = *(int *)unaff_r7[0x13] + 1;
        }
        puVar8[10] = unaff_r7[0x13];
        puVar8[0xb] = unaff_r7[0x11];
        if (iVar11 == -1) {
          *(undefined4 **)((int)uVar32 + 0x20) = puVar8;
        }
        _piStack00000008 = 1;
        FUN_0c1c86a8();
        _piStack00000008 = FUN_0c1d4e28();
        FUN_0c1c8f68();
        if (unaff_r7[0x36] == 2) {
          piStack00000008 = (int *)0x0;
          iStack0000000c = 3;
          iVar11 = FUN_0c1c9408();
          piVar22 = (int *)unaff_r7[0x1e];
          uVar26 = unaff_r7[0x1f];
          uVar30 = *(ulonglong *)(unaff_r7 + 0x1e);
          if (iVar11 < 0) goto LAB_0c200f7c;
          if (0xfffffff4 < uVar26) {
            *piVar22 = *piVar22 + 1;
          }
          unaff_r7[5] = uVar26;
        }
        else {
          puVar2 = (ulonglong *)(unaff_r7 + 0x20);
          uVar33 = *puVar2;
          uVar30 = uVar32;
          uVar32 = *puVar2;
          if (0xfffffff4 < (uint)unaff_r7[0x21]) {
            **(int **)puVar2 = **(int **)puVar2 + 1;
            uVar32 = uVar33;
          }
        }
        unaff_r10 = (uint)(uVar32 >> 0x20);
        piVar22 = (int *)uVar32;
        piVar27 = (int *)uVar30;
        FUN_0c1c7bf8();
        if (extraout_r1_00 == 6) {
LAB_0c200f5a:
          *(ulonglong *)(unaff_r7 + 7) = uVar32;
LAB_0c200f5e:
          FUN_0c1b8294();
          FUN_0c1b8294();
          FUN_0c1b8294();
          goto LAB_0c200f7c;
        }
        iVar11 = FUN_0c1c5414();
        if (iVar11 != 0) goto LAB_0c200f5a;
        piStack00000008 = (int *)(unaff_r7[0x1c] + 1);
        iStack0000000c = iVar11;
        iVar11 = FUN_0c1df9b0();
        if (iVar11 < 0) goto LAB_0c200f5a;
        *(ulonglong *)(unaff_r7 + 0x22) = uVar30;
        *(ulonglong *)(unaff_r7 + 0x24) = uVar32;
        piStack00000008 = unaff_r7 + 0x22;
        uVar33 = FUN_0c1ffe60();
        iVar20 = (int)(uVar33 >> 0x20);
        piVar12 = (int *)uVar33;
        if (0xfffffff4 < (uint)unaff_r7[0xd]) {
          piVar13 = (int *)unaff_r7[9];
          iVar11 = *piVar13;
          *piVar13 = iVar11 + -1;
          if (iVar11 + -1 < 1) {
            *unaff_r7 = (int)piVar12;
            FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),piVar12,piVar13,unaff_r7[0xd]);
            piVar12 = (int *)*unaff_r7;
          }
        }
        if ((0xfffffff4 < (uint)unaff_r7[5]) &&
           (iVar11 = *piVar27, *piVar27 = iVar11 + -1, iVar11 + -1 < 1)) {
          uVar9 = *(undefined4 *)(unaff_r4 + 0x10);
          unaff_r7[0xd] = (int)piVar12;
          FUN_0c1b81e0(uVar9,piVar12,piVar27,(int)(uVar30 >> 0x20));
          piVar12 = (int *)unaff_r7[0xd];
        }
        if ((0xfffffff4ffffffff < uVar32) &&
           (iVar11 = *piVar22, *piVar22 = iVar11 + -1, iVar11 + -1 < 1)) {
          uVar9 = *(undefined4 *)(unaff_r4 + 0x10);
          unaff_r7[0xd] = (int)piVar12;
          FUN_0c1b81e0(uVar9,piVar12,piVar22,unaff_r10);
          piVar12 = (int *)unaff_r7[0xd];
        }
        if (uVar33 < 0xfffffff500000000) {
          if (iVar20 == 6) goto LAB_0c200f7c;
        }
        else {
          iVar11 = *piVar12;
          *piVar12 = iVar11 + -1;
          if (iVar11 + -1 < 1) {
            FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),piVar12,piVar12,iVar20);
          }
        }
        uVar26 = unaff_r7[7];
        unaff_r7[7] = uVar26 + 1;
        unaff_r7[8] = unaff_r7[8] + (uint)(0xfffffffe < uVar26);
      }
    }
  }
LAB_0c20101e:
  uVar23 = unaff_r7[0xb];
  uVar26 = unaff_r7[0x10];
LAB_0c200ad0:
  piVar22 = (int *)unaff_r7[0x20];
  uVar25 = unaff_r7[0x21];
  uVar31 = *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80);
  *(undefined8 *)(*(int *)(unaff_r4 + 0x10) + 0x80) = 0x200000000;
  *(undefined8 *)(unaff_r7 + 0x1c) = uVar31;
  _piStack00000008 = 0x300000000;
  uVar30 = FUN_0c1bf0a8();
  iVar7 = (int)(uVar30 >> 0x20);
  piVar27 = (int *)uVar30;
  iVar11 = iVar7;
  if ((0xfffffff4 < (uint)unaff_r7[0x1d]) &&
     (iVar20 = *(int *)unaff_r7[0x1c] + -1, *(int *)unaff_r7[0x1c] = iVar20, iVar20 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
    iVar11 = extraout_r1_07;
  }
  if (iVar7 == 6) {
    FUN_0c1b8294();
    unaff_r7[0x14] = 6;
    unaff_r7[0x15] = 0;
    iVar11 = extraout_r1_08;
  }
  else if ((0xfffffff4ffffffff < uVar30) &&
          (iVar20 = *piVar27, *piVar27 = iVar20 + -1, iVar20 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar11,piVar27,iVar7);
    iVar11 = extraout_r1;
  }
  if (0xfffffff4 < (uint)unaff_r7[0xf]) {
LAB_0c200b50:
    piVar27 = (int *)unaff_r7[0xe];
    iVar7 = *piVar27;
    *piVar27 = iVar7 + -1;
    if (iVar7 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar11,piVar27,unaff_r7[0xf]);
      iVar11 = extraout_r1_06;
    }
  }
  if (0xfffffff4 < (uint)unaff_r7[10]) {
    piVar27 = (int *)unaff_r7[0x13];
    iVar7 = *piVar27;
    *piVar27 = iVar7 + -1;
    if (iVar7 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar11,piVar27,unaff_r7[0x11]);
      iVar11 = extraout_r1_05;
    }
  }
  if (0xfffffff4 < (uint)unaff_r7[0x1b]) {
    iVar11 = *(int *)unaff_r7[0x1a] + -1;
    *(int *)unaff_r7[0x1a] = iVar11;
    if (iVar11 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      iVar11 = extraout_r1_04;
    }
  }
  if (0xfffffff4 < uVar23) {
    piVar27 = (int *)unaff_r7[0xc];
    iVar7 = *piVar27;
    *piVar27 = iVar7 + -1;
    if (iVar7 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar11,piVar27,unaff_r7[0xb]);
      iVar11 = extraout_r1_03;
    }
  }
  if (0xfffffff4 < uVar26) {
    piVar27 = (int *)unaff_r7[0x12];
    iVar7 = *piVar27;
    *piVar27 = iVar7 + -1;
    if (iVar7 + -1 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar11,piVar27,unaff_r7[0x10]);
      iVar11 = extraout_r1_02;
    }
  }
  if (0xfffffff4 < (uint)unaff_r7[0x1f]) {
    iVar11 = *(int *)unaff_r7[0x1e] + -1;
    *(int *)unaff_r7[0x1e] = iVar11;
    if (iVar11 < 1) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10));
      iVar11 = extraout_r1_01;
    }
  }
  if ((0xfffffff4 < uVar25) && (iVar7 = *piVar22, *piVar22 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),iVar11,piVar22,uVar25);
  }
  return CONCAT44(unaff_r7[0x14],unaff_r7[0x15]);
LAB_0c20108c:
  FUN_0c1b8294();
LAB_0c201096:
  FUN_0c1b8294();
LAB_0c200f7c:
  uVar26 = unaff_r7[0x10];
  FUN_0c1ca420();
  uVar23 = unaff_r7[0xb];
  goto LAB_0c200ad0;
LAB_0c2014ac:
  uVar28 = (uint)(uVar32 >> 0x20);
  uVar26 = (uint)uVar32;
  iVar7 = (int)(uVar30 >> 0x20);
  uVar25 = (uint)uVar30;
  uVar23 = (uint)((ulonglong)uVar31 >> 0x20);
  iVar11 = (int)uVar31;
  if ((unaff_r7[0x11] != -1) || (*(int *)(unaff_r7[0x13] + 0x28) == 0)) {
LAB_0c200fda:
    _piStack00000008 = CONCAT44(unaff_r7[0x11],unaff_r7[0x13]);
    uVar30 = FUN_0c1c7794();
    while( true ) {
      iVar11 = (int)(uVar30 >> 0x20);
      uVar25 = (uint)uVar30;
      if (iVar11 == 6) break;
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
      if (0x11 < iVar11 + 0xbU) {
        uVar23 = iVar11 + 0x7ff8000c;
        uVar26 = uVar23 * 2 >> 0x15;
        if (uVar26 < 0x41e) {
          uVar25 = FUN_0c67e40c(uVar25,uVar23);
LAB_0c201664:
          _piStack00000008 = (ulonglong)(uVar25 - 1);
          uVar31 = FUN_0c1df9b0();
          iVar11 = (int)((ulonglong)uVar31 >> 0x20);
          uVar23 = unaff_r7[0xb];
          uVar26 = unaff_r7[0x10];
          if ((int)uVar31 < 0) goto LAB_0c200ad0;
          if (uVar25 - 1 == 0) {
            if (unaff_r7[0x36] == 2) {
              piVar22 = unaff_r7 + 0x1a;
              piVar27 = (int *)*piVar22;
              uVar25 = unaff_r7[0x1b];
              uVar6 = *(undefined8 *)piVar22;
              uVar31 = *(undefined8 *)piVar22;
              uVar34 = FUN_0c1e167c();
              iVar11 = (int)((ulonglong)uVar34 >> 0x20);
              unaff_r7[0xd] = iVar11;
              if (iVar11 == 6) goto LAB_0c200ad0;
              if (uVar25 < 0xfffffff5) {
                _piStack00000008 = uVar6;
                FUN_0c1c86a8();
              }
              else {
                *piVar27 = *piVar27 + 1;
                _piStack00000008 = uVar31;
                FUN_0c1c86a8();
                iVar11 = *piVar27;
                *piVar27 = iVar11 + -1;
                if (iVar11 + -1 < 1) {
                  FUN_0c1b81e0(*(undefined4 *)(unaff_r4 + 0x10),extraout_r1_18,piVar27,uVar25);
                }
              }
              FUN_0c1b8294();
              unaff_r7[0x1a] = (int)uVar34;
              unaff_r7[0x1b] = unaff_r7[0xd];
            }
            _piStack00000008 = 0x300000000;
            FUN_0c1bf0a8();
            FUN_0c1b8294();
            iVar11 = extraout_r1_15;
            if (extraout_r1_14 == 6) goto LAB_0c200ad0;
          }
        }
        else {
          if (uVar26 < 0x453) {
            uVar25 = (uVar23 & 0xfffff | 0x100000) << (uVar26 - 0x413 & 0xff) |
                     uVar25 << (uVar26 - 0x433 & 0xff) | uVar25 >> (0x20 - (uVar26 - 0x413) & 0xff);
            if ((int)uVar23 < 0) {
              uVar25 = -uVar25;
            }
            goto LAB_0c201664;
          }
          _piStack00000008 = 0xffffffff;
          uVar31 = FUN_0c1df9b0();
          iVar11 = (int)((ulonglong)uVar31 >> 0x20);
          uVar23 = unaff_r7[0xb];
          uVar26 = unaff_r7[0x10];
          if ((int)uVar31 < 0) goto LAB_0c200ad0;
        }
        piVar22 = (int *)unaff_r7[0x20];
        uVar25 = unaff_r7[0x21];
        goto LAB_0c200b50;
      }
      if (uVar30 < 0x400000000) goto LAB_0c201664;
      uVar30 = FUN_0c1c4fdc();
    }
    goto LAB_0c20101e;
  }
  uVar16 = *(ushort *)(unaff_r7[0x13] + 6) - 2;
  bVar29 = uVar16 == 0x1b;
  switch(uVar16) {
  case 0:
  case 6:
    goto FUN_0c2c154e;
  case 1:
  case 2:
  case 3:
  case 4:
  case 5:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
  case 0x11:
  case 0x12:
    while( true ) {
      do {
        _piStack00000008 = CONCAT44(iStack0000000c,uVar26);
        uVar28 = unaff_r4 + 0x33;
        FUN_0c2bfe30(iVar7,uVar23,unaff_r4,uVar16);
        uVar23 = uVar25 + 1;
        uVar16 = uVar28;
        unaff_r4 = uVar28;
        uVar25 = uVar23;
      } while (uVar28 != 0x132);
      uVar23 = unaff_r10 + 6;
      if (uVar23 == 0x100) break;
      uVar16 = 0;
      unaff_r4 = uVar16;
      uVar25 = uVar23;
      unaff_r10 = uVar23;
    }
    return CONCAT44(extraout_r1_19,0x100);
  case 0x13:
  case 0x15:
    goto FUN_0c2c1544;
  case 0x16:
    iVar11 = 0xb18f;
    bVar29 = (*(uint *)(unaff_r7[8] + 0x14) & 4) == 0;
  case 0x14:
    iVar20 = 100000;
    if (!bVar29) {
      iVar20 = iVar11;
    }
    break;
  case 0x17:
                    /* WARNING (jumptable): Read-only address (ram,0x0c2014f0) is written */
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
    _UNK_0c2014f0 = (undefined2)(uVar30 >> 0x20);
    goto code_r0x0c2c15ce;
  case 0x18:
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  case 0x19:
    goto FUN_0c2c15d6;
  case 0x1a:
    goto code_r0x0c2c1572;
  case 0x1b:
FUN_0c2c1566:
    if ((uVar16 == 0) ||
       (iVar11 = uVar16 * 0xb + 2, iVar11 = FUN_0c2bd3e8(iVar11 / 5,uVar23,iVar11 * 0x66666667),
       iVar11 == 0)) goto code_r0x0c2c156c;
code_r0x0c2c1b48:
    iVar11 = 0;
    do {
      iVar20 = iVar11 + 1;
      FUN_0c2c0ad8(uVar25,iVar11,iVar11,iVar11);
      iVar11 = iVar20;
    } while (iVar20 != 0x100);
    if ((*(char *)(iVar7 + 0x17b) == '\x06') || (*(short *)(iVar7 + 0x174) != 0)) {
      if (unaff_r7[5] == 1) {
        uVar23 = (uint)*(ushort *)(unaff_r7[9] * 2 + 0x2ccfd934);
      }
      else {
        uVar23 = unaff_r7[9];
      }
      iVar11 = FUN_0c2bd540(uVar23,*(undefined4 *)(iVar7 + 0x2f4));
      _piStack00000008 = CONCAT44(iStack0000000c,unaff_r7[5]);
      uVar23 = iVar11 * 0xff + 0x807fU >> 0x10;
      FUN_0c2bfe30(uVar25,uVar23,unaff_r7[9],unaff_r7[9]);
      iVar11 = 3;
      unaff_r7[9] = uVar23;
      goto code_r0x0c2c1aee;
    }
    uVar31 = CONCAT44(extraout_r1_38,0x100);
    unaff_r10 = 0x100;
    uVar32 = uVar30;
    goto code_r0x0c2c1190;
  default:
    goto LAB_0c200fda;
  }
  *(int *)(iVar7 + 0x2f4) = iVar20;
  *(undefined2 *)(iVar7 + 0x33e) = 0x14d5;
  switch(uVar16) {
  case 0:
    if (*(byte *)(iVar7 + 0x17c) < 9) {
      unaff_r4 = 1 << (uint)*(byte *)(iVar7 + 0x17c);
      if (unaff_r4 <= *(uint *)(unaff_r7[8] + 0x18)) {
        unaff_r10 = 0xff / (unaff_r4 - 1);
        if (*(short *)(iVar7 + 0x174) == 0) {
          uVar26 = 0x100;
          unaff_r7[4] = 0;
        }
        else {
          uVar26 = (uint)*(ushort *)(iVar7 + 0x1e8);
          if ((uVar32 & 0x100000000) != 0) goto code_r0x0c2c1a5e;
          iVar11 = 0xffff;
          if (unaff_r7[5] != 2) {
            iVar11 = 0xff;
          }
          unaff_r7[4] = iVar11;
        }
        goto code_r0x0c2c183e;
      }
code_r0x0c2c1cea:
      FUN_0c2be4d4(iVar7,0x2cb4f54c);
    }
    else if (0xff < *(uint *)(unaff_r7[8] + 0x18)) {
      iVar11 = 0;
      do {
        iVar20 = iVar11 + 1;
        FUN_0c2c0ad8(uVar25,iVar11,iVar11,iVar11);
        iVar11 = iVar20;
      } while (iVar20 != 0x100);
      if (*(short *)(iVar7 + 0x174) != 0) {
        if ((((uVar32 & 0x100000000) == 0) && (unaff_r7[7] == unaff_r7[9])) &&
           (unaff_r7[9] == unaff_r7[6])) {
          iVar11 = unaff_r7[5];
          goto joined_r0x0c2c180a;
        }
        _piStack00000008 = CONCAT44(iStack0000000c,unaff_r7[5]);
        FUN_0c2bfe30(uVar25,0xfe,unaff_r7[7],unaff_r7[9]);
        unaff_r10 = 0xfe;
        uVar26 = 2;
        uVar31 = CONCAT44(extraout_r1_35,0x100);
        goto code_r0x0c2c18ca;
      }
code_r0x0c2c1508:
      unaff_r10 = 0x100;
      uVar26 = 0;
      uVar9 = 0x100;
      goto code_r0x0c2c1186;
    }
    FUN_0c2be4d4(iVar7,0x2cb4f570);
    uVar16 = extraout_r1_39;
    goto code_r0x0c2c1cfa;
  default:
    FUN_0c2be4d4(iVar7,0x2cb4f6e8);
code_r0x0c2c1a5e:
    unaff_r7[4] = 0;
code_r0x0c2c183e:
    iVar11 = 0;
    uVar23 = 0;
    do {
      while (uVar26 == uVar23) {
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
        iStack0000000c = (int)(_piStack00000008 >> 0x20);
        _piStack00000008 = CONCAT44(iStack0000000c,unaff_r7[5]);
        FUN_0c2bfe30(uVar25,uVar26,unaff_r7[7],unaff_r7[9]);
        iVar11 = iVar11 + unaff_r10;
        uVar16 = extraout_r1_34;
        uVar23 = uVar26 + 1;
        if (unaff_r4 == uVar26 + 1) goto code_r0x0c2c127e;
      }
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
      uVar28 = uVar23 + 1;
      FUN_0c2c0ad8(uVar25,uVar23,iVar11,iVar11);
      iVar11 = iVar11 + unaff_r10;
      uVar16 = extraout_r1_33;
      uVar23 = uVar28;
    } while (unaff_r4 != uVar28);
code_r0x0c2c127e:
    bVar14 = *(byte *)(iVar7 + 0x17c);
    if (bVar14 < 8) goto FUN_0c2c15d6;
    goto code_r0x0c2c1288;
  case 2:
  case 6:
    uVar26 = uVar28 & 2;
    if ((uVar32 & 0x200000000) == 0) {
      FUN_0c2c2da0(iVar7,1,0xffffffff);
      uVar23 = extraout_r1_24;
      if (*(char *)(iVar7 + 0x17b) == '\x06') goto code_r0x0c2c154a;
      uVar16 = *(uint *)(unaff_r7[8] + 0x18);
      if (*(short *)(iVar7 + 0x174) != 0) {
FUN_0c2c154e:
        while ((uVar32 & 0x100000000) == 0) {
          iVar11 = iVar7;
          if (0xff < uVar16) {
            uVar16 = *(uint *)(iVar7 + 0x2f4);
            if (99999 < (int)uVar16) goto code_r0x0c2c1b48;
            goto FUN_0c2c1566;
          }
FUN_0c2c1544:
          FUN_0c2be4d4(iVar11,0x2cb4f62c);
          uVar23 = extraout_r1_25;
code_r0x0c2c154a:
          uVar16 = *(uint *)(unaff_r7[8] + 0x18);
        }
        if (uVar16 < 0x100) {
          FUN_0c2be4d4(iVar7,0x2cb4f608);
code_r0x0c2c1d0a:
          FUN_0c2be4d4(iVar7,0x2cb4f5e4);
          goto code_r0x0c2c1d12;
        }
        uVar31 = FUN_0c2c0f74(uVar25);
        unaff_r10 = 0xe7;
        uVar26 = 1;
        goto code_r0x0c2c18ca;
      }
      iVar11 = iVar7;
      if (uVar16 < 0x100) goto FUN_0c2c1544;
code_r0x0c2c156c:
      unaff_r4 = 0;
code_r0x0c2c1572:
      do {
        uVar23 = unaff_r4 + 1;
        FUN_0c2c0ad8(uVar25,unaff_r4,unaff_r4,unaff_r4);
        unaff_r4 = uVar23;
      } while (uVar23 != 0x100);
      if ((*(char *)(iVar7 + 0x17b) != '\x06') && (*(short *)(iVar7 + 0x174) == 0)) {
        uVar9 = 0x100;
        unaff_r10 = 0x100;
        goto code_r0x0c2c1186;
      }
      if (unaff_r7[5] == 2) {
        _piStack00000008 = CONCAT44(iStack0000000c,2);
        iVar11 = unaff_r7[9];
        uVar23 = (uint)(iVar11 * 0xff) >> 0xf;
        uVar23 = ((uint)*(ushort *)(uVar23 * 2 + 0x2ccfd534) +
                 ((uint)*(byte *)(uVar23 + 0x2ccfd334) * ((uint)(iVar11 * 0x1fe0000) >> 0x11) >> 0xc
                 )) * 0x10000 >> 0x18;
        FUN_0c2bfe30(uVar25,uVar23,iVar11,iVar11);
        iVar11 = 1;
        unaff_r7[9] = uVar23;
      }
      else {
        iVar11 = 1;
      }
code_r0x0c2c1aee:
      unaff_r10 = 0x100;
      uVar9 = CONCAT22((short)unaff_r7[9],(short)unaff_r7[9]);
      *(undefined1 *)(unaff_r7 + 0xb) = 0;
      *(undefined4 *)((int)unaff_r7 + 0x2e) = uVar9;
      *(undefined4 *)((int)unaff_r7 + 0x32) = uVar9;
      FUN_0c2c2a64(iVar7,unaff_r7 + 0xb,1);
      uVar31 = CONCAT44(extraout_r1_37,0x100);
      if (*(short *)(iVar7 + 0x174) != 0) goto code_r0x0c2c18d8;
    }
    else {
      uVar23 = *(uint *)(unaff_r7[8] + 0x18);
      if ((uVar16 != 6) && (*(short *)(iVar7 + 0x174) == 0)) {
        if (0xd7 < uVar23) {
          unaff_r7[7] = iVar7;
          iVar11 = 0;
          iVar7 = 0;
          do {
            iVar20 = 0;
            unaff_r7[9] = iVar11;
            do {
              iVar17 = 0;
              iVar15 = iVar11;
              do {
                iVar17 = iVar17 + 0x33;
                FUN_0c2c0ad8(uVar25,iVar15,iVar7,iVar20);
                iVar15 = iVar15 + 1;
              } while (iVar17 != 0x132);
              iVar20 = iVar20 + 0x33;
              iVar11 = iVar11 + 6;
            } while (iVar20 != 0x132);
            iVar7 = iVar7 + 0x33;
            iVar11 = unaff_r7[9] + 0x24;
          } while (iVar11 != 0xd8);
          iVar11 = unaff_r7[7];
code_r0x0c2c1114:
          uVar30 = CONCAT44(iVar11,uVar25);
          unaff_r10 = 0x100;
          uVar26 = 3;
          uVar9 = 0xd8;
          goto code_r0x0c2c1186;
        }
code_r0x0c2c1d22:
        FUN_0c2be4d4(iVar7,0x2cb4f6a4);
        goto code_r0x0c2c1d2a;
      }
      if ((uVar32 & 0x100000000) == 0) {
        iVar11 = (uVar28 & 3) + 1;
        if (uVar23 < 0xf4) goto code_r0x0c2c1ce2;
        unaff_r7[2] = -((int)(uVar28 << 0x1d) >> 0x1f) * iVar11 + iVar11;
        unaff_r7[3] = iVar7;
        iVar11 = 0;
        iVar7 = 0;
        do {
          iVar20 = 0;
          unaff_r7[4] = iVar11;
          do {
            iVar17 = 0;
            iVar15 = iVar11;
            do {
              iVar17 = iVar17 + 0x33;
              FUN_0c2c0ad8(uVar25,iVar15,iVar7,iVar20);
              iVar15 = iVar15 + 1;
            } while (iVar17 != 0x132);
            iVar20 = iVar20 + 0x33;
            iVar11 = iVar11 + 6;
          } while (iVar20 != 0x132);
          iVar7 = iVar7 + 0x33;
          iVar11 = unaff_r7[4] + 0x24;
        } while (iVar11 != 0xd8);
        iVar20 = unaff_r7[2];
        iVar11 = unaff_r7[3];
        iVar7 = unaff_r7[5];
        _piStack00000008 = CONCAT44(iStack0000000c,iVar7);
        FUN_0c2bfe30(uVar25,0xd8,unaff_r7[7],unaff_r7[9]);
        if (iVar7 == 2) {
          uVar28 = (uint)(unaff_r7[7] * 0xff) >> 0xf;
          uVar26 = (uint)(unaff_r7[9] * 0xff) >> 0xf;
          uVar23 = (uint)(unaff_r7[6] * 0xff) >> 0xf;
          uVar28 = ((uint)*(ushort *)(uVar28 * 2 + 0x2ccfd534) +
                   (((uint)(unaff_r7[7] * 0x1fe0000) >> 0x11) * (uint)*(byte *)(uVar28 + 0x2ccfd334)
                   >> 0xc)) * 0x10000 >> 0x18;
          uVar26 = ((uint)*(ushort *)(uVar26 * 2 + 0x2ccfd534) +
                   ((uint)*(byte *)(uVar26 + 0x2ccfd334) * ((uint)(unaff_r7[9] * 0x1fe0000) >> 0x11)
                   >> 0xc)) * 0x10000 >> 0x18;
          uVar23 = ((uint)*(ushort *)(uVar23 * 2 + 0x2ccfd534) +
                   ((uint)*(byte *)(uVar23 + 0x2ccfd334) * ((uint)(unaff_r7[6] * 0x1fe0000) >> 0x11)
                   >> 0xc)) * 0x10000 >> 0x18;
        }
        else {
          uVar23 = unaff_r7[9];
          uVar28 = unaff_r7[7];
          uVar26 = uVar23;
        }
        iVar7 = FUN_0c130b48(iVar20 * 0xd8 + *(int *)(uVar25 + 0xc),
                             iVar20 * ((uVar23 * 5 + 0x82 >> 8) +
                                       ((uVar26 * 5 + 0x82 >> 8) + (uVar28 * 5 + 0x82 >> 8) * 6) * 6
                                      & 0xff) + *(int *)(uVar25 + 0xc),iVar20);
        if (iVar7 == 0) {
          *(short *)((int)unaff_r7 + 0x2e) = (short)unaff_r7[7];
          *(undefined1 *)(unaff_r7 + 0xb) = 0;
          *(short *)(unaff_r7 + 0xc) = (short)unaff_r7[9];
          *(short *)(unaff_r7 + 0xd) = (short)unaff_r7[9];
          *(short *)((int)unaff_r7 + 0x32) = (short)unaff_r7[6];
          FUN_0c2c2a64(iVar11,unaff_r7 + 0xb,1,0);
          goto code_r0x0c2c1114;
        }
        uVar26 = 0;
        iVar7 = 0xe5;
        iVar20 = unaff_r7[5];
        unaff_r7[1] = iVar11;
        do {
          uVar23 = 0;
          unaff_r7[2] = iVar7;
          unaff_r7[3] = uVar26;
          iVar7 = iVar7 + -9;
          do {
            uVar26 = 0;
            unaff_r7[4] = uVar23;
            unaff_r7[5] = iVar7;
            iVar11 = iVar7 + -3;
            do {
              iVar7 = iVar11 + 1;
              uVar9 = FUN_0c2c09b4(uVar25,unaff_r7[3],1,0x80);
              uVar10 = FUN_0c2c09b4(uVar25,unaff_r7[4],1,0x80);
              FUN_0c2c09b4(uVar25,uVar26,1,0x80);
              _piStack00000008 = CONCAT44(iStack0000000c,iVar20);
              FUN_0c2bfe30(uVar25,iVar11,uVar9,uVar10);
              iVar15 = unaff_r7[5];
              uVar26 = uVar26 << 1 | 0x7f;
              iVar11 = iVar7;
            } while (iVar7 != iVar15);
            iVar7 = iVar15 + 3;
            uVar23 = unaff_r7[4] << 1 | 0x7f;
          } while (unaff_r7[2] != iVar7);
          uVar26 = unaff_r7[3] << 1 | 0x7f;
          iVar7 = iVar15 + 0xc;
        } while (iVar15 != 0xf4);
        iVar7 = unaff_r7[1];
      }
      else {
        if (uVar23 < 0xf4) {
          FUN_0c2be4d4(iVar7,0x2cb4f654);
code_r0x0c2c1ce2:
          FUN_0c2be4d4(iVar7,0x2cb4f67c);
          goto code_r0x0c2c1cea;
        }
        iVar11 = 0;
        iVar20 = 0;
        unaff_r7[7] = iVar7;
        do {
          iVar7 = 0;
          unaff_r7[9] = iVar20;
          do {
            iVar17 = 0;
            iVar15 = iVar20;
            do {
              iVar17 = iVar17 + 0x33;
              FUN_0c2c0ad8(uVar25,iVar15,iVar11,iVar7);
              iVar15 = iVar15 + 1;
            } while (iVar17 != 0x132);
            iVar7 = iVar7 + 0x33;
            iVar20 = iVar20 + 6;
          } while (iVar7 != 0x132);
          iVar11 = iVar11 + 0x33;
          iVar20 = unaff_r7[9] + 0x24;
        } while (iVar20 != 0xd8);
        iVar11 = unaff_r7[7];
        _piStack00000008 = CONCAT44(iStack0000000c,1);
        FUN_0c2bfe30(uVar25,0xd8,0xff);
        unaff_r7[7] = iVar11;
        uVar26 = 0xe5;
        uVar23 = 0;
        do {
          uVar28 = 0;
          unaff_r7[9] = uVar26;
          iVar11 = uVar26 - 9;
          do {
            iVar7 = iVar11;
            iVar11 = iVar7 + -3;
            do {
              _piStack00000008 = CONCAT44(iStack0000000c,1);
              iVar20 = iVar11 + 1;
              FUN_0c2bfe30(uVar25,iVar11,uVar23,uVar28);
              iVar11 = iVar20;
            } while (iVar20 != iVar7);
            uVar28 = uVar28 << 1 | 0x7f;
            iVar11 = iVar7 + 3;
          } while (iVar7 + 3 != unaff_r7[9]);
          uVar23 = uVar23 << 1 | 0x7f;
          uVar26 = iVar7 + 0xc;
        } while (iVar7 != 0xf4);
        iVar7 = unaff_r7[7];
      }
      uVar31 = CONCAT44(uVar26,0xf4);
      unaff_r10 = 0xd8;
      uVar26 = 4;
code_r0x0c2c18ca:
      uVar30 = CONCAT44(iVar7,uVar25);
      uVar9 = (undefined4)uVar31;
      if (*(short *)(iVar7 + 0x174) == 0) goto code_r0x0c2c1186;
      iVar11 = 1;
code_r0x0c2c18d8:
      if (-1 < (int)((uint)*(byte *)(iVar7 + 0x17b) << 0x1d)) {
        FUN_0c2c2d08(iVar7);
        uVar31 = CONCAT44(extraout_r1_36,(int)uVar31);
      }
    }
    uVar30 = CONCAT44(iVar7,uVar25);
    uVar9 = (undefined4)uVar31;
    uVar32 = CONCAT44(iVar7,uVar25);
    if (iVar11 == 1) goto code_r0x0c2c1186;
    break;
  case 3:
    uVar23 = (uint)*(ushort *)(iVar7 + 0x174);
    unaff_r7[4] = *(int *)(iVar7 + 0x168);
    if (uVar23 == 0) {
      iVar11 = 0;
      uVar28 = 0;
    }
    else {
      iVar11 = *(int *)(iVar7 + 0x1dc);
      if (iVar11 == 0) {
        uVar28 = 0;
        uVar23 = 0;
      }
      else {
        uVar28 = ~uVar28 & 1;
      }
    }
    uVar16 = (uint)*(ushort *)(iVar7 + 0x16c);
    unaff_r4 = uVar16;
    if (0xff < uVar16) {
      unaff_r4 = 0x100;
    }
    if (unaff_r4 <= *(uint *)(unaff_r7[8] + 0x18)) {
      if (uVar16 != 0) {
        if (uVar28 == 0) {
          if (uVar23 != 0) {
            uVar26 = uVar23;
            if (unaff_r4 <= uVar23) {
              uVar26 = unaff_r4;
            }
            puVar21 = (undefined1 *)unaff_r7[4];
            uVar28 = 0;
            do {
              puVar1 = puVar21 + 1;
              uVar3 = *puVar21;
              _piStack00000008 = CONCAT44(iStack0000000c,3);
              puVar21 = puVar21 + 3;
              uVar23 = uVar28 + 1;
              FUN_0c2bfe30(uVar25,uVar28,uVar3,*puVar1);
              uVar28 = uVar23;
            } while (uVar23 < uVar26);
            uVar16 = extraout_r1_21;
            if (unaff_r4 <= uVar23) goto code_r0x0c2c127e;
          }
          puVar21 = (undefined1 *)(unaff_r7[4] + uVar23 * 3);
          do {
            _piStack00000008 = CONCAT44(iStack0000000c,3);
            uVar26 = uVar23 + 1;
            FUN_0c2bfe30(uVar25,uVar23,*puVar21,puVar21[1]);
            puVar21 = puVar21 + 3;
            uVar16 = extraout_r1_22;
            uVar23 = uVar26;
          } while (uVar26 < unaff_r4);
        }
        else {
          uVar26 = uVar23;
          if (uVar23 != 0) {
            uVar26 = 0;
            if (unaff_r4 <= uVar23) {
              uVar23 = unaff_r4;
            }
            unaff_r7[2] = unaff_r4;
            puVar21 = (undefined1 *)unaff_r7[4];
            iVar20 = unaff_r7[5];
            pcVar24 = (char *)(iVar11 + -1);
            do {
              pcVar24 = pcVar24 + 1;
              cVar4 = *pcVar24;
              if (cVar4 == -1) {
                _piStack00000008 = CONCAT44(iStack0000000c,3);
                FUN_0c2bfe30(uVar25,uVar26,*puVar21,puVar21[1]);
                uVar16 = extraout_r1_31;
              }
              else if (cVar4 == '\0') {
                _piStack00000008 = CONCAT44(iStack0000000c,iVar20);
                FUN_0c2bfe30(uVar25,uVar26,unaff_r7[7],unaff_r7[9]);
                uVar16 = extraout_r1_29;
              }
              else {
                iVar11 = FUN_0c2c09b4(uVar25,*puVar21,3,cVar4);
                cVar4 = *pcVar24;
                uVar3 = puVar21[1];
                unaff_r7[5] = iVar11;
                iVar11 = FUN_0c2c09b4(uVar25,uVar3,3,cVar4);
                cVar4 = *pcVar24;
                uVar3 = puVar21[2];
                unaff_r7[3] = iVar11;
                FUN_0c2c09b4(uVar25,uVar3,3,cVar4);
                _piStack00000008 = CONCAT44(iStack0000000c,iVar20);
                FUN_0c2bfe30(uVar25,uVar26,unaff_r7[5],unaff_r7[3]);
                uVar16 = extraout_r1_32;
              }
              uVar26 = uVar26 + 1;
              puVar21 = puVar21 + 3;
            } while (uVar26 < uVar23);
            unaff_r4 = unaff_r7[2];
            if (unaff_r4 <= uVar26) goto code_r0x0c2c127e;
          }
          puVar21 = (undefined1 *)(unaff_r7[4] + uVar26 * 3);
          do {
            _piStack00000008 = CONCAT44(iStack0000000c,3);
            uVar23 = uVar26 + 1;
            FUN_0c2bfe30(uVar25,uVar26,*puVar21,puVar21[1]);
            puVar21 = puVar21 + 3;
            uVar16 = extraout_r1_30;
            uVar26 = uVar23;
          } while (uVar23 < unaff_r4);
        }
      }
      goto code_r0x0c2c127e;
    }
code_r0x0c2c1d2a:
    FUN_0c2be4d4(iVar7,0x2cb4f6c4);
    FUN_0c2be4d4(iVar7,0x2cb4f50c);
    uVar16 = extraout_r1_40;
    goto code_r0x0c2c1d3a;
  case 4:
    uVar26 = uVar28 & 1;
    uVar23 = *(uint *)(unaff_r7[8] + 0x18);
    if ((uVar32 & 0x100000000) == 0) {
      if (((uVar32 & 0x200000000) == 0) ||
         ((unaff_r7[7] == unaff_r7[9] && (unaff_r7[7] == unaff_r7[6])))) {
        if (0xff < uVar23) {
          iVar11 = 0;
          do {
            iVar20 = iVar11 + 1;
            FUN_0c2c0ad8(uVar25,iVar11,iVar11,iVar11);
            iVar11 = iVar20;
          } while (iVar20 != 0x100);
          iVar11 = unaff_r7[5];
joined_r0x0c2c180a:
          if (iVar11 == 2) {
                    /* WARNING: Read-only address (ram,0x0c2014f0) is written */
            iStack0000000c = (int)(_piStack00000008 >> 0x20);
            _piStack00000008 = CONCAT44(iStack0000000c,2);
            iVar11 = unaff_r7[9];
            uVar26 = (uint)(iVar11 * 0xff) >> 0xf;
            uVar26 = ((uint)*(ushort *)(uVar26 * 2 + 0x2ccfd534) +
                     ((uint)*(byte *)(uVar26 + 0x2ccfd334) * ((uint)(iVar11 * 0x1fe0000) >> 0x11) >>
                     0xc)) * 0x10000 >> 0x18;
            FUN_0c2bfe30(uVar25,uVar26,iVar11);
            unaff_r7[9] = uVar26;
          }
          uVar9 = CONCAT22((short)unaff_r7[9],(short)unaff_r7[9]);
          *(undefined1 *)(unaff_r7 + 0xb) = 0;
          *(undefined4 *)((int)unaff_r7 + 0x2e) = uVar9;
          *(undefined4 *)((int)unaff_r7 + 0x32) = uVar9;
          FUN_0c2c2a64(iVar7,unaff_r7 + 0xb,1);
          goto code_r0x0c2c1508;
        }
code_r0x0c2c1d12:
        FUN_0c2be4d4(iVar7,0x2cb4f5bc);
        goto code_r0x0c2c1d1a;
      }
      if (uVar23 < 0x100) goto code_r0x0c2c1d0a;
      uVar26 = 0x73;
      iVar11 = 0;
      do {
        iVar20 = iVar11 + 1;
        FUN_0c2c0ad8(uVar25,iVar11,uVar26 / 0xe7);
        uVar26 = uVar26 + 0x100;
        iVar11 = iVar20;
      } while (iVar20 != 0xe7);
      if (unaff_r7[5] == 2) {
        _piStack00000008 = CONCAT44(iStack0000000c,2);
        FUN_0c2bfe30(uVar25,0xe7,unaff_r7[7],unaff_r7[9]);
      }
      else {
        _piStack00000008 = CONCAT44(iStack0000000c,1);
        iVar11 = unaff_r7[6];
        iVar20 = unaff_r7[7];
        iVar15 = unaff_r7[9];
        FUN_0c2bfe30(uVar25,0xe7,iVar20,iVar15);
        unaff_r7[7] = (uint)*(ushort *)(iVar20 * 2 + 0x2ccfd934);
        uVar5 = *(ushort *)(iVar11 * 2 + 0x2ccfd934);
        unaff_r7[9] = (uint)*(ushort *)(iVar15 * 2 + 0x2ccfd934);
        unaff_r7[6] = (uint)uVar5;
      }
      *unaff_r7 = iVar7;
      iVar7 = 1;
      iVar11 = unaff_r7[7];
      unaff_r7[5] = iVar11 * 0xcc;
      unaff_r7[7] = unaff_r7[9] * 0xcc;
      unaff_r7[1] = iVar11 * -0x33;
      unaff_r7[2] = unaff_r7[9] * -0x33;
      unaff_r7[3] = unaff_r7[6] * -0x33;
      unaff_r7[9] = unaff_r7[6] * 0xcc;
      unaff_r7[4] = uVar25;
      do {
        iVar11 = iVar7 * 6 + 0xe2;
        unaff_r7[6] = iVar7;
        puVar18 = (ushort *)0x2ccfd934;
        do {
          puVar19 = puVar18 + 0x33;
          iVar7 = unaff_r7[6] * (uint)*puVar18 * 0x33;
          uVar26 = iVar7 + unaff_r7[5];
          uVar23 = iVar7 + unaff_r7[7];
          uVar25 = uVar23 >> 0xf;
          uVar28 = uVar26 >> 0xf;
          FUN_0c2c0ad8(unaff_r7[4],iVar11,
                       ((uint)*(ushort *)(uVar28 * 2 + 0x2ccfd534) +
                       ((uVar26 & 0x7fff) * (uint)*(byte *)(uVar28 + 0x2ccfd334) >> 0xc)) * 0x10000
                       >> 0x18,((uint)*(ushort *)(uVar25 * 2 + 0x2ccfd534) +
                               ((uVar23 & 0x7fff) * (uint)*(byte *)(uVar25 + 0x2ccfd334) >> 0xc)) *
                               0x10000 >> 0x18);
          iVar11 = iVar11 + 1;
          puVar18 = puVar19;
        } while (puVar19 != (ushort *)0x2ccfdb98);
        unaff_r7[5] = unaff_r7[5] + unaff_r7[1];
        iVar7 = unaff_r7[6] + 1;
        unaff_r7[7] = unaff_r7[7] + unaff_r7[2];
        unaff_r7[9] = unaff_r7[9] + unaff_r7[3];
      } while (iVar7 != 5);
      unaff_r10 = 0xe7;
      uVar26 = 1;
      uVar9 = 0x100;
      uVar30 = CONCAT44(*unaff_r7,unaff_r7[4]);
    }
    else {
      if (uVar23 < 0x100) {
code_r0x0c2c1d1a:
        FUN_0c2be4d4(iVar7,0x2cb4f594);
        goto code_r0x0c2c1d22;
      }
      uVar9 = FUN_0c2c0f74(uVar25);
      unaff_r10 = 0xe7;
    }
code_r0x0c2c1186:
    FUN_0c2c2b50((int)(uVar30 >> 0x20),0,220000);
    uVar31 = CONCAT44(extraout_r1_20,uVar9);
    uVar32 = uVar30;
  }
code_r0x0c2c1190:
  uVar30 = uVar32;
  iVar11 = (int)(uVar30 >> 0x20);
  uVar25 = (uint)uVar30;
  uVar16 = (uint)((ulonglong)uVar31 >> 0x20);
  unaff_r4 = (uint)uVar31;
  if (8 < *(byte *)(iVar11 + 0x17c)) {
    FUN_0c2c2af0(iVar11);
    uVar16 = extraout_r1_26;
  }
  if ((unaff_r4 < 0x101) && (unaff_r4 <= *(uint *)(unaff_r7[8] + 0x18))) {
    *(uint *)(unaff_r7[8] + 0x18) = unaff_r4;
    switch(uVar26) {
    case 1:
      if (unaff_r10 == 0xe7) goto code_r0x0c2c14aa;
      break;
    case 2:
      goto code_r0x0c2c14c6;
    case 3:
      if (unaff_r10 == 0x100) goto code_r0x0c2c14aa;
      break;
    case 4:
      if (unaff_r10 == 0xd8) goto code_r0x0c2c14aa;
      break;
    default:
code_r0x0c2c1d3a:
      uVar25 = (uint)uVar30;
      if (unaff_r10 == 0x100) goto code_r0x0c2c129a;
    }
    do {
      FUN_0c2be4d4((int)(uVar30 >> 0x20),0x2cb4f728);
      uVar16 = extraout_r1_23;
code_r0x0c2c14c6:
      uVar25 = (uint)uVar30;
    } while ((unaff_r4 <= unaff_r10) || (unaff_r10 != 0xfe));
  }
  else {
code_r0x0c2c15ce:
    do {
      while( true ) {
        FUN_0c2be4d4((int)(uVar30 >> 0x20),0x2cb4f700);
FUN_0c2c15d6:
        iVar11 = (int)(uVar30 >> 0x20);
        FUN_0c2cae10(iVar11);
        bVar14 = *(byte *)(iVar11 + 0x17c);
        uVar16 = extraout_r1_28;
code_r0x0c2c1288:
        uVar25 = (uint)uVar30;
        if (8 < bVar14) break;
        if (unaff_r4 <= *(uint *)(unaff_r7[8] + 0x18)) {
          *(uint *)(unaff_r7[8] + 0x18) = unaff_r4;
          goto code_r0x0c2c129a;
        }
      }
      FUN_0c2c2af0((int)(uVar30 >> 0x20));
      uVar16 = extraout_r1_27;
    } while (*(uint *)(unaff_r7[8] + 0x18) < unaff_r4);
code_r0x0c2c1cfa:
    *(uint *)(unaff_r7[8] + 0x18) = unaff_r4;
code_r0x0c2c129a:
    uVar26 = 0;
  }
code_r0x0c2c14aa:
  *(uint *)(uVar25 + 0x28) = uVar26;
  return CONCAT44(uVar16,1);
}


