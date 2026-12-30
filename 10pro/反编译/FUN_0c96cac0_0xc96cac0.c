// FUN_0c96cac0 @ 0xc96cac0  (thumb)

/* WARNING: Instruction at (ram,0x0c96cbbc) overlaps instruction at (ram,0x0c96cbba)
    */
/* WARNING: Removing unreachable block (ram,0x0c96cbbc) */

void FUN_0c96cac0(void)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int extraout_r1;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *unaff_r4;
  int *piVar10;
  undefined4 *unaff_r5;
  undefined4 *puVar11;
  uint uVar12;
  undefined1 *unaff_r7;
  undefined1 *puVar13;
  char cVar14;
  char cVar15;
  undefined1 auStack_28 [4];
  undefined4 *puStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  FUN_0c96b264();
  if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  uVar9 = (uint)*unaff_r4;
  uVar7 = uVar9 << 0x1f;
  if (-1 < (int)uVar7) {
    uVar6 = *(undefined4 *)(unaff_r4 + 4);
    uVar8 = *(undefined4 *)(unaff_r4 + 8);
    *unaff_r5 = *(undefined4 *)unaff_r4;
    unaff_r5[1] = uVar6;
    unaff_r5[2] = uVar8;
    goto LAB_0c96cadc;
  }
  uVar12 = *(uint *)(unaff_r4 + 4);
  uVar6 = *(undefined4 *)(unaff_r4 + 8);
  if (uVar12 < 0xb) {
    unaff_r7[4] = (char)(uVar12 << 1);
    puVar4 = unaff_r7 + 5;
  }
  else {
    cVar15 = SCARRY4(uVar12,0x11);
    cVar14 = (int)(uVar12 + 0x11) < 0;
    if (0xffffffef < uVar12) {
      heapcheck();
      iVar5 = iRam0000001f;
      piVar10 = piRam0000001b;
      uVar12 = uRam00000017;
      puVar11 = puRam00000013;
      if (cVar14 == cVar15) {
        if (cVar15 == '\0') {
          unaff_r7 = auStack_28;
          puVar4 = auStack_28;
          puVar13 = auStack_28;
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          puRam00000013 = (undefined4 *)0x0;
          iRam0000001f = 0;
          puStack_24 = puVar11;
          uStack_20 = uRam00000017;
          uRam00000017 = 0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_18 = iVar5;
          if (iVar5 == 0) goto LAB_0c96cc02;
          uVar9 = piVar10[1];
          uVar7 = uVar12;
          unaff_r5 = puVar11;
          if ((uVar12 & uVar12 - 1) != 0) goto LAB_0c96cbd0;
          uVar9 = uVar9 & uVar12 - 1;
        }
        else {
LAB_0c96cbd0:
          puVar11 = unaff_r5;
          puVar4 = unaff_r7;
          if (uVar7 <= uVar9) {
            uVar9 = uVar9 - uVar7 * (uVar9 / uVar7);
          }
        }
        piVar10 = (int *)0x13;
        puVar11[uVar9] = puVar4 + 0xc;
        unaff_r7 = puVar4;
        puVar13 = puVar4;
        if (iRam0000001f != 0) goto code_r0x0c96cbe8;
      }
      else {
        piVar10 = (int *)(extraout_r1 << 0x10);
code_r0x0c96cbe8:
        uVar7 = piVar10[1];
        uVar9 = *(uint *)(piVar10[2] + 4);
        if ((uVar7 & uVar7 - 1) == 0) {
          uVar9 = uVar9 & uVar7 - 1;
        }
        else if (uVar7 <= uVar9) {
          uVar9 = uVar9 - uVar7 * (uVar9 / uVar7);
        }
        *(int **)(*piVar10 + uVar9 * 4) = piVar10 + 2;
        puVar13 = unaff_r7;
      }
      piVar10 = *(int **)(puVar13 + 0xc);
LAB_0c96cc02:
      if (piVar10 != (int *)0x0) {
        bVar1 = *(byte *)(piVar10 + 5);
        piVar3 = (int *)*piVar10;
        while( true ) {
          piVar2 = piVar3;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c688864(piVar10[7],piVar10[5] & 0xfffffffe);
            FUN_0c688864(piVar10,0x24);
          }
          else {
            FUN_0c688864(piVar10,0x24);
          }
          if (piVar2 == (int *)0x0) break;
          bVar1 = *(byte *)(piVar2 + 5);
          piVar3 = (int *)*piVar2;
          piVar10 = piVar2;
        }
      }
      iVar5 = *(int *)(puVar13 + 4);
      *(undefined4 *)(puVar13 + 4) = 0;
      if (iVar5 != 0) {
        FUN_0c688864(iVar5,*(int *)(puVar13 + 8) << 2);
      }
      return;
    }
    uVar7 = uVar12 + 0x10 & 0xfffffff0;
    puVar4 = (undefined1 *)FUN_0c689664(uVar7);
    *(uint *)(unaff_r7 + 4) = uVar7 | 1;
    *(uint *)(unaff_r7 + 8) = uVar12;
    *(undefined1 **)(unaff_r7 + 0xc) = puVar4;
  }
  func_0x0ca00680(puVar4,uVar6,uVar12 + 1);
LAB_0c96cadc:
  FUN_0c8cb898();
  FUN_0c96be28();
  if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
    return;
  }
  return;
}


