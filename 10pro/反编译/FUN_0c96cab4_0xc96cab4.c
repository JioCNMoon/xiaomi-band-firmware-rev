// FUN_0c96cab4 @ 0xc96cab4  (thumb)

/* WARNING: Instruction at (ram,0x0c96cbbc) overlaps instruction at (ram,0x0c96cbba)
    */
/* WARNING: Removing unreachable block (ram,0x0c96cbbc) */

void FUN_0c96cab4(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  byte *unaff_r4;
  int *piVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint uVar13;
  undefined1 *unaff_r7;
  undefined1 *puVar14;
  char cVar15;
  char cVar16;
  undefined1 auStack_28 [4];
  undefined4 *puStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  
  puVar11 = (undefined4 *)(unaff_r7 + 4);
  *puVar11 = param_1;
  *(undefined4 *)(unaff_r7 + 8) = param_2;
  *(undefined4 *)(unaff_r7 + 0xc) = param_3;
  uVar4 = FUN_0c8cb898();
  FUN_0c96b264(puVar11,0x2013db30,uVar4);
  if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
  }
  uVar9 = (uint)*unaff_r4;
  uVar7 = uVar9 << 0x1f;
  if (-1 < (int)uVar7) {
    uVar4 = *(undefined4 *)(unaff_r4 + 4);
    uVar8 = *(undefined4 *)(unaff_r4 + 8);
    *puVar11 = *(undefined4 *)unaff_r4;
    *(undefined4 *)(unaff_r7 + 8) = uVar4;
    *(undefined4 *)(unaff_r7 + 0xc) = uVar8;
    goto LAB_0c96cadc;
  }
  uVar13 = *(uint *)(unaff_r4 + 4);
  uVar4 = *(undefined4 *)(unaff_r4 + 8);
  if (uVar13 < 0xb) {
    unaff_r7[4] = (char)(uVar13 << 1);
    puVar5 = unaff_r7 + 5;
  }
  else {
    cVar16 = SCARRY4(uVar13,0x11);
    cVar15 = (int)(uVar13 + 0x11) < 0;
    if (0xffffffef < uVar13) {
      heapcheck();
      iVar6 = iRam0000001f;
      piVar10 = piRam0000001b;
      uVar13 = uRam00000017;
      puVar12 = puRam00000013;
      if (cVar15 == cVar16) {
        if (cVar16 == '\0') {
          unaff_r7 = auStack_28;
          puVar5 = auStack_28;
          puVar14 = auStack_28;
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          puRam00000013 = (undefined4 *)0x0;
          iRam0000001f = 0;
          puStack_24 = puVar12;
          uStack_20 = uRam00000017;
          uRam00000017 = 0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_18 = iVar6;
          if (iVar6 == 0) goto LAB_0c96cc02;
          uVar9 = piVar10[1];
          uVar7 = uVar13;
          puVar11 = puVar12;
          if ((uVar13 & uVar13 - 1) != 0) goto LAB_0c96cbd0;
          uVar9 = uVar9 & uVar13 - 1;
        }
        else {
LAB_0c96cbd0:
          puVar12 = puVar11;
          puVar5 = unaff_r7;
          if (uVar7 <= uVar9) {
            uVar9 = uVar9 - uVar7 * (uVar9 / uVar7);
          }
        }
        piVar10 = (int *)0x13;
        puVar12[uVar9] = puVar5 + 0xc;
        unaff_r7 = puVar5;
        puVar14 = puVar5;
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
        puVar14 = unaff_r7;
      }
      piVar10 = *(int **)(puVar14 + 0xc);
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
      iVar6 = *(int *)(puVar14 + 4);
      *(undefined4 *)(puVar14 + 4) = 0;
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,*(int *)(puVar14 + 8) << 2);
      }
      return;
    }
    uVar7 = uVar13 + 0x10 & 0xfffffff0;
    puVar5 = (undefined1 *)FUN_0c689664(uVar7);
    *(uint *)(unaff_r7 + 4) = uVar7 | 1;
    *(uint *)(unaff_r7 + 8) = uVar13;
    *(undefined1 **)(unaff_r7 + 0xc) = puVar5;
  }
  func_0x0ca00680(puVar5,uVar4,uVar13 + 1);
LAB_0c96cadc:
  uVar4 = FUN_0c8cb898();
  FUN_0c96be28(puVar11,0x2013db1c,uVar4);
  if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
    return;
  }
  return;
}


