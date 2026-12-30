// FUN_0c898460 @ 0xc898460  (thumb)

/* WARNING: Instruction at (ram,0x0c898534) overlaps instruction at (ram,0x0c898532)
    */

void FUN_0c898460(uint param_1,int *param_2,uint param_3,int param_4)

{
  byte bVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined *puVar13;
  undefined1 *puVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  uint unaff_r4;
  undefined4 unaff_r5;
  int iVar18;
  undefined *puVar19;
  uint uVar20;
  int *unaff_r6;
  int unaff_r7;
  int iVar21;
  int iVar22;
  uint uVar23;
  int *unaff_r9;
  char cVar24;
  undefined4 in_cr2;
  undefined4 in_stack_000003b0;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  
  *(undefined4 *)(param_4 + (param_1 & param_3) * 4) = unaff_r5;
  uVar23 = param_1 & param_3;
  piVar16 = (int *)*param_2;
  while (piVar11 = piVar16, piVar11 != (int *)0x0) {
    uVar17 = piVar11[1] & param_3;
    if (uVar17 != uVar23) {
      if (*(int *)(*unaff_r6 + uVar17 * 4) == 0) {
        *(int **)(*unaff_r6 + uVar17 * 4) = param_2;
      }
      else {
        *param_2 = *piVar11;
        *piVar11 = **(undefined4 **)(*unaff_r6 + uVar17 * 4);
        **(int **)(*unaff_r6 + uVar17 * 4) = (int)piVar11;
        uVar17 = uVar23;
        piVar11 = param_2;
      }
    }
    uVar23 = uVar17;
    param_2 = piVar11;
    piVar16 = (int *)*piVar11;
  }
  uVar23 = unaff_r6[1];
  iVar10 = *unaff_r6;
  if ((uVar23 - 1 & uVar23) == 0) {
    unaff_r4 = unaff_r4 & uVar23 - 1;
LAB_0c897c5a:
    *(uint *)(unaff_r7 + 0xc) = unaff_r4 * 4;
    piVar16 = *(int **)(iVar10 + unaff_r4 * 4);
    if (piVar16 == (int *)0x0) goto LAB_0c897c26;
LAB_0c8979d0:
    *unaff_r9 = *piVar16;
    *piVar16 = (int)unaff_r9;
  }
  else {
    if (unaff_r4 < uVar23) goto LAB_0c897c5a;
    iVar15 = (unaff_r4 - uVar23 * (unaff_r4 / uVar23)) * 4;
    *(int *)(unaff_r7 + 0xc) = iVar15;
    piVar16 = *(int **)(iVar10 + iVar15);
    if (piVar16 != (int *)0x0) goto LAB_0c8979d0;
LAB_0c897c26:
    *unaff_r9 = unaff_r6[2];
    iVar15 = *(int *)(unaff_r7 + 0xc);
    unaff_r6[2] = (int)unaff_r9;
    *(undefined4 *)(iVar10 + iVar15) = 0x2013d1fc;
    if (*unaff_r9 != 0) {
      uVar17 = *(uint *)(*unaff_r9 + 4);
      if ((uVar23 & uVar23 - 1) == 0) {
        uVar17 = uVar17 & uVar23 - 1;
      }
      else if (uVar23 <= uVar17) {
        uVar17 = uVar17 - uVar23 * (uVar17 / uVar23);
      }
      *(int **)(*unaff_r6 + uVar17 * 4) = unaff_r9;
    }
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  }
  uVar17 = uRam2013d1f0;
  uVar23 = uRam2013d1ec;
  uVar20 = iRam2013d1e8 << 0x1f;
  if ((int)uVar20 < 0) {
    if (uRam2013d1ec < 0xb) {
      *(char *)(unaff_r7 + 0x20) = (char)(uRam2013d1ec << 1);
      iVar10 = unaff_r7 + 0x21;
    }
    else {
      cVar24 = uRam2013d1ec == 0xffffffef;
      if (0xffffffef < uRam2013d1ec) goto LAB_0c898532;
      uVar20 = uRam2013d1ec + 0x10 & 0xfffffff0;
      iVar10 = FUN_0c689664(uVar20);
      uVar20 = uVar20 | 1;
      *(uint *)(unaff_r7 + 0x20) = uVar20;
      *(uint *)(unaff_r7 + 0x24) = uVar23;
      *(int *)(unaff_r7 + 0x28) = iVar10;
    }
    func_0x0c4c7d80(iVar10,uVar17,uVar23 + 1);
  }
  else {
    *(int *)(unaff_r7 + 0x20) = iRam2013d1e8;
    *(uint *)(unaff_r7 + 0x24) = uVar23;
    *(uint *)(unaff_r7 + 0x28) = uVar17;
  }
  uVar9 = FUN_0c8cb898();
  FUN_0c8950cc(unaff_r7 + 0x20,0x2013d208,uVar9);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  }
  uVar17 = uRam2013d1f0;
  uVar23 = uRam2013d1ec;
  if (iRam2013d1e8 << 0x1f < 0) {
    if (uRam2013d1ec < 0xb) {
      *(char *)(unaff_r7 + 0x20) = (char)(uRam2013d1ec << 1);
      iVar10 = unaff_r7 + 0x21;
    }
    else {
      cVar24 = uRam2013d1ec == 0xffffffef;
      if (0xffffffef < uRam2013d1ec) goto LAB_0c898532;
      uVar20 = uRam2013d1ec + 0x10 & 0xfffffff0;
      iVar10 = FUN_0c689664(uVar20);
      *(uint *)(unaff_r7 + 0x20) = uVar20 | 1;
      *(uint *)(unaff_r7 + 0x24) = uVar23;
      *(int *)(unaff_r7 + 0x28) = iVar10;
    }
    func_0x0c4c7d80(iVar10,uVar17,uVar23 + 1);
  }
  else {
    *(int *)(unaff_r7 + 0x20) = iRam2013d1e8;
    *(uint *)(unaff_r7 + 0x24) = uVar23;
    *(uint *)(unaff_r7 + 0x28) = uVar17;
  }
  uVar9 = FUN_0c8cb898();
  FUN_0c895c90(unaff_r7 + 0x20,0x2013d21c,uVar9);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  }
  uVar17 = uRam2013d1f0;
  uVar23 = uRam2013d1ec;
  if (iRam2013d1e8 << 0x1f < 0) {
    if (uRam2013d1ec < 0xb) {
      *(char *)(unaff_r7 + 0x20) = (char)(uRam2013d1ec << 1);
      iVar10 = unaff_r7 + 0x21;
    }
    else {
      cVar24 = uRam2013d1ec == 0xffffffef;
      uVar20 = uRam2013d1f0;
      if (0xffffffef < uRam2013d1ec) {
LAB_0c898532:
        uVar17 = uRam2013d1ec;
        iVar15 = heapcheck();
        uStack_14 = uRam00000023;
        iStack_18 = iRam0000001f;
        piStack_1c = piRam0000001b;
        uVar23 = uRam00000017;
        iVar10 = iRam00000013;
        if (cVar24 != '\0') {
          uStack_10 = 0x2013d1e8;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piRam0000001b = (int *)0x0;
          if (iStack_18 != 0) {
            uVar20 = piStack_1c[1];
            if ((uVar23 & uVar23 - 1) == 0) {
              uVar20 = uVar20 & uVar23 - 1;
            }
            else if (uVar23 <= uVar20) {
              uVar20 = uVar20 - uVar23 * (uVar20 / uVar23);
            }
            *(int ***)(iVar10 + uVar20 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar20 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar20 = uVar20 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar20) {
                uVar20 = uVar20 - uRam00000017 * (uVar20 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar20 * 4) = 0x1b;
            }
          }
          uStack_c = uVar17;
          if (piStack_1c != (int *)0x0) {
            bVar1 = *(byte *)(piStack_1c + 7);
            piVar11 = (int *)*piStack_1c;
            piVar16 = piStack_1c;
            while( true ) {
              piVar8 = piVar11;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar16[9],piVar16[7] & 0xfffffffe);
                FUN_0c688864(piVar16,0x2c);
              }
              else {
                FUN_0c688864(piVar16,0x2c);
              }
              if (piVar8 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar8 + 7);
              piVar11 = (int *)*piVar8;
              piVar16 = piVar8;
            }
          }
          if (iVar10 != 0) {
            FUN_0c688864(iVar10,uVar23 << 2);
          }
          return;
        }
        iVar21 = unaff_r7 + 0x162;
        *(int *)(uVar20 + 100) = iVar21;
        *(int *)(iVar15 + 0x41) = iVar21;
        *(char *)(iVar15 + 0x7f) = (char)(uVar20 + 0xc0);
        *(int *)(iVar15 + 0x11) = iVar21;
        *(uint *)(iVar15 + 0xd2) = uVar20 + 0xc0;
        uVar5 = (undefined1)(uVar20 - 99);
        *(undefined1 *)(iVar15 + 0x83) = uVar5;
        uVar6 = (undefined1)(iVar15 + 0x6e);
        *(undefined1 *)(uVar20 + 0xd1) = uVar6;
        uVar7 = (undefined1)iVar21;
        *(undefined1 *)(iVar15 + -0x26) = uVar7;
        *(char *)(uVar20 + 0xd5) = (char)iVar15 + -0x33;
        *(undefined1 *)(iVar15 + -0x16) = uVar7;
        *(undefined1 *)(iVar15 + 0x7f) = uVar5;
        iVar10 = *(int *)(iVar15 + 0x72);
        *(uint *)(iVar15 + 0x82) = uVar20;
        *(int *)(iVar15 + 0xc2) = iVar10;
        *(int *)(uVar20 + 100) = iVar21;
        *(undefined1 *)(uVar20 + 9) = uVar6;
        *(undefined1 *)(iVar15 + 0x87) = uVar5;
        iVar18 = *(int *)(iVar15 + 0xb2);
        *(int *)(iVar10 + 0x44) = iVar21;
        *(undefined1 *)(iVar18 + 9) = uVar5;
        *(int *)(uVar20 + 100) = iVar21;
        iVar18 = (int)*(short *)(iVar18 * 2);
        *(uint *)(uVar20 + 0x54) = uVar20 + 0x62;
        *(uint *)(iVar15 + 0xb2) = uVar20 - 99;
        *(int *)(iVar10 + 100) = iVar21;
        uVar12 = *(undefined4 *)(iVar18 + 0x44);
        iVar18 = (int)*(short *)(iVar15 + 0x6e + iVar18);
        puVar14 = (undefined1 *)(uint)*(byte *)(iVar15 + 0x73);
        *(undefined1 *)(iVar10 + 0xd) = uVar7;
        *(int *)(iVar15 + 0xa2) = iVar18;
        iVar15 = *(int *)(uVar20 + 0x14);
        uVar9 = *(undefined4 *)(iVar18 + 100);
        *(undefined4 *)(uVar20 + 100) = uVar9;
        sVar2 = *(short *)(iVar18 * 2);
        *(undefined1 **)(uVar20 + 0x54) = puVar14;
        *(undefined4 *)(iVar15 + 0x44) = uVar12;
        *(undefined4 *)(iVar10 + 100) = uVar9;
        puVar13 = *(undefined **)(sVar2 + 0x44);
        *(undefined4 *)(uVar20 + 100) = uVar9;
        sVar2 = *(short *)(iVar15 * 4);
        *(char *)(uVar20 + 9) = (char)uVar9;
        *(char *)(sVar2 + 0x11) = (char)puVar13;
        sVar2 = *(short *)(iVar15 + sVar2);
        iVar18 = *(int *)(iVar15 + 0x14);
        *(int *)(sVar2 + 0x54) = iVar15;
        *(char *)(iVar15 + 0x19) = (char)sVar2;
        iVar15 = *(int *)(iVar15 + 100);
        iVar10 = (int)*(short *)(iVar18 + iVar15);
        *(char *)(iVar18 + 9) = (char)*(short *)(iVar18 + iVar15);
        *(undefined **)(iVar10 + 0x34) = puVar13;
        uVar3 = *(undefined2 *)(iVar15 * 2);
        *(char *)(iVar10 + 1) = (char)puVar13;
        *(char *)(iVar10 + 0x19) = (char)iVar15;
        iVar10 = *(int *)(iVar10 + 100);
        sVar2 = *(short *)(iVar18 + iVar10);
        *(char *)(iVar18 + 0x11) = (char)uVar3;
        *(char *)(iVar10 + 1) = (char)uVar9;
        *(char *)(sVar2 + 0x19) = (char)iVar10;
        puVar19 = *(undefined **)(sVar2 + 100);
        do {
          iVar10 = (int)*(short *)(puVar19 + iVar18);
          *(char *)(iVar18 + 9) = (char)*(short *)(puVar19 + iVar18);
          *(undefined **)(iVar10 + 0x34) = puVar13;
          uVar3 = *(undefined2 *)((int)puVar19 * 2);
          *(char *)(iVar10 + 1) = (char)puVar13;
          *(char *)(iVar10 + 0x19) = (char)puVar19;
          iVar10 = *(int *)(iVar10 + 100);
          sVar2 = *(short *)(iVar18 + iVar10);
          *(char *)(iVar18 + 0x11) = (char)uVar3;
          *(char *)(sVar2 + 9) = (char)puVar13;
          *(char *)(iVar18 * 2 + 0x19) = (char)iVar10;
          iVar15 = *(int *)(iVar18 * 2 + 100);
          sVar2 = *(short *)(iVar18 + iVar15);
          *(char *)(iVar18 + 9) = (char)sVar2;
          *(undefined **)(sVar2 + 0x34) = puVar13;
          sVar4 = *(short *)(iVar15 * 2);
          *(undefined **)(sVar2 + 0x34) = puVar13;
          *(int *)(iVar18 + 0x54) = iVar18;
          uVar5 = (undefined1)uVar9;
          *(undefined1 *)(sVar4 + 0xd) = uVar5;
          iVar10 = *(int *)(iVar18 + 0x74);
          *(char *)(iVar10 + 0x19) = (char)iVar15;
          iVar15 = *(int *)(iVar10 + 100);
          sVar2 = *(short *)(iVar18 + iVar15);
          *(char *)(iVar18 + 9) = (char)sVar2;
          *(undefined **)(sVar2 + 0x34) = puVar13;
          sVar4 = *(short *)(iVar15 * 2);
          *(undefined **)(sVar2 + 0x34) = puVar13;
          iVar10 = *(int *)(iVar18 + 0x14);
          *(int *)(iVar18 + 0x54) = iVar18;
          *(undefined1 *)(sVar4 + 0xd) = uVar5;
          *(int *)(iVar18 + 0x14) = iVar10;
          *(char *)(iVar18 + 0x11) = (char)puVar14;
          *(char *)(iVar10 + 0x19) = (char)iVar15;
          iVar21 = *(int *)(iVar10 + 100);
          sVar2 = *(short *)(iVar18 + iVar21);
          *(char *)(iVar18 + 9) = (char)sVar2;
          *(undefined **)(sVar2 + 0x34) = puVar13;
          sVar2 = *(short *)(iVar21 * 2);
          iVar10 = (int)sVar2;
          *(int *)(iVar18 + 0x34) = iVar10;
          iVar15 = *(int *)(iVar21 + 0x44);
          *(undefined1 *)(iVar10 + 0xd) = uVar5;
          sVar4 = *(short *)(iVar18 + iVar21);
          iVar22 = (int)sVar4;
          *(int *)(iVar15 + 0x54) = iVar15;
          *(char *)(iVar18 + 0x11) = (char)sVar2;
          *(char *)(iVar21 + 0x19) = (char)iVar15;
          *(int *)(iVar10 + 0x54) = iVar22;
          *(int *)(iVar18 + 0x54) = iVar18;
          *(char *)(iVar21 + 0x11) = (char)iVar18;
          *(int *)(iVar10 + 0x34) = iVar22;
          *(char *)(iVar15 + 0x19) = (char)iVar21;
          iVar15 = *(int *)(iVar15 + 100);
          sVar2 = *(short *)(iVar18 + iVar15);
          *(char *)(iVar18 + 9) = (char)sVar2;
          *(int *)(sVar2 + 0x34) = iVar22 << 1;
          sVar2 = *(short *)(iVar15 * 2);
          *(int *)(iVar18 + 0x34) = (int)sVar2;
          iVar10 = *(int *)(iVar15 + 0x44);
          *(char *)(sVar2 + 0xd) = (char)sVar4;
          *(char *)(iVar10 + 9) = (char)sVar2;
          *(int *)(iVar10 + 0x14) = iVar15;
          *(int *)(iVar18 + 0x54) = iVar10;
          puVar13 = &UNK_0cc5a9e4;
          puVar14 = &stack0x00000090;
          coprocessor_load(0xc,in_cr2,0xcc5a7bc);
          puVar19 = &UNK_0cc5a8bc;
          uVar9 = in_stack_000003b0;
        } while( true );
      }
      uVar20 = uRam2013d1ec + 0x10 & 0xfffffff0;
      iVar10 = FUN_0c689664(uVar20);
      *(uint *)(unaff_r7 + 0x20) = uVar20 | 1;
      *(uint *)(unaff_r7 + 0x24) = uVar23;
      *(int *)(unaff_r7 + 0x28) = iVar10;
    }
    func_0x0c4c7d80(iVar10,uVar17,uVar23 + 1);
  }
  else {
    *(int *)(unaff_r7 + 0x20) = iRam2013d1e8;
    *(uint *)(unaff_r7 + 0x24) = uVar23;
    *(uint *)(unaff_r7 + 0x28) = uVar17;
  }
  uVar9 = FUN_0c8cb8ac();
  FUN_0c896854(unaff_r7 + 0x20,0x2013d1f4,uVar9);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
    return;
  }
  return;
}


