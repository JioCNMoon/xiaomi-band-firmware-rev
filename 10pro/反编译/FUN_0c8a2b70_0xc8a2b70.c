// FUN_0c8a2b70 @ 0xc8a2b70  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a2bac) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bb0) */
/* WARNING: Removing unreachable block (ram,0x0c8a2bb4) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffdc : 0x0c8a38e2 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a2b70(int param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int *unaff_r6;
  int *piVar13;
  undefined1 *unaff_r7;
  int *unaff_r9;
  undefined4 *unaff_r11;
  uint in_r12;
  char cVar14;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  uVar12 = unaff_r9[1];
  piVar9 = *(int **)(param_1 + (uVar12 & in_r12) * 4);
  if (piVar9 == (int *)0x0) {
    *unaff_r9 = unaff_r6[2];
    unaff_r6[2] = (int)unaff_r9;
    *(undefined4 *)(*unaff_r6 + (uVar12 & in_r12) * 4) = 0x2013d244;
    if (*unaff_r9 != 0) {
      *(int **)(*unaff_r6 + (*(uint *)(*unaff_r9 + 4) & in_r12) * 4) = unaff_r9;
    }
  }
  else {
    *unaff_r9 = *piVar9;
    *piVar9 = (int)unaff_r9;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if (unaff_r11 != (undefined4 *)0x0) {
    puVar8 = unaff_r11 + 2;
    puVar11 = (undefined4 *)*unaff_r11;
    if ((int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f) < 0) goto LAB_0c8a2116;
    while (FUN_0c688864(unaff_r11,0x1c), unaff_r11 = puVar11, puVar11 != (undefined4 *)0x0) {
      while( true ) {
        puVar8 = unaff_r11 + 2;
        puVar11 = (undefined4 *)*unaff_r11;
        if (-1 < (int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f)) break;
LAB_0c8a2116:
        FUN_0c688864(puVar8[2],unaff_r11[2] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x1c);
        unaff_r11 = puVar11;
        if (puVar11 == (undefined4 *)0x0) goto LAB_0c8a23f8;
      }
    }
  }
LAB_0c8a23f8:
  if ((int)((uint)(byte)unaff_r7[0x28] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
    if (iRam2013d230 << 0x1f < 0) goto LAB_0c8a34da;
LAB_0c8a240c:
    uVar5 = uRam2013d238;
    piVar9 = piRam2013d234;
    *(int *)(unaff_r7 + 0x54) = iRam2013d230;
    *(int **)(unaff_r7 + 0x58) = piVar9;
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar5;
  }
  else {
    if (-1 < iRam2013d230 << 0x1f) goto LAB_0c8a240c;
LAB_0c8a34da:
    uVar5 = uRam2013d238;
    piVar9 = piRam2013d234;
    if (piRam2013d234 < (int *)0xb) {
      unaff_r7[0x54] = (char)((int)piRam2013d234 << 1);
      puVar6 = unaff_r7 + 0x55;
    }
    else {
      if ((int *)0xffffffef < piRam2013d234) goto LAB_0c8a3830;
      piVar13 = piRam2013d234 + 4;
      puVar6 = (undefined1 *)FUN_0c689664((uint)piVar13 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x54) = (uint)piVar13 & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x58) = piVar9;
      *(undefined1 **)(unaff_r7 + 0x5c) = puVar6;
    }
    func_0x0c4c7d80(puVar6,uVar5,(int)piVar9 + 1);
  }
  piVar9 = (int *)(unaff_r7 + 0x54);
  uVar5 = FUN_0c8cb898();
  FUN_0c8a0364(piVar9,0x2013d250,uVar5);
  piVar13 = piRam2013d234;
  uVar5 = uRam2013d238;
  if ((int)((uint)(byte)unaff_r7[0x54] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
    piVar13 = piRam2013d234;
    uVar5 = uRam2013d238;
  }
  piRam2013d234 = piVar13;
  uRam2013d238 = uVar5;
  if (iRam2013d230 << 0x1f < 0) {
    if (piVar13 < (int *)0xb) {
      unaff_r7[0x54] = (char)((int)piVar13 << 1);
      puVar6 = unaff_r7 + 0x55;
    }
    else {
      if ((int *)0xffffffef < piVar13) {
LAB_0c8a3830:
        cVar14 = (int *)0xffffffee < piRam2013d234;
        iVar7 = heapcheck();
        iVar4 = iRam0000001f;
        piVar13 = piRam0000001b;
        uVar12 = uRam00000017;
        iVar3 = iRam00000013;
        if (cVar14 == '\0') {
          piStack_c = piVar9;
          piStack_10 = &iRam2013d230;
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          iStack_24 = iVar3;
          uStack_20 = uRam00000017;
          uRam00000017 = 0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_18 = iVar4;
          if (iVar4 != 0) {
            uVar10 = piVar13[1];
            if ((uVar12 & uVar12 - 1) == 0) {
              uVar10 = uVar10 & uVar12 - 1;
            }
            else if (uVar12 <= uVar10) {
              uVar10 = uVar10 - uVar12 * (uVar10 / uVar12);
            }
            *(int ***)(iVar3 + uVar10 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar12 = piRam0000001b[1];
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar12 = uVar12 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar12) {
                uVar12 = uVar12 - uRam00000017 * (uVar12 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar12 * 4) = 0x1b;
            }
          }
          if (piVar13 != (int *)0x0) {
            bVar1 = *(byte *)(piVar13 + 5);
            piVar9 = (int *)*piVar13;
            while( true ) {
              piVar2 = piVar9;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar13[7],piVar13[5] & 0xfffffffe);
                FUN_0c688864(piVar13,0x24);
              }
              else {
                FUN_0c688864(piVar13,0x24);
              }
              if (piVar2 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar2 + 5);
              piVar9 = (int *)*piVar2;
              piVar13 = piVar2;
            }
          }
          iVar7 = iStack_24;
          unaff_r7 = auStack_28;
          iStack_24 = 0;
          if (iVar7 == 0) {
            return;
          }
        }
        FUN_0c688864(iVar7,*(int *)(unaff_r7 + 8) << 2);
        return;
      }
      puVar6 = (undefined1 *)FUN_0c689664((uint)(piVar13 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x54) = (uint)(piVar13 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x58) = piVar13;
      *(undefined1 **)(unaff_r7 + 0x5c) = puVar6;
    }
    func_0x0c4c7d80(puVar6,uVar5,(int)piVar13 + 1);
  }
  else {
    *piVar9 = iRam2013d230;
    *(int **)(unaff_r7 + 0x58) = piVar13;
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar5;
  }
  uVar5 = FUN_0c8cb8ac();
  FUN_0c8a0f28(piVar9,0x2013d23c,uVar5);
  if (-1 < (int)((uint)(byte)unaff_r7[0x54] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
  return;
}


