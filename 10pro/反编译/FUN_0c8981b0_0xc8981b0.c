// FUN_0c8981b0 @ 0xc8981b0  (thumb)

/* WARNING: Instruction at (ram,0x0c898534) overlaps instruction at (ram,0x0c898532)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c8981b0(undefined4 param_1,int *param_2,uint param_3)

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
  uint uVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  undefined4 uVar14;
  undefined *puVar15;
  undefined1 *puVar16;
  undefined4 *puVar17;
  int *piVar18;
  undefined4 *puVar19;
  uint uVar20;
  uint unaff_r5;
  int iVar21;
  undefined *puVar22;
  int *unaff_r6;
  int unaff_r7;
  int iVar23;
  int iVar24;
  uint uVar25;
  int *unaff_r9;
  undefined4 *unaff_r11;
  uint uVar26;
  char cVar27;
  undefined4 in_cr2;
  undefined4 in_stack_000003b0;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint uStack_c;
  
  uVar10 = param_2[1];
  if ((param_3 & unaff_r5) == 0) {
    *(undefined4 *)(*unaff_r6 + (uVar10 & param_3) * 4) = _FUN_0c898538;
    uVar10 = uVar10 & param_3;
    piVar18 = (int *)*param_2;
    while (piVar13 = piVar18, piVar13 != (int *)0x0) {
      uVar20 = piVar13[1] & param_3;
      if (uVar20 != uVar10) {
        if (*(int *)(*unaff_r6 + uVar20 * 4) == 0) {
          *(int **)(*unaff_r6 + uVar20 * 4) = param_2;
        }
        else {
          *param_2 = *piVar13;
          *piVar13 = **(undefined4 **)(*unaff_r6 + uVar20 * 4);
          **(int **)(*unaff_r6 + uVar20 * 4) = (int)piVar13;
          uVar20 = uVar10;
          piVar13 = param_2;
        }
      }
      uVar10 = uVar20;
      param_2 = piVar13;
      piVar18 = (int *)*piVar13;
    }
  }
  else {
    if (unaff_r5 <= uVar10) {
      uVar10 = uVar10 - unaff_r5 * (uVar10 / unaff_r5);
    }
    *(undefined4 *)(*unaff_r6 + uVar10 * 4) = 0x2013d1fc;
    piVar18 = (int *)*param_2;
    while (piVar13 = piVar18, piVar13 != (int *)0x0) {
      uVar20 = piVar13[1];
      if (unaff_r5 <= uVar20) {
        uVar20 = uVar20 - unaff_r5 * (uVar20 / unaff_r5);
      }
      if (uVar20 != uVar10) {
        if (*(int *)(*unaff_r6 + uVar20 * 4) == 0) {
          *(int **)(*unaff_r6 + uVar20 * 4) = param_2;
        }
        else {
          *param_2 = *piVar13;
          *piVar13 = **(int **)(*unaff_r6 + uVar20 * 4);
          **(undefined4 **)(*unaff_r6 + uVar20 * 4) = piVar13;
          piVar13 = param_2;
          uVar20 = uVar10;
        }
      }
      uVar10 = uVar20;
      param_2 = piVar13;
      piVar18 = (int *)*piVar13;
    }
  }
  uVar25 = unaff_r6[1];
  uVar10 = uVar25 - 1;
  uVar26 = uVar25 & uVar10;
  uVar20 = unaff_r9[1];
  if (uVar26 == 0) {
    uVar26 = 0;
    uVar20 = uVar20 & uVar10;
    piVar18 = *(int **)(*unaff_r6 + uVar20 * 4);
    if (piVar18 != (int *)0x0) goto LAB_0c8977de;
LAB_0c898036:
    *unaff_r9 = unaff_r6[2];
    unaff_r6[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r6 + uVar20 * 4) = 0x2013d1fc;
    if (*unaff_r9 != 0) {
      uVar20 = *(uint *)(*unaff_r9 + 4);
      if (uVar26 == 0) {
        uVar20 = uVar20 & uVar10;
      }
      else if (uVar25 <= uVar20) {
        uVar20 = uVar20 - uVar25 * (uVar20 / uVar25);
      }
      *(int **)(*unaff_r6 + uVar20 * 4) = unaff_r9;
    }
  }
  else {
    if (uVar25 <= uVar20) {
      uVar20 = uVar20 - uVar25 * (uVar20 / uVar25);
    }
    piVar18 = *(int **)(*unaff_r6 + uVar20 * 4);
    if (piVar18 == (int *)0x0) goto LAB_0c898036;
LAB_0c8977de:
    *unaff_r9 = *piVar18;
    *piVar18 = (int)unaff_r9;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if (unaff_r11 != (undefined4 *)0x0) {
    puVar17 = unaff_r11 + 2;
    puVar19 = (undefined4 *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f) < 0) goto LAB_0c89783c;
    while (FUN_0c688864(unaff_r11,0x20), unaff_r11 = puVar19, puVar19 != (undefined4 *)0x0) {
      while( true ) {
        puVar17 = unaff_r11 + 2;
        puVar19 = (undefined4 *)*unaff_r11;
        if (-1 < (int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f)) break;
LAB_0c89783c:
        FUN_0c688864(puVar17[2],unaff_r11[2] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x20);
        unaff_r11 = puVar19;
        if (puVar19 == (undefined4 *)0x0) goto LAB_0c8979e0;
      }
    }
  }
LAB_0c8979e0:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  }
  uVar20 = uRam2013d1f0;
  uVar10 = uRam2013d1ec;
  uVar25 = iRam2013d1e8 << 0x1f;
  if ((int)uVar25 < 0) {
    if (uRam2013d1ec < 0xb) {
      *(char *)(unaff_r7 + 0x20) = (char)(uRam2013d1ec << 1);
      iVar11 = unaff_r7 + 0x21;
    }
    else {
      cVar27 = uRam2013d1ec == 0xffffffef;
      if (0xffffffef < uRam2013d1ec) goto LAB_0c898532;
      uVar25 = uRam2013d1ec + 0x10 & 0xfffffff0;
      iVar11 = FUN_0c689664(uVar25);
      uVar25 = uVar25 | 1;
      *(uint *)(unaff_r7 + 0x20) = uVar25;
      *(uint *)(unaff_r7 + 0x24) = uVar10;
      *(int *)(unaff_r7 + 0x28) = iVar11;
    }
    func_0x0c4c7d80(iVar11,uVar20,uVar10 + 1);
  }
  else {
    *(int *)(unaff_r7 + 0x20) = iRam2013d1e8;
    *(uint *)(unaff_r7 + 0x24) = uVar10;
    *(uint *)(unaff_r7 + 0x28) = uVar20;
  }
  uVar9 = FUN_0c8cb898();
  FUN_0c8950cc(unaff_r7 + 0x20,0x2013d208,uVar9);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  }
  uVar20 = uRam2013d1f0;
  uVar10 = uRam2013d1ec;
  if (iRam2013d1e8 << 0x1f < 0) {
    if (uRam2013d1ec < 0xb) {
      *(char *)(unaff_r7 + 0x20) = (char)(uRam2013d1ec << 1);
      iVar11 = unaff_r7 + 0x21;
    }
    else {
      cVar27 = uRam2013d1ec == 0xffffffef;
      if (0xffffffef < uRam2013d1ec) goto LAB_0c898532;
      uVar25 = uRam2013d1ec + 0x10 & 0xfffffff0;
      iVar11 = FUN_0c689664(uVar25);
      *(uint *)(unaff_r7 + 0x20) = uVar25 | 1;
      *(uint *)(unaff_r7 + 0x24) = uVar10;
      *(int *)(unaff_r7 + 0x28) = iVar11;
    }
    func_0x0c4c7d80(iVar11,uVar20,uVar10 + 1);
  }
  else {
    *(int *)(unaff_r7 + 0x20) = iRam2013d1e8;
    *(uint *)(unaff_r7 + 0x24) = uVar10;
    *(uint *)(unaff_r7 + 0x28) = uVar20;
  }
  uVar9 = FUN_0c8cb898();
  FUN_0c895c90(unaff_r7 + 0x20,0x2013d21c,uVar9);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
  }
  uVar20 = uRam2013d1f0;
  uVar10 = uRam2013d1ec;
  if (iRam2013d1e8 << 0x1f < 0) {
    if (uRam2013d1ec < 0xb) {
      *(char *)(unaff_r7 + 0x20) = (char)(uRam2013d1ec << 1);
      iVar11 = unaff_r7 + 0x21;
    }
    else {
      cVar27 = uRam2013d1ec == 0xffffffef;
      uVar25 = uRam2013d1f0;
      if (0xffffffef < uRam2013d1ec) {
LAB_0c898532:
        uVar20 = uRam2013d1ec;
        iVar12 = heapcheck();
        uStack_14 = uRam00000023;
        iStack_18 = iRam0000001f;
        piStack_1c = piRam0000001b;
        uVar10 = uRam00000017;
        iVar11 = iRam00000013;
        if (cVar27 != '\0') {
          uStack_10 = 0x2013d1e8;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          uRam00000017 = 0;
          piRam0000001b = (int *)0x0;
          if (iStack_18 != 0) {
            uVar25 = piStack_1c[1];
            if ((uVar10 & uVar10 - 1) == 0) {
              uVar25 = uVar25 & uVar10 - 1;
            }
            else if (uVar10 <= uVar25) {
              uVar25 = uVar25 - uVar10 * (uVar25 / uVar10);
            }
            *(int ***)(iVar11 + uVar25 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar25 = *(uint *)((int)piRam0000001b + 4);
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar25 = uVar25 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar25) {
                uVar25 = uVar25 - uRam00000017 * (uVar25 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar25 * 4) = 0x1b;
            }
          }
          uStack_c = uVar20;
          if (piStack_1c != (int *)0x0) {
            bVar1 = *(byte *)(piStack_1c + 7);
            piVar13 = (int *)*piStack_1c;
            piVar18 = piStack_1c;
            while( true ) {
              piVar8 = piVar13;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar18[9],piVar18[7] & 0xfffffffe);
                FUN_0c688864(piVar18,0x2c);
              }
              else {
                FUN_0c688864(piVar18,0x2c);
              }
              if (piVar8 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar8 + 7);
              piVar13 = (int *)*piVar8;
              piVar18 = piVar8;
            }
          }
          if (iVar11 != 0) {
            FUN_0c688864(iVar11,uVar10 << 2);
          }
          return;
        }
        iVar23 = unaff_r7 + 0x162;
        *(int *)(uVar25 + 100) = iVar23;
        *(int *)(iVar12 + 0x41) = iVar23;
        *(char *)(iVar12 + 0x7f) = (char)(uVar25 + 0xc0);
        *(int *)(iVar12 + 0x11) = iVar23;
        *(uint *)(iVar12 + 0xd2) = uVar25 + 0xc0;
        uVar5 = (undefined1)(uVar25 - 99);
        *(undefined1 *)(iVar12 + 0x83) = uVar5;
        uVar6 = (undefined1)(iVar12 + 0x6e);
        *(undefined1 *)(uVar25 + 0xd1) = uVar6;
        uVar7 = (undefined1)iVar23;
        *(undefined1 *)(iVar12 + -0x26) = uVar7;
        *(char *)(uVar25 + 0xd5) = (char)iVar12 + -0x33;
        *(undefined1 *)(iVar12 + -0x16) = uVar7;
        *(undefined1 *)(iVar12 + 0x7f) = uVar5;
        iVar11 = *(int *)(iVar12 + 0x72);
        *(uint *)(iVar12 + 0x82) = uVar25;
        *(int *)(iVar12 + 0xc2) = iVar11;
        *(int *)(uVar25 + 100) = iVar23;
        *(undefined1 *)(uVar25 + 9) = uVar6;
        *(undefined1 *)(iVar12 + 0x87) = uVar5;
        iVar21 = *(int *)(iVar12 + 0xb2);
        *(int *)(iVar11 + 0x44) = iVar23;
        *(undefined1 *)(iVar21 + 9) = uVar5;
        *(int *)(uVar25 + 100) = iVar23;
        iVar21 = (int)*(short *)(iVar21 * 2);
        *(uint *)(uVar25 + 0x54) = uVar25 + 0x62;
        *(uint *)(iVar12 + 0xb2) = uVar25 - 99;
        *(int *)(iVar11 + 100) = iVar23;
        uVar14 = *(undefined4 *)(iVar21 + 0x44);
        iVar21 = (int)*(short *)(iVar12 + 0x6e + iVar21);
        puVar16 = (undefined1 *)(uint)*(byte *)(iVar12 + 0x73);
        *(undefined1 *)(iVar11 + 0xd) = uVar7;
        *(int *)(iVar12 + 0xa2) = iVar21;
        iVar12 = *(int *)(uVar25 + 0x14);
        uVar9 = *(undefined4 *)(iVar21 + 100);
        *(undefined4 *)(uVar25 + 100) = uVar9;
        sVar2 = *(short *)(iVar21 * 2);
        *(undefined1 **)(uVar25 + 0x54) = puVar16;
        *(undefined4 *)(iVar12 + 0x44) = uVar14;
        *(undefined4 *)(iVar11 + 100) = uVar9;
        puVar15 = *(undefined **)(sVar2 + 0x44);
        *(undefined4 *)(uVar25 + 100) = uVar9;
        sVar2 = *(short *)(iVar12 * 4);
        *(char *)(uVar25 + 9) = (char)uVar9;
        *(char *)(sVar2 + 0x11) = (char)puVar15;
        sVar2 = *(short *)(iVar12 + sVar2);
        iVar21 = *(int *)(iVar12 + 0x14);
        *(int *)(sVar2 + 0x54) = iVar12;
        *(char *)(iVar12 + 0x19) = (char)sVar2;
        iVar12 = *(int *)(iVar12 + 100);
        iVar11 = (int)*(short *)(iVar21 + iVar12);
        *(char *)(iVar21 + 9) = (char)*(short *)(iVar21 + iVar12);
        *(undefined **)(iVar11 + 0x34) = puVar15;
        uVar3 = *(undefined2 *)(iVar12 * 2);
        *(char *)(iVar11 + 1) = (char)puVar15;
        *(char *)(iVar11 + 0x19) = (char)iVar12;
        iVar11 = *(int *)(iVar11 + 100);
        sVar2 = *(short *)(iVar21 + iVar11);
        *(char *)(iVar21 + 0x11) = (char)uVar3;
        *(char *)(iVar11 + 1) = (char)uVar9;
        *(char *)(sVar2 + 0x19) = (char)iVar11;
        puVar22 = *(undefined **)(sVar2 + 100);
        do {
          iVar11 = (int)*(short *)(puVar22 + iVar21);
          *(char *)(iVar21 + 9) = (char)*(short *)(puVar22 + iVar21);
          *(undefined **)(iVar11 + 0x34) = puVar15;
          uVar3 = *(undefined2 *)((int)puVar22 * 2);
          *(char *)(iVar11 + 1) = (char)puVar15;
          *(char *)(iVar11 + 0x19) = (char)puVar22;
          iVar11 = *(int *)(iVar11 + 100);
          sVar2 = *(short *)(iVar21 + iVar11);
          *(char *)(iVar21 + 0x11) = (char)uVar3;
          *(char *)(sVar2 + 9) = (char)puVar15;
          *(char *)(iVar21 * 2 + 0x19) = (char)iVar11;
          iVar12 = *(int *)(iVar21 * 2 + 100);
          sVar2 = *(short *)(iVar21 + iVar12);
          *(char *)(iVar21 + 9) = (char)sVar2;
          *(undefined **)(sVar2 + 0x34) = puVar15;
          sVar4 = *(short *)(iVar12 * 2);
          *(undefined **)(sVar2 + 0x34) = puVar15;
          *(int *)(iVar21 + 0x54) = iVar21;
          uVar5 = (undefined1)uVar9;
          *(undefined1 *)(sVar4 + 0xd) = uVar5;
          iVar11 = *(int *)(iVar21 + 0x74);
          *(char *)(iVar11 + 0x19) = (char)iVar12;
          iVar12 = *(int *)(iVar11 + 100);
          sVar2 = *(short *)(iVar21 + iVar12);
          *(char *)(iVar21 + 9) = (char)sVar2;
          *(undefined **)(sVar2 + 0x34) = puVar15;
          sVar4 = *(short *)(iVar12 * 2);
          *(undefined **)(sVar2 + 0x34) = puVar15;
          iVar11 = *(int *)(iVar21 + 0x14);
          *(int *)(iVar21 + 0x54) = iVar21;
          *(undefined1 *)(sVar4 + 0xd) = uVar5;
          *(int *)(iVar21 + 0x14) = iVar11;
          *(char *)(iVar21 + 0x11) = (char)puVar16;
          *(char *)(iVar11 + 0x19) = (char)iVar12;
          iVar23 = *(int *)(iVar11 + 100);
          sVar2 = *(short *)(iVar21 + iVar23);
          *(char *)(iVar21 + 9) = (char)sVar2;
          *(undefined **)(sVar2 + 0x34) = puVar15;
          sVar2 = *(short *)(iVar23 * 2);
          iVar11 = (int)sVar2;
          *(int *)(iVar21 + 0x34) = iVar11;
          iVar12 = *(int *)(iVar23 + 0x44);
          *(undefined1 *)(iVar11 + 0xd) = uVar5;
          sVar4 = *(short *)(iVar21 + iVar23);
          iVar24 = (int)sVar4;
          *(int *)(iVar12 + 0x54) = iVar12;
          *(char *)(iVar21 + 0x11) = (char)sVar2;
          *(char *)(iVar23 + 0x19) = (char)iVar12;
          *(int *)(iVar11 + 0x54) = iVar24;
          *(int *)(iVar21 + 0x54) = iVar21;
          *(char *)(iVar23 + 0x11) = (char)iVar21;
          *(int *)(iVar11 + 0x34) = iVar24;
          *(char *)(iVar12 + 0x19) = (char)iVar23;
          iVar12 = *(int *)(iVar12 + 100);
          sVar2 = *(short *)(iVar21 + iVar12);
          *(char *)(iVar21 + 9) = (char)sVar2;
          *(int *)(sVar2 + 0x34) = iVar24 << 1;
          sVar2 = *(short *)(iVar12 * 2);
          *(int *)(iVar21 + 0x34) = (int)sVar2;
          iVar11 = *(int *)(iVar12 + 0x44);
          *(char *)(sVar2 + 0xd) = (char)sVar4;
          *(char *)(iVar11 + 9) = (char)sVar2;
          *(int *)(iVar11 + 0x14) = iVar12;
          *(int *)(iVar21 + 0x54) = iVar11;
          puVar15 = &UNK_0cc5a9e4;
          puVar16 = &stack0x00000090;
          coprocessor_load(0xc,in_cr2,0xcc5a7bc);
          puVar22 = &UNK_0cc5a8bc;
          uVar9 = in_stack_000003b0;
        } while( true );
      }
      uVar25 = uRam2013d1ec + 0x10 & 0xfffffff0;
      iVar11 = FUN_0c689664(uVar25);
      *(uint *)(unaff_r7 + 0x20) = uVar25 | 1;
      *(uint *)(unaff_r7 + 0x24) = uVar10;
      *(int *)(unaff_r7 + 0x28) = iVar11;
    }
    func_0x0c4c7d80(iVar11,uVar20,uVar10 + 1);
  }
  else {
    *(int *)(unaff_r7 + 0x20) = iRam2013d1e8;
    *(uint *)(unaff_r7 + 0x24) = uVar10;
    *(uint *)(unaff_r7 + 0x28) = uVar20;
  }
  uVar9 = FUN_0c8cb8ac();
  FUN_0c896854(unaff_r7 + 0x20,0x2013d1f4,uVar9);
  if ((int)((uint)*(byte *)(unaff_r7 + 0x20) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x28),*(uint *)(unaff_r7 + 0x20) & 0xfffffffe);
    return;
  }
  return;
}


