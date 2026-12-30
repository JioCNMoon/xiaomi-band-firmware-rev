// FUN_0c96ca90 @ 0xc96ca90  (thumb)

/* WARNING: Instruction at (ram,0x0c96cbbc) overlaps instruction at (ram,0x0c96cbba)
    */
/* WARNING: Removing unreachable block (ram,0x0c96cbbc) */

void FUN_0c96ca90(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  int extraout_r1;
  uint uVar7;
  uint uVar8;
  int *unaff_r4;
  uint *puVar9;
  int *piVar10;
  int *unaff_r5;
  uint *puVar11;
  uint *puVar12;
  undefined1 *unaff_r7;
  undefined1 *puVar13;
  char cVar14;
  char cVar15;
  undefined1 auStack_28 [4];
  uint *puStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  
code_r0x0c96ca90:
  FUN_0c688864(*(undefined4 *)(param_4 + 0x14),*(uint *)(param_4 + 0xc) & 0xfffffffe);
  FUN_0c688864(unaff_r4,0x24);
  unaff_r4 = unaff_r5;
  puVar11 = puRam2013db14;
  uVar4 = uRam2013db18;
  do {
    puRam2013db14 = puVar11;
    uRam2013db18 = uVar4;
    if (unaff_r4 == (int *)0x0) {
      uVar7 = uRam2013db10 & 0xff;
      if (-1 < (int)(uVar7 << 0x1f)) {
        *(uint *)(unaff_r7 + 4) = uRam2013db10;
        *(uint **)(unaff_r7 + 8) = puVar11;
        *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
LAB_0c96caba:
        puVar11 = (uint *)(unaff_r7 + 4);
        uVar4 = FUN_0c8cb898();
        FUN_0c96b264(puVar11,0x2013db30,uVar4);
        if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
        }
        uVar4 = uRam2013db18;
        puVar12 = puRam2013db14;
        uVar7 = uRam2013db10 & 0xff;
        param_3 = uVar7 << 0x1f;
        if (-1 < (int)param_3) {
          *puVar11 = uRam2013db10;
          *(uint **)(unaff_r7 + 8) = puVar12;
          *(undefined4 *)(unaff_r7 + 0xc) = uVar4;
          goto LAB_0c96cadc;
        }
        if (puRam2013db14 < (uint *)0xb) {
          unaff_r7[4] = (char)((int)puRam2013db14 << 1);
          puVar5 = unaff_r7 + 5;
        }
        else {
          if ((uint *)0xffffffef < puRam2013db14) goto LAB_0c96cb8c;
          puVar9 = puRam2013db14 + 4;
          puVar5 = (undefined1 *)FUN_0c689664((uint)puVar9 & 0xfffffff0);
          *(uint *)(unaff_r7 + 4) = (uint)puVar9 & 0xfffffff0 | 1;
          *(uint **)(unaff_r7 + 8) = puVar12;
          *(undefined1 **)(unaff_r7 + 0xc) = puVar5;
        }
        func_0x0ca00680(puVar5,uVar4,(int)puVar12 + 1);
LAB_0c96cadc:
        uVar4 = FUN_0c8cb898();
        FUN_0c96be28(puVar11,0x2013db1c,uVar4);
        if ((int)((uint)(byte)unaff_r7[4] << 0x1f) < 0) {
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0xc),*(uint *)(unaff_r7 + 4) & 0xfffffffe);
          return;
        }
        return;
      }
      if (puVar11 < (uint *)0xb) {
        unaff_r7[4] = (char)((int)puVar11 << 1);
        puVar5 = unaff_r7 + 5;
LAB_0c96cb1e:
        func_0x0ca00680(puVar5,uVar4,(int)puVar11 + 1);
        goto LAB_0c96caba;
      }
      if (puVar11 < (uint *)0xfffffff0) {
        puVar5 = (undefined1 *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
        *(uint *)(unaff_r7 + 4) = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
        *(uint **)(unaff_r7 + 8) = puVar11;
        *(undefined1 **)(unaff_r7 + 0xc) = puVar5;
        goto LAB_0c96cb1e;
      }
LAB_0c96cb8c:
      cVar15 = SCARRY4((int)puRam2013db14,0x11);
      cVar14 = (int)((int)puRam2013db14 + 0x11U) < 0;
      heapcheck();
      iVar6 = iRam0000001f;
      piVar10 = piRam0000001b;
      uVar8 = uRam00000017;
      puVar12 = puRam00000013;
      if (cVar14 == cVar15) {
        if (cVar15 == '\0') {
          puStack_c = puVar11;
          uStack_10 = 0x2013db10;
          unaff_r7 = auStack_28;
          puVar5 = auStack_28;
          puVar13 = auStack_28;
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          puRam00000013 = (uint *)0x0;
          iRam0000001f = 0;
          puStack_24 = puVar12;
          uStack_20 = uRam00000017;
          uRam00000017 = 0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_18 = iVar6;
          if (iVar6 == 0) goto LAB_0c96cc02;
          uVar7 = piVar10[1];
          param_3 = uVar8;
          puVar11 = puVar12;
          if ((uVar8 & uVar8 - 1) != 0) goto LAB_0c96cbd0;
          uVar7 = uVar7 & uVar8 - 1;
        }
        else {
LAB_0c96cbd0:
          puVar12 = puVar11;
          puVar5 = unaff_r7;
          if (param_3 <= uVar7) {
            uVar7 = uVar7 - param_3 * (uVar7 / param_3);
          }
        }
        piVar10 = (int *)0x13;
        puVar12[uVar7] = (uint)(puVar5 + 0xc);
        unaff_r7 = puVar5;
        puVar13 = puVar5;
        if (iRam0000001f != 0) goto code_r0x0c96cbe8;
      }
      else {
        piVar10 = (int *)(extraout_r1 << 0x10);
code_r0x0c96cbe8:
        uVar7 = piVar10[1];
        uVar8 = *(uint *)(piVar10[2] + 4);
        if ((uVar7 & uVar7 - 1) == 0) {
          uVar8 = uVar8 & uVar7 - 1;
        }
        else if (uVar7 <= uVar8) {
          uVar8 = uVar8 - uVar7 * (uVar8 / uVar7);
        }
        *(int **)(*piVar10 + uVar8 * 4) = piVar10 + 2;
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
      iVar6 = *(int *)(puVar13 + 4);
      *(undefined4 *)(puVar13 + 4) = 0;
      if (iVar6 != 0) {
        FUN_0c688864(iVar6,*(int *)(puVar13 + 8) << 2);
      }
      return;
    }
    param_4 = (int)(unaff_r4 + 2);
    unaff_r5 = (int *)*unaff_r4;
    param_3 = (uint)*(byte *)(unaff_r4 + 5);
    if ((int)(param_3 << 0x1f) < 0) goto code_r0x0c96ca90;
    FUN_0c688864(unaff_r4,0x24);
    unaff_r4 = unaff_r5;
    puVar11 = puRam2013db14;
    uVar4 = uRam2013db18;
  } while( true );
}


