// FUN_0ca591e4 @ 0xca591e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca59316) */
/* WARNING: Removing unreachable block (ram,0x0ca5931e) */
/* WARNING: Removing unreachable block (ram,0x0ca59326) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca591e4(undefined4 param_1,ushort *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  sbyte sVar2;
  bool bVar3;
  ushort uVar4;
  undefined2 uVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  short sVar9;
  ushort uVar10;
  uint uVar11;
  uint uVar12;
  int unaff_r4;
  int iVar13;
  uint uVar14;
  undefined1 *puVar15;
  uint unaff_r5;
  int *piVar16;
  undefined2 unaff_r7;
  uint uVar17;
  uint *puVar18;
  undefined4 uVar19;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar20;
  bool bVar21;
  bool bVar22;
  int *piVar23;
  undefined4 in_cr2;
  undefined4 in_cr7;
  undefined4 in_cr12;
  byte in_stack_000002df;
  
  bVar1 = *(byte *)(unaff_r4 + 0x1f);
  uVar4 = (ushort)param_4;
  param_2[0x10] = uVar4;
  *(undefined2 *)(bVar1 + 4) = unaff_r7;
  uVar12 = (uint)*(byte *)((int)param_2 * 0x20 + 0x1f);
  uVar5 = (undefined2)(unaff_r5 >> 2);
  *(undefined2 *)(uVar12 + 4) = uVar5;
  iVar13 = uVar12 * 0x1000;
  *(undefined2 *)(*(byte *)(iVar13 + 0x1f) + 4) = uVar5;
  bVar1 = *(byte *)(iVar13 + 0x1f);
  param_2[0x10] = uVar4;
  *(undefined2 *)(bVar1 + 4) = uVar5;
  *(undefined2 *)(bRam0000001f + 4) = 0;
  bVar1 = bRam0000001f;
  uVar12 = (uint)bRam0000001f;
  param_2[0x10] = uVar4;
  *(undefined2 *)(uVar12 + 4) = 0;
  *(undefined2 *)(*(byte *)((bVar1 >> 1) + 0x1f) + 4) = 0;
  bVar1 = *(byte *)((bVar1 >> 1) + 0x1f);
  param_2[0x10] = uVar4;
  *(undefined2 *)(bVar1 + 4) = 0;
  uVar14 = (unaff_r5 << 0x16) >> 10;
  uVar12 = 0;
  *(undefined2 *)(*(byte *)(uVar14 + 0x1f) + 4) = 0;
  uVar14 = (uint)*(byte *)(uVar14 + 0x1f);
LAB_0ca59230:
  param_2[0x10] = (ushort)param_4;
  *(short *)(uVar14 + 4) = (short)uVar12;
  uVar19 = 0;
  *(undefined2 *)(bRam0000001f + 4) = 0;
  puVar15 = (undefined1 *)0x0;
  uVar12 = (uint)bRam0000001f;
  do {
    uVar5 = (undefined2)uVar19;
    *(undefined2 *)(uVar12 + 4) = uVar5;
    bVar1 = puVar15[0x1f];
    param_2[0x10] = (ushort)param_4;
    *(undefined2 *)(bVar1 + 4) = uVar5;
    param_4 = (int)unaff_r5 >> 0x1a;
    *(undefined2 *)(*(byte *)(((int)puVar15 >> 0xb) + 0x1f) + 4) = uVar5;
    piVar16 = (int *)((int)unaff_r5 >> 0x1e);
    *(undefined2 *)(*(byte *)(((int)unaff_r5 >> 0x1f) + 0x1f) + 4) = uVar5;
    uVar17 = unaff_r5 >> 0x12;
    *(ushort *)(*(byte *)(((int)unaff_r5 >> 0x1f) + 0x1f) + 4) = (ushort)(unaff_r5 >> 0x12);
    uVar12 = param_4 - (int)param_2;
    uVar14 = (uint)*(byte *)(*(byte *)(uVar17 + 0x1f) + 0x1f);
LAB_0ca59278:
    param_2[0x10] = (ushort)uVar12;
    *(short *)(uVar14 + 4) = (short)uVar17;
    *(short *)(*(byte *)(param_4 + 0x26) + 4) = (short)uVar17;
    puVar18 = (uint *)(unaff_r5 & 0x3fff);
    *(short *)((byte)param_2[0xe] + 4) = (short)puVar18;
    bVar22 = SBORROW4((int)param_2 + -3,0xa0);
    uVar11 = (uint)*(ushort *)((int)param_2 * 2 + 3);
    uVar12 = (uint)*(byte *)((int)puVar18 + 0x1f);
    *puVar18 = (uint)(byte)param_2[0xe];
    puVar18[1] = unaff_r5 << 0x12;
    bVar1 = *(byte *)(uVar12 + 0x1f);
    unaff_r5 = unaff_r5 << 0x12;
    while( true ) {
      *(short *)(bVar1 + 4) = (short)((int)unaff_r5 >> 10);
      param_4 = *piVar16;
      piVar23 = piVar16 + 1;
      piVar16 = piVar16 + 2;
      iVar13 = *piVar23 * 0x400;
      *(short *)(*(byte *)(uVar12 + 0x1f) + 4) = (short)iVar13;
      unaff_r5 = *(uint *)(iVar13 + 8);
      uVar19 = *(undefined4 *)(iVar13 + 0xc);
      uVar12 = (uint)*(byte *)(*(int *)(iVar13 + 4) + 0x1f);
      puVar15 = &stack0x000002c0;
      *(short *)(uVar12 + 4) = (short)uVar19;
      if (iVar13 == 0) break;
      uVar14 = (uint)in_stack_000002df;
      bVar3 = (unaff_r5 & 0x400000) != 0;
      uVar17 = unaff_r5 * 0x400;
      bVar20 = (int)uVar17 < 0;
      bVar21 = uVar17 == 0;
      sVar6 = (short)uVar17;
      *(short *)(uVar14 + 4) = sVar6;
      uVar4 = (ushort)(unaff_r5 >> 0x10);
      sVar8 = (short)piVar16;
      if (bVar3) {
LAB_0ca59360:
        param_2[0x10] = (ushort)uVar11;
        *(short *)(uVar14 + 4) = sVar6;
        if (!bVar21 && bVar20 == bVar22) {
          bVar1 = puVar15[0x1f];
          *(short *)(bVar1 + 4) = sVar6;
          coprocessor_function(0xf,0xc,7,in_cr7,in_cr12,in_cr2);
          *(short *)(bVar1 + 4) = sVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca593d0:
        param_2[0x10] = (ushort)*(undefined4 *)(param_2 + unaff_r5 * 0x200);
        *(short *)(uVar14 + 4) = sVar6;
        *(short *)(uVar14 + 4) = sVar6;
        uVar10 = sVar8 * 0x1000;
        *(short *)(uVar14 + 4) = sVar6;
LAB_0ca59408:
        param_2[0x10] = uVar10;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)(*(byte *)(uVar17 + 0x1f) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(undefined4 *)((int)piVar16 * 2);
        *(short *)(uVar14 + 4) = sVar6;
        *(short *)(uVar14 + 4) = sVar6;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)(unaff_r5 * 0x40000000 + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)bRam0000001f;
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)((uVar17 >> 1) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = (ushort)(uVar17 >> 3);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)((uint)param_2 >> 3);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)(*(byte *)(uVar17 + 0x1f) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)(unaff_r5 >> 3);
        *(short *)(uVar14 + 4) = sVar6;
        uVar10 = (ushort)(uVar17 >> 4);
        *param_2 = uVar10;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = uVar10;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)((uVar17 >> 4) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        uVar10 = (ushort)(uVar17 >> 9);
        *param_2 = uVar10;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = uVar10;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)(unaff_r5 >> 10);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)(*(byte *)(uVar17 + 0x1f) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)(((uint)param_2 >> 0xd) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        uVar10 = (ushort)(unaff_r5 >> 0xd);
        *param_2 = uVar10;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = uVar10;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)(*(byte *)(uVar17 + 0x1f) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        uVar10 = (ushort)((uint)param_2 >> 0xf);
        *param_2 = uVar10;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = uVar10;
        *(short *)(uVar14 + 4) = sVar6;
        *(short *)(uVar14 + 4) = sVar6;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(undefined4 *)(uVar14 + bRam0000001f);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] =
             (ushort)*(undefined4 *)((uint)*(byte *)(*(byte *)(uVar17 + 0x1f) + 0x1f) * 2);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)(((uint)param_2 >> 0x1d) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        uVar7 = (ushort)((uint)piVar16 >> 0x10);
        *param_2 = uVar7 >> 0xd;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = uVar7 >> 0xd;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)((int)uVar17 >> 2);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)(((int)param_2 >> 4) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        bVar1 = *(byte *)(((int)param_2 >> 4) + 0x1f);
        *param_2 = (ushort)((int)piVar16 >> 4);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)((int)(uint)bVar1 >> 5);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)(((int)unaff_r5 >> 5) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = (ushort)((int)uVar14 >> 6);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)((int)uVar17 >> 6);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)(((int)uVar14 >> 7) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = (ushort)((int)uVar17 >> 7);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)(*(byte *)(uVar17 + 0x1f) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        uVar10 = (ushort)((uint)piVar16 >> 8);
        *param_2 = uVar10;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = uVar10;
        *(short *)(uVar14 + 4) = sVar6;
        *(short *)(uVar14 + 4) = sVar6;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (short)uVar7 >> 2;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] =
             (ushort)*(undefined4 *)((uint)*(byte *)(((int)uVar17 >> 0xd) + 0x1f) + (int)param_2);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(undefined4 *)((uint)*(byte *)(uVar17 + 0x1f) + (int)param_2);
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = 0;
        *(short *)(uVar14 + 4) = sVar6;
        uVar10 = (ushort)*(undefined4 *)(uVar14 + (int)param_2);
        *param_2 = uVar10;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = uVar10;
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = (short)uVar4 >> 9;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (short)uVar4 >> 9;
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = (ushort)((int)param_2 >> 0x1b);
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (short)uVar4 >> 0xb;
        *(short *)(uVar14 + 4) = sVar6;
        uVar4 = (ushort)((int)*(undefined4 *)((int)piVar16 + ((int)unaff_r5 >> 0x1b)) >> 0x1c);
        *param_2 = uVar4;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = uVar4;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)(((int)param_2 >> 0x1d) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = (short)uVar7 >> 0xd;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = 0;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)(((int)param_2 >> 0x1d) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = (short)uVar7 >> 0xe;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (short)uVar7 >> 0xe;
        *(short *)(uVar14 + 4) = sVar6;
        iVar13 = ((int)piVar16 >> 0x1e) * 2;
        param_2[0x10] = (ushort)*(byte *)((int)param_2 + iVar13 + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        bVar1 = *(byte *)((int)param_2 + iVar13 + 0x1f);
        *param_2 = sVar8 + (short)iVar13;
        *(short *)(uVar14 + 4) = sVar6;
        sVar9 = (short)param_2;
        param_2[0x10] = (ushort)bVar1 + sVar9;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)((int)param_2 + unaff_r5 + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = (short)uVar14 * 2;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = sVar6 + (short)uVar14;
        *(short *)(uVar14 + 4) = sVar6;
        uVar4 = sVar9 + (ushort)*(byte *)(uVar17 + uVar14 + 0x1f);
        param_2[0x10] = (ushort)*(byte *)(*(byte *)(uVar17 + 0x1f) + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = uVar4;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = uVar4;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = (ushort)*(byte *)((uint)*(byte *)(uVar17 + 0x1f) * 2 + 0x1f);
        *(short *)(uVar14 + 4) = sVar6;
        *param_2 = sVar9 + (short)unaff_r5;
        *(short *)(uVar14 + 4) = sVar6;
        param_2[0x10] = sVar8 + (short)unaff_r5;
        *(short *)(uVar14 + 4) = sVar6;
        *(short *)(uVar14 + 4) = sVar6;
        *(undefined2 *)(uVar14 + 4) = 0;
        *(undefined2 *)(uVar14 + 4) = 0;
        *(undefined2 *)(uVar14 + 4) = 0;
        uVar12 = (uint)bRam0000001f;
        *(undefined2 *)(uVar14 + 0x398) = 0;
        *(undefined2 *)(uVar14 + 0x398) = 0xf4;
        *(undefined2 *)(uVar14 + 0x318) = 0xf4;
        *(undefined2 *)(uVar14 + 0x318) = 0;
        *(undefined2 *)(uVar14 + 0x318) = 0;
        uVar4 = (ushort)((unaff_r5 * 0x4000000 + 0x50 >> 0x1a) - 0x1c >> 0x10);
        *(ushort *)(uVar14 + 0x318) = uVar4 >> 10;
        sVar2 = *(sbyte *)(uVar12 + 0x1f);
        *(short *)(uVar14 + 0x318) = (short)uVar4 >> 2;
        sVar6 = (short)uVar4 >> 10;
        *(short *)(uVar14 + 0x318) = sVar6;
        uRam00000474 = (undefined2)*(undefined4 *)(uVar14 + 0x808);
        *(short *)(uVar14 + 0x318) = sVar6;
        uRam00000494 = (ushort)*(byte *)(((int)uVar12 >> sVar2) + 0x1f);
        *(short *)(uVar14 + 0x318) = sVar6;
        *(short *)(uVar14 + 0x318) = sVar6;
        *(short *)(uVar14 + 0x318) = sVar6;
                    /* WARNING: Could not recover jumptable at 0x0ca59ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      uVar14 = (uint)in_stack_000002df;
      *(short *)(uVar14 + 4) = sVar6;
      if (bVar3) {
        uVar14 = (uint)in_stack_000002df;
        uVar12 = unaff_r5 >> 0x1a;
        *(ushort *)(uVar14 + 4) = uVar4 >> 10;
        goto LAB_0ca59230;
      }
      while( true ) {
        uVar10 = *(ushort *)(uVar11 * 2);
        uVar12 = (uint)uVar10;
        if (bVar20 == bVar22) goto LAB_0ca59278;
        uVar14 = (uint)*(byte *)(*(byte *)(uVar17 + 0x1f) + 0x1f);
        if (bVar20 != bVar22) goto LAB_0ca59408;
        uVar11 = (uint)*(ushort *)((int)param_2 + uVar12);
        if (!bVar21 && bVar20 == bVar22) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar1 = *(byte *)(*(byte *)(uVar17 + 0x1f) + 0x1f);
        do {
          puVar15 = (undefined1 *)(uint)*(byte *)(uVar17 + 0x1f);
          if (bVar21 || bVar20 != bVar22) {
            uVar14 = (uint)(byte)puVar15[0x1f];
            goto LAB_0ca59360;
          }
          uVar14 = (uint)bVar1;
          if (bVar3 && !bVar21) {
            param_2[0x10] = (ushort)uVar11;
            *(short *)(uVar14 + 4) = sVar6;
            goto LAB_0ca593d0;
          }
          bVar1 = *(byte *)(*(byte *)(uVar17 + 0x1f) + 0x1f);
          uVar11 = *(uint *)(unaff_r5 << 0xb);
        } while (!bVar3 || bVar21);
        bVar1 = *(byte *)(*(byte *)(uVar17 + 0x1f) + 0x1f);
        uVar12 = (uint)*(byte *)(uVar17 + 0x1f);
        if (!bVar3 || bVar21) break;
        uVar14 = (uint)*(byte *)(uVar12 + 0x1f);
      }
    }
  } while( true );
}


