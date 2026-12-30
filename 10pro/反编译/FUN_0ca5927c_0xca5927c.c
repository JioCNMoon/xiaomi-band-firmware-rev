// FUN_0ca5927c @ 0xca5927c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca59316) */
/* WARNING: Removing unreachable block (ram,0x0ca5931e) */
/* WARNING: Removing unreachable block (ram,0x0ca59326) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca5927c(undefined4 param_1,ushort *param_2,undefined4 param_3,int param_4)

{
  byte bVar1;
  sbyte sVar2;
  bool bVar3;
  short sVar4;
  ushort uVar5;
  short sVar6;
  ushort uVar7;
  short sVar8;
  ushort uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 *puVar12;
  uint unaff_r5;
  uint uVar13;
  int *unaff_r6;
  undefined2 uVar14;
  uint unaff_r7;
  uint *puVar15;
  int iVar16;
  code *UNRECOVERED_JUMPTABLE;
  bool bVar17;
  bool bVar18;
  bool bVar19;
  int *piVar20;
  undefined4 in_cr2;
  undefined4 in_cr7;
  undefined4 in_cr12;
  byte in_stack_000002df;
  
  do {
    uVar13 = unaff_r5 << 0x12;
    *(short *)(*(byte *)(param_4 + 0x26) + 4) = (short)unaff_r7;
    puVar15 = (uint *)(unaff_r5 & 0x3fff);
    *(short *)((byte)param_2[0xe] + 4) = (short)puVar15;
    bVar19 = SBORROW4((int)param_2 + -3,0xa0);
    uVar10 = (uint)*(ushort *)((int)param_2 * 2 + 3);
    uVar11 = (uint)*(byte *)((int)puVar15 + 0x1f);
    *puVar15 = (uint)(byte)param_2[0xe];
    puVar15[1] = uVar13;
    bVar1 = *(byte *)(uVar11 + 0x1f);
    while( true ) {
      *(short *)(bVar1 + 4) = (short)((int)uVar13 >> 10);
      param_4 = *unaff_r6;
      piVar20 = unaff_r6 + 1;
      unaff_r6 = unaff_r6 + 2;
      iVar16 = *piVar20 * 0x400;
      *(short *)(*(byte *)(uVar11 + 0x1f) + 4) = (short)iVar16;
      uVar13 = *(uint *)(iVar16 + 8);
      uVar11 = (uint)*(byte *)(*(int *)(iVar16 + 4) + 0x1f);
      puVar12 = &stack0x000002c0;
      uVar14 = (undefined2)*(undefined4 *)(iVar16 + 0xc);
      *(undefined2 *)(uVar11 + 4) = uVar14;
      uVar5 = (ushort)(uVar13 >> 0x10);
      sVar6 = (short)param_2;
      if (iVar16 == 0) break;
      uVar11 = (uint)in_stack_000002df;
      bVar3 = (uVar13 & 0x400000) != 0;
      unaff_r7 = uVar13 * 0x400;
      bVar17 = (int)unaff_r7 < 0;
      bVar18 = unaff_r7 == 0;
      sVar4 = (short)unaff_r7;
      *(short *)(uVar11 + 4) = sVar4;
      sVar8 = (short)unaff_r6;
      if (bVar3) {
LAB_0ca59360:
        param_2[0x10] = (ushort)uVar10;
        *(short *)(uVar11 + 4) = sVar4;
        if (!bVar18 && bVar17 == bVar19) {
          bVar1 = puVar12[0x1f];
          *(short *)(bVar1 + 4) = sVar4;
          coprocessor_function(0xf,0xc,7,in_cr7,in_cr12,in_cr2);
          *(short *)(bVar1 + 4) = sVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
LAB_0ca593d0:
        param_2[0x10] = (ushort)*(undefined4 *)(param_2 + uVar13 * 0x200);
        *(short *)(uVar11 + 4) = sVar4;
        *(short *)(uVar11 + 4) = sVar4;
        uVar9 = sVar8 * 0x1000;
        *(short *)(uVar11 + 4) = sVar4;
LAB_0ca59408:
        param_2[0x10] = uVar9;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)(*(byte *)(unaff_r7 + 0x1f) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(undefined4 *)((int)unaff_r6 * 2);
        *(short *)(uVar11 + 4) = sVar4;
        *(short *)(uVar11 + 4) = sVar4;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)(uVar13 * 0x40000000 + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)bRam0000001f;
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)((unaff_r7 >> 1) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = (ushort)(unaff_r7 >> 3);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)((uint)param_2 >> 3);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)(*(byte *)(unaff_r7 + 0x1f) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)(uVar13 >> 3);
        *(short *)(uVar11 + 4) = sVar4;
        uVar9 = (ushort)(unaff_r7 >> 4);
        *param_2 = uVar9;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = uVar9;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)((unaff_r7 >> 4) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        uVar9 = (ushort)(unaff_r7 >> 9);
        *param_2 = uVar9;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = uVar9;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)(uVar13 >> 10);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)(*(byte *)(unaff_r7 + 0x1f) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)(((uint)param_2 >> 0xd) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        uVar9 = (ushort)(uVar13 >> 0xd);
        *param_2 = uVar9;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = uVar9;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)(*(byte *)(unaff_r7 + 0x1f) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        uVar9 = (ushort)((uint)param_2 >> 0xf);
        *param_2 = uVar9;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = uVar9;
        *(short *)(uVar11 + 4) = sVar4;
        *(short *)(uVar11 + 4) = sVar4;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(undefined4 *)(uVar11 + bRam0000001f);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] =
             (ushort)*(undefined4 *)((uint)*(byte *)(*(byte *)(unaff_r7 + 0x1f) + 0x1f) * 2);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)(((uint)param_2 >> 0x1d) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        uVar7 = (ushort)((uint)unaff_r6 >> 0x10);
        *param_2 = uVar7 >> 0xd;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = uVar7 >> 0xd;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)((int)unaff_r7 >> 2);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)(((int)param_2 >> 4) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        bVar1 = *(byte *)(((int)param_2 >> 4) + 0x1f);
        *param_2 = (ushort)((int)unaff_r6 >> 4);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)((int)(uint)bVar1 >> 5);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)(((int)uVar13 >> 5) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = (ushort)((int)uVar11 >> 6);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)((int)unaff_r7 >> 6);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)(((int)uVar11 >> 7) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = (ushort)((int)unaff_r7 >> 7);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)(*(byte *)(unaff_r7 + 0x1f) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        uVar9 = (ushort)((uint)unaff_r6 >> 8);
        *param_2 = uVar9;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = uVar9;
        *(short *)(uVar11 + 4) = sVar4;
        *(short *)(uVar11 + 4) = sVar4;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (short)uVar7 >> 2;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] =
             (ushort)*(undefined4 *)((uint)*(byte *)(((int)unaff_r7 >> 0xd) + 0x1f) + (int)param_2);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(undefined4 *)((uint)*(byte *)(unaff_r7 + 0x1f) + (int)param_2);
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = 0;
        *(short *)(uVar11 + 4) = sVar4;
        uVar9 = (ushort)*(undefined4 *)(uVar11 + (int)param_2);
        *param_2 = uVar9;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = uVar9;
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = (short)uVar5 >> 9;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (short)uVar5 >> 9;
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = (ushort)((int)param_2 >> 0x1b);
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (short)uVar5 >> 0xb;
        *(short *)(uVar11 + 4) = sVar4;
        uVar5 = (ushort)((int)*(undefined4 *)((int)unaff_r6 + ((int)uVar13 >> 0x1b)) >> 0x1c);
        *param_2 = uVar5;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = uVar5;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)(((int)param_2 >> 0x1d) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = (short)uVar7 >> 0xd;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = 0;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)(((int)param_2 >> 0x1d) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = (short)uVar7 >> 0xe;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (short)uVar7 >> 0xe;
        *(short *)(uVar11 + 4) = sVar4;
        iVar16 = ((int)unaff_r6 >> 0x1e) * 2;
        param_2[0x10] = (ushort)*(byte *)((int)param_2 + iVar16 + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        bVar1 = *(byte *)((int)param_2 + iVar16 + 0x1f);
        *param_2 = sVar8 + (short)iVar16;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)bVar1 + sVar6;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)((int)param_2 + uVar13 + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = (short)uVar11 * 2;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = sVar4 + (short)uVar11;
        *(short *)(uVar11 + 4) = sVar4;
        uVar5 = sVar6 + (ushort)*(byte *)(unaff_r7 + uVar11 + 0x1f);
        param_2[0x10] = (ushort)*(byte *)(*(byte *)(unaff_r7 + 0x1f) + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = uVar5;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = uVar5;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = (ushort)*(byte *)((uint)*(byte *)(unaff_r7 + 0x1f) * 2 + 0x1f);
        *(short *)(uVar11 + 4) = sVar4;
        *param_2 = sVar6 + (short)uVar13;
        *(short *)(uVar11 + 4) = sVar4;
        param_2[0x10] = sVar8 + (short)uVar13;
        *(short *)(uVar11 + 4) = sVar4;
        *(short *)(uVar11 + 4) = sVar4;
        *(undefined2 *)(uVar11 + 4) = 0;
        *(undefined2 *)(uVar11 + 4) = 0;
        *(undefined2 *)(uVar11 + 4) = 0;
        uVar10 = (uint)bRam0000001f;
        *(undefined2 *)(uVar11 + 0x398) = 0;
        *(undefined2 *)(uVar11 + 0x398) = 0xf4;
        *(undefined2 *)(uVar11 + 0x318) = 0xf4;
        *(undefined2 *)(uVar11 + 0x318) = 0;
        *(undefined2 *)(uVar11 + 0x318) = 0;
        uVar5 = (ushort)((uVar13 * 0x4000000 + 0x50 >> 0x1a) - 0x1c >> 0x10);
        *(ushort *)(uVar11 + 0x318) = uVar5 >> 10;
        sVar2 = *(sbyte *)(uVar10 + 0x1f);
        *(short *)(uVar11 + 0x318) = (short)uVar5 >> 2;
        sVar6 = (short)uVar5 >> 10;
        *(short *)(uVar11 + 0x318) = sVar6;
        uRam00000474 = (undefined2)*(undefined4 *)(uVar11 + 0x808);
        *(short *)(uVar11 + 0x318) = sVar6;
        uRam00000494 = (ushort)*(byte *)(((int)uVar10 >> sVar2) + 0x1f);
        *(short *)(uVar11 + 0x318) = sVar6;
        *(short *)(uVar11 + 0x318) = sVar6;
        *(short *)(uVar11 + 0x318) = sVar6;
                    /* WARNING: Could not recover jumptable at 0x0ca59ac4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
      uVar11 = (uint)in_stack_000002df;
      *(short *)(uVar11 + 4) = sVar4;
      if (bVar3) {
        *(ushort *)(in_stack_000002df + 4) = uVar5 >> 10;
        param_2[0x10] = (ushort)param_4;
        *(ushort *)(in_stack_000002df + 4) = uVar5 >> 10;
        uVar14 = 0;
        *(undefined2 *)(bRam0000001f + 4) = 0;
        puVar12 = (undefined1 *)0x0;
        uVar11 = (uint)bRam0000001f;
        break;
      }
      while( true ) {
        uVar9 = *(ushort *)(uVar10 * 2);
        if (bVar17 == bVar19) goto LAB_0ca59278;
        uVar11 = (uint)*(byte *)(*(byte *)(unaff_r7 + 0x1f) + 0x1f);
        if (bVar17 != bVar19) goto LAB_0ca59408;
        uVar10 = (uint)*(ushort *)((int)param_2 + (uint)uVar9);
        if (!bVar18 && bVar17 == bVar19) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar1 = *(byte *)(*(byte *)(unaff_r7 + 0x1f) + 0x1f);
        do {
          puVar12 = (undefined1 *)(uint)*(byte *)(unaff_r7 + 0x1f);
          if (bVar18 || bVar17 != bVar19) {
            uVar11 = (uint)(byte)puVar12[0x1f];
            goto LAB_0ca59360;
          }
          uVar11 = (uint)bVar1;
          if (bVar3 && !bVar18) {
            param_2[0x10] = (ushort)uVar10;
            *(short *)(uVar11 + 4) = sVar4;
            goto LAB_0ca593d0;
          }
          bVar1 = *(byte *)(*(byte *)(unaff_r7 + 0x1f) + 0x1f);
          uVar10 = *(uint *)(uVar13 << 0xb);
        } while (!bVar3 || bVar18);
        bVar1 = *(byte *)(*(byte *)(unaff_r7 + 0x1f) + 0x1f);
        uVar11 = (uint)*(byte *)(unaff_r7 + 0x1f);
        if (!bVar3 || bVar18) break;
        uVar11 = (uint)*(byte *)(uVar11 + 0x1f);
      }
    }
    *(undefined2 *)(uVar11 + 4) = uVar14;
    bVar1 = puVar12[0x1f];
    param_2[0x10] = (ushort)param_4;
    *(undefined2 *)(bVar1 + 4) = uVar14;
    param_4 = (int)uVar13 >> 0x1a;
    *(undefined2 *)(*(byte *)(((int)puVar12 >> 0xb) + 0x1f) + 4) = uVar14;
    unaff_r6 = (int *)((int)uVar13 >> 0x1e);
    *(undefined2 *)(*(byte *)(((int)uVar13 >> 0x1f) + 0x1f) + 4) = uVar14;
    unaff_r7 = uVar13 >> 0x12;
    *(ushort *)(*(byte *)(((int)uVar13 >> 0x1f) + 0x1f) + 4) = uVar5 >> 2;
    uVar9 = ((short)uVar5 >> 10) - sVar6;
    uVar11 = (uint)*(byte *)(*(byte *)(unaff_r7 + 0x1f) + 0x1f);
LAB_0ca59278:
    param_2[0x10] = uVar9;
    *(short *)(uVar11 + 4) = (short)unaff_r7;
    unaff_r5 = uVar13;
  } while( true );
}


