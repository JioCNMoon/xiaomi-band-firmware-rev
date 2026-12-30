// FUN_0c8a2d30 @ 0xc8a2d30  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8a2588) */
/* WARNING: Removing unreachable block (ram,0x0c8a258c) */
/* WARNING: Removing unreachable block (ram,0x0c8a2594) */
/* WARNING: Removing unreachable block (ram,0x0c8a25ca) */
/* WARNING: Removing unreachable block (ram,0x0c8a25d0) */
/* WARNING: Removing unreachable block (ram,0x0c8a25d4) */
/* WARNING: Removing unreachable block (ram,0x0c8a25d8) */
/* WARNING: Removing unreachable block (ram,0x0c8a25a4) */
/* WARNING: Removing unreachable block (ram,0x0c8a2c0c) */
/* WARNING: Removing unreachable block (ram,0x0c8a25b0) */
/* WARNING: Removing unreachable block (ram,0x0c8a25dc) */
/* WARNING: Removing unreachable block (ram,0x0c8a25e0) */
/* WARNING: Removing unreachable block (ram,0x0c8a25e6) */
/* WARNING: Removing unreachable block (ram,0x0c8a25a2) */
/* WARNING: Removing unreachable block (ram,0x0c8a2cae) */
/* WARNING: Removing unreachable block (ram,0x0c8a2cb6) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffdc : 0x0c8a38e2 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c8a2d30(undefined4 param_1)

{
  byte bVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint unaff_r4;
  int *unaff_r5;
  int *unaff_r6;
  undefined1 *unaff_r7;
  uint uVar11;
  char cVar12;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  int *piStack_c;
  
  FUN_0c688864(param_1,unaff_r6[1] << 2);
  unaff_r6[1] = 2;
  *(undefined4 *)*unaff_r6 = 0;
  iVar8 = 4;
  do {
    *(undefined4 *)(*unaff_r6 + iVar8) = 0;
    iVar8 = iVar8 + 4;
  } while (iVar8 != 8);
  piVar7 = (int *)unaff_r6[2];
  if (piVar7 != (int *)0x0) {
    uVar11 = piVar7[1];
    *(undefined4 *)(*unaff_r6 + (uVar11 & 1) * 4) = 0x2013d244;
    uVar11 = uVar11 & 1;
    for (piVar4 = (int *)*piVar7; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
      while (uVar10 = piVar4[1] & 1, uVar10 != uVar11) {
        if (*(int *)(*unaff_r6 + uVar10 * 4) == 0) {
          *(int **)(*unaff_r6 + uVar10 * 4) = piVar7;
          break;
        }
        *piVar7 = *piVar4;
        *piVar4 = **(int **)(*unaff_r6 + uVar10 * 4);
        **(undefined4 **)(*unaff_r6 + uVar10 * 4) = piVar4;
        piVar4 = (int *)*piVar7;
        if (piVar4 == (int *)0x0) goto LAB_0c8a25e8;
      }
      piVar7 = piVar4;
      uVar11 = uVar10;
    }
  }
LAB_0c8a25e8:
  uVar11 = unaff_r6[1];
  iVar8 = *unaff_r6;
  if ((uVar11 - 1 & uVar11) == 0) {
    unaff_r4 = unaff_r4 & uVar11 - 1;
LAB_0c8a27fc:
    *(uint *)(unaff_r7 + 0x14) = unaff_r4 * 4;
    piVar7 = *(int **)(iVar8 + unaff_r4 * 4);
    if (piVar7 == (int *)0x0) goto LAB_0c8a2614;
LAB_0c8a23ec:
    *unaff_r5 = *piVar7;
    *piVar7 = (int)unaff_r5;
  }
  else {
    if (unaff_r4 < uVar11) goto LAB_0c8a27fc;
    iVar9 = (unaff_r4 - uVar11 * (unaff_r4 / uVar11)) * 4;
    *(int *)(unaff_r7 + 0x14) = iVar9;
    piVar7 = *(int **)(iVar8 + iVar9);
    if (piVar7 != (int *)0x0) goto LAB_0c8a23ec;
LAB_0c8a2614:
    *unaff_r5 = unaff_r6[2];
    iVar9 = *(int *)(unaff_r7 + 0x14);
    unaff_r6[2] = (int)unaff_r5;
    *(undefined4 *)(iVar8 + iVar9) = 0x2013d244;
    if (*unaff_r5 != 0) {
      uVar10 = *(uint *)(*unaff_r5 + 4);
      if ((uVar11 & uVar11 - 1) == 0) {
        uVar10 = uVar10 & uVar11 - 1;
      }
      else if (uVar11 <= uVar10) {
        uVar10 = uVar10 - uVar11 * (uVar10 / uVar11);
      }
      *(int **)(*unaff_r6 + uVar10 * 4) = unaff_r5;
    }
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if ((int)((uint)(byte)unaff_r7[0x28] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
    if (-1 < iRam2013d230 << 0x1f) goto LAB_0c8a240c;
LAB_0c8a34da:
    uVar3 = uRam2013d238;
    piVar7 = piRam2013d234;
    if (piRam2013d234 < (int *)0xb) {
      unaff_r7[0x54] = (char)((int)piRam2013d234 << 1);
      puVar5 = unaff_r7 + 0x55;
    }
    else {
      if ((int *)0xffffffef < piRam2013d234) goto LAB_0c8a3830;
      piVar4 = piRam2013d234 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)piVar4 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x54) = (uint)piVar4 & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x58) = piVar7;
      *(undefined1 **)(unaff_r7 + 0x5c) = puVar5;
    }
    func_0x0c4c7d80(puVar5,uVar3,(int)piVar7 + 1);
  }
  else {
    if (iRam2013d230 << 0x1f < 0) goto LAB_0c8a34da;
LAB_0c8a240c:
    uVar3 = uRam2013d238;
    piVar7 = piRam2013d234;
    *(int *)(unaff_r7 + 0x54) = iRam2013d230;
    *(int **)(unaff_r7 + 0x58) = piVar7;
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar3;
  }
  piVar7 = (int *)(unaff_r7 + 0x54);
  uVar3 = FUN_0c8cb898();
  FUN_0c8a0364(piVar7,0x2013d250,uVar3);
  piVar4 = piRam2013d234;
  uVar3 = uRam2013d238;
  if ((int)((uint)(byte)unaff_r7[0x54] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
    piVar4 = piRam2013d234;
    uVar3 = uRam2013d238;
  }
  piRam2013d234 = piVar4;
  uRam2013d238 = uVar3;
  if (iRam2013d230 << 0x1f < 0) {
    if (piVar4 < (int *)0xb) {
      unaff_r7[0x54] = (char)((int)piVar4 << 1);
      puVar5 = unaff_r7 + 0x55;
    }
    else {
      if ((int *)0xffffffef < piVar4) {
LAB_0c8a3830:
        cVar12 = (int *)0xffffffee < piRam2013d234;
        iVar6 = heapcheck();
        iVar9 = iRam0000001f;
        piVar4 = piRam0000001b;
        uVar11 = uRam00000017;
        iVar8 = iRam00000013;
        if (cVar12 == '\0') {
          piStack_c = piVar7;
          piStack_10 = &iRam2013d230;
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          iStack_24 = iVar8;
          uStack_20 = uRam00000017;
          uRam00000017 = 0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_18 = iVar9;
          if (iVar9 != 0) {
            uVar10 = piVar4[1];
            if ((uVar11 & uVar11 - 1) == 0) {
              uVar10 = uVar10 & uVar11 - 1;
            }
            else if (uVar11 <= uVar10) {
              uVar10 = uVar10 - uVar11 * (uVar10 / uVar11);
            }
            *(int ***)(iVar8 + uVar10 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar11 = piRam0000001b[1];
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar11 = uVar11 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar11) {
                uVar11 = uVar11 - uRam00000017 * (uVar11 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar11 * 4) = 0x1b;
            }
          }
          if (piVar4 != (int *)0x0) {
            bVar1 = *(byte *)(piVar4 + 5);
            piVar7 = (int *)*piVar4;
            while( true ) {
              piVar2 = piVar7;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                FUN_0c688864(piVar4[7],piVar4[5] & 0xfffffffe);
                FUN_0c688864(piVar4,0x24);
              }
              else {
                FUN_0c688864(piVar4,0x24);
              }
              if (piVar2 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar2 + 5);
              piVar7 = (int *)*piVar2;
              piVar4 = piVar2;
            }
          }
          iVar6 = iStack_24;
          unaff_r7 = auStack_28;
          iStack_24 = 0;
          if (iVar6 == 0) {
            return;
          }
        }
        FUN_0c688864(iVar6,*(int *)(unaff_r7 + 8) << 2);
        return;
      }
      puVar5 = (undefined1 *)FUN_0c689664((uint)(piVar4 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x54) = (uint)(piVar4 + 4) & 0xfffffff0 | 1;
      *(int **)(unaff_r7 + 0x58) = piVar4;
      *(undefined1 **)(unaff_r7 + 0x5c) = puVar5;
    }
    func_0x0c4c7d80(puVar5,uVar3,(int)piVar4 + 1);
  }
  else {
    *piVar7 = iRam2013d230;
    *(int **)(unaff_r7 + 0x58) = piVar4;
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar3;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8a0f28(piVar7,0x2013d23c,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x54] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
    return;
  }
  return;
}


