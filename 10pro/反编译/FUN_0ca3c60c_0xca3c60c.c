// FUN_0ca3c60c @ 0xca3c60c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca3c60c(undefined4 param_1,undefined2 *param_2,int param_3)

{
  code *pcVar1;
  byte bVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  short sVar7;
  short sVar8;
  byte bVar9;
  undefined4 *puVar10;
  short *psVar11;
  short *psVar12;
  undefined1 *puVar13;
  int iVar14;
  int unaff_r4;
  int iVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  int *piVar19;
  char *unaff_r6;
  undefined1 *puVar20;
  int *piVar21;
  bool bVar22;
  bool bVar23;
  uint *puVar24;
  undefined1 *puStack00000020;
  int in_stack_00000050;
  undefined2 in_stack_00000060;
  uint uStack000000b0;
  uint uStack000000d0;
  uint uStack00000120;
  uint uStack00000150;
  uint uStack00000170;
  int in_stack_000001b0;
  undefined2 *in_stack_000001c0;
  int in_stack_000001d0;
  byte in_stack_000002c7;
  ushort in_stack_000002e8;
  int in_stack_00000300;
  int in_stack_000003e0;
  byte in_stack_000003ee;
  
  *(undefined2 *)(param_3 + 4) = 0;
  *(int *)(unaff_r4 * 2) = unaff_r4;
  *(undefined2 *)(param_3 + 4) = 0;
  *(undefined2 *)(param_3 + 4) = 0;
  param_2[0x10] = 0x10;
  *(undefined2 *)(param_3 + 4) = 0;
  cVar3 = *unaff_r6;
  *(undefined2 *)(param_3 + 4) = 0;
  iVar15 = *(int *)(unaff_r6 + param_3);
  *(undefined2 *)(param_3 + 4) = 0;
  *(int *)(iVar15 + 0x44) = (int)cVar3;
  *(undefined2 *)(param_3 + 4) = 0;
  *(int *)(unaff_r6 + 0x74) = (int)cVar3;
  puStack00000020 = &stack0x000002c0;
  *(undefined2 *)(param_3 + 4) = 0;
  uVar5 = (undefined2)*(undefined4 *)(param_2 + 10);
  *param_2 = uVar5;
  param_2[0x10] = uVar5;
  uVar18 = (uint)bRam0000002e;
  param_2[0x10] = uVar5;
  iVar16 = *(int *)(param_2 + 0x18);
  iVar15 = *(int *)(param_2 + 0x3c);
  uVar4 = (undefined1)iVar16;
  iVar14 = (uint)*(byte *)(uVar18 * 0x400 + 0x1e) * 0x400;
  uRam000000d8._0_3_ = CONCAT12((char)iVar15,(undefined2)uRam000000d8);
  iRam000000d4 = (uint)CONCAT11(iRam000000d4._3_1_,uVar4) << 0x10;
  uRam00000015 = (undefined1)(iVar15 + 0xab);
  *(undefined1 *)(iVar15 + 0xba) = uRam00000015;
  uVar5 = (undefined2)(iVar15 + 0xab);
  *param_2 = uVar5;
  iRam000000d4 = iRam000000d4 & 0xffff0000;
  *(undefined1 *)(iVar16 + 0xf) = uRam00000015;
  param_2[0x10] = uVar5;
  iRam000000d4 = iRam000000d4 & 0xffff0000;
  puRam0000000c = (undefined1 *)CONCAT13(uRam00000015,puRam0000000c._0_3_);
  *(undefined1 *)(iVar15 + 0xbb) = uVar4;
  *(undefined1 *)(iVar15 + 0xc0) = uRam00000015;
  *param_2 = uVar5;
  *(undefined1 *)(iVar16 + 0x15) = uRam00000015;
  param_2[0x10] = uVar5;
  uRam000000b8 = 0;
  *(undefined1 *)(iVar15 + 0xc1) = uVar4;
  uRam000000a4 = 0;
  *(undefined1 *)(iVar15 + 0xc6) = uVar4;
  *(undefined1 *)(iVar15 + 0xca) = uVar4;
  param_2[0x10] = uVar6;
  param_2[7] = (short)&stack0x000002c0 + 0xaf;
  *(ushort *)(in_stack_000002c7 + 0x14) = (ushort)in_stack_000002c7;
  param_2[0x10] = (ushort)in_stack_000002c7;
  uVar6 = (undefined2)iVar14;
  param_2[0x10] = uVar6;
  iVar15 = (uint)*(byte *)(iVar14 + 0x1e) * 4;
  param_2[0x10] = (short)iVar15;
  uStack00000120 = (uint)in_stack_000002e8;
  bVar9 = *(byte *)((uint)*(byte *)(iVar15 + 0x1e) * 4 + 0x1e) >> 2;
  uStack000000b0 = (uint)bVar9;
  param_2[0x10] = (ushort)bVar9;
  uRam000000a8 = 0;
  param_2[0x10] = param_2[0x1f];
  bVar2 = *(byte *)(uStack000000b0 + 0x1e);
  bVar23 = SBORROW4((uint)bVar2,0x34);
  sVar7 = bVar2 - 0x34;
  param_2[0x10] = param_2[0x1f];
  param_2[0x10] = (ushort)bVar9;
  sRam00000038 = sVar7;
  param_2[0x10] = (ushort)bVar9;
  uStack000000d0 = (uint)*(byte *)(bVar2 - 0x15);
  uStack00000170 = (uint)*(byte *)((uint)*(byte *)(uStack000000b0 + 0x1e) * 0x4000000 + 0x1e);
  sRam0000001c = sVar7;
  param_2[0x10] = 0;
  uRam000000f0 = 0x34;
  *in_stack_000001c0 = 0x34;
  *(undefined2 *)(in_stack_000001d0 + 0x20) = 0x34;
  *(undefined2 *)(in_stack_00000300 + 0x20) = 0x34;
  piRam00000010 = (int *)CONCAT22(piRam00000010._2_2_,sVar7);
  uRam000000d0 = uRam000000f0;
  *(short *)(in_stack_00000050 + 4) = sVar7;
  *(short *)(uStack000000b0 + 4) = sVar7;
  *(short *)(uStack000000b0 + 4) = sVar7;
  *(short *)(in_stack_000003e0 + 4) = sVar7;
  *(short *)(in_stack_000003e0 + 4) = sVar7;
  *(short *)(in_stack_000003e0 + 4) = sVar7;
  iVar15 = (uint)*(byte *)(in_stack_000001b0 + 0x1e) * 4;
  *(short *)(in_stack_000003e0 + 4) = sVar7;
  uRam000000dc = CONCAT22(uRam000000dc._2_2_,(short)iVar15);
  *(undefined2 *)(in_stack_000003e0 + 4) = in_stack_00000060;
  bVar2 = *(byte *)(iVar15 + 0x1e);
  uRam0ca3c98c = SUB42(puStack00000020,0);
  *(undefined2 *)(in_stack_000003e0 + 4) = uRam0ca3c98c;
  bVar2 = *(byte *)((uint)bVar2 * 0x4000000 + 0x1e);
  *(undefined2 *)(in_stack_000003e0 + 4) = uRam0ca3c98c;
  bVar2 = *(byte *)((uint)bVar2 * 4 + 0x1e);
  *(undefined2 *)(in_stack_000003e0 + 4) = uRam0ca3c98c;
  _UNK_0ca3cc90 = (ushort)*(byte *)((uint)bVar2 * 4 + 0x1e) * 0x400;
  *(undefined2 *)(in_stack_000003e0 + 4) = uRam0ca3c98c;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3cc90) is written */
                    /* WARNING: Read-only address (ram,0x0ca3cc90) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c98c) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c98c) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING: Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING: Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING: Read-only address (ram,0x0ca3ca64) is written */
  uVar18 = (uint)bRam0002781e;
  piVar17 = (int *)(uVar18 << 6);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING: Read-only address (ram,0x0ca3ca64) is written */
  uRam0000008c = 0xcb10;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING: Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING: Read-only address (ram,0x0ca3ca64) is written */
  uRam0ca3ca64 = 0xccd8;
  puVar13 = &stack0x00000320;
  uRam00000074 = 0x7800;
  piVar21 = (int *)((uint)in_stack_000003ee * 0x4000000);
  puVar20 = &stack0x000003a0;
  puVar10 = (undefined4 *)((uint)piVar17 & 0xff);
  if (puVar10 == (undefined4 *)0x0) {
    return;
  }
  if (uVar18 == 0) {
    return;
  }
  if (uVar18 != 0) {
    sRam0000006c = (short)puVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam00000074 = 0x7800;
  *puVar10 = 0;
  uVar18 = (uint)bRam0000001e;
  puVar10[1] = puVar13;
  puVar10[2] = piVar17;
  puVar10[3] = uVar18;
  puVar10[4] = piVar21;
  sRam0000004c = (short)puVar10 + 0x14;
  sRam0000006c = 0;
  psVar11 = &sRam0000004c;
  puVar24 = (uint *)0x14;
  bVar2 = bRam00000032;
LAB_0ca3c9c0:
  psVar11[0x10] = (short)puVar24;
  uVar5 = SUB42(piVar21,0);
  *(undefined2 *)(puVar13 + 4) = uVar5;
  *puVar24 = (uint)bVar2;
  puVar24[1] = (uint)puVar20;
  uRam00000008 = (uint)*(byte *)((int)puVar24 + 0x26);
  *(undefined2 *)(puVar13 + 4) = uVar5;
  uRam00000004 = 0;
  bVar2 = *(byte *)((int)piVar21 + 0x1f);
  puRam00000000 = puVar13;
  puRam0000000c = puVar20;
  piRam00000010 = piVar21;
  *piVar17 = (int)puVar13;
  piVar17[1] = 0;
  piVar17[2] = (uint)bVar2;
  piVar17[3] = (int)piVar21;
  piVar17 = piVar17 + 4;
  piVar19 = (int *)(uint)*(byte *)((int)piVar21 + 0x1f);
  *piVar19 = (int)puVar13;
  piVar19[1] = 0;
  piVar19[2] = (int)piVar19;
  piVar19[3] = (int)puVar20;
  piVar19 = (int *)(uint)bRam0000001e;
  psVar11[0x10] = 0xdc;
  *(undefined2 *)(puVar13 + 4) = uVar5;
  *piVar19 = (int)puVar13;
  piVar19[1] = (int)puVar20;
  piVar19[2] = (int)piVar21;
  bVar2 = bRam0000001e;
  do {
    puVar24 = (uint *)((uint)bVar2 << 2);
    *(short *)(puVar13 + 4) = (short)piVar21;
    *piVar21 = (int)puVar24;
    piVar21[1] = (uint)bVar2;
    piVar21 = piVar21 + 2;
    while( true ) {
      psVar12 = psVar11;
      *piVar21 = (int)puVar24;
      piVar21[1] = (int)piVar17;
      piVar21[2] = (uint)*(byte *)((int)piVar21 + 0x1f);
      piVar21[3] = (int)puVar20;
      piVar19 = piVar21 + 4;
      *piVar19 = (int)piVar17;
      piVar21[5] = (int)puVar20;
      piVar21[6] = (int)piVar19;
      *(short *)(puVar13 + 4) = (short)piVar19;
      piVar17 = *(int **)(psVar12 + 0xc);
      psVar11 = psVar12 + 0x18;
      uVar5 = (undefined2)*(undefined4 *)(psVar12 + 0x16);
      *(undefined2 *)(*(int *)(psVar12 + 8) + 4) = uVar5;
      piVar21 = (int *)piVar17[4];
      *(undefined2 *)(*piVar17 + 4) = uVar5;
      iVar15 = *piVar21;
      psVar12[0x28] = 0;
      *(undefined2 *)(iVar15 + 4) = uVar5;
      puVar13 = (undefined1 *)piVar21[2];
      piVar21 = (int *)piVar21[6];
      puVar24 = (uint *)*piVar21;
      piVar17 = (int *)piVar21[1];
      piVar21 = (int *)piVar21[2];
      sVar7 = (short)puVar24;
      psVar12[0x28] = sVar7;
      sVar8 = (short)piVar21;
      *(short *)(puVar13 + 4) = sVar8;
      bVar9 = *(byte *)((int)puVar24 + 0x1e) & 4;
      puVar20 = (undefined1 *)((uint)*(byte *)((int)puVar24 + 0x1e) << 0x1e);
      *(short *)(puVar13 + 4) = sVar8;
      bVar22 = false;
      bVar2 = *(byte *)((int)piVar21 + 0x1f);
      if (!bVar23) goto LAB_0ca3c9c0;
      bVar2 = *(byte *)((int)puVar24 + 0x1e);
      psVar12[0x28] = 0xc0;
      *(short *)(puVar13 + 4) = sVar8;
      if (!bVar23) break;
      bVar2 = *(byte *)((int)puVar24 + 0x1e);
      while( true ) {
        psVar12[0x28] = sVar7;
        *(short *)(puVar13 + 4) = sVar8;
        uStack00000150 = uStack000000b0;
        if (bVar9 != 0 && !bVar22) {
          *(short *)(puVar13 + 4) = sVar8;
          *(short *)(puVar13 + 4) = sVar8;
          *(short *)(puVar13 + 4) = sVar8;
          *psVar11 = sVar8 + 4;
          *(short *)(puVar13 + 4) = sVar8;
          psVar12[0x28] = sVar8 + 7;
          *(short *)(puVar13 + 4) = sVar8;
          psVar12[0x28] = (short)puVar13 + -2;
          *(short *)(puVar13 + 4) = sVar8;
          psVar12[0x28] = (ushort)bVar2 << 2;
          *(short *)(puVar13 + 4) = sVar8;
          psVar12[0x28] = 0x74;
          *(short *)(puVar13 + 4) = sVar8;
          psVar12[0x28] = 0xbc;
          *(short *)(puVar13 + 4) = sVar8;
          *(short *)(puVar13 + 4) = sVar8;
          uRam000000f0 = 0;
          uRam0000005c = 0x5c;
          uRam00000150 = 0x5c;
          uRam00000178 = 0x178;
          uRam00000224 = 0x134;
          uRam00000198 = SUB42((code *)((uint)bRam00000023 << 10),0);
          uRam000001a8 = 4;
                    /* WARNING: Could not recover jumptable at 0x0ca3ceac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((uint)bRam00000023 << 10))();
          return;
        }
        bVar9 = 0;
        piVar17 = (int *)((uint)*(byte *)((int)puVar24 + 0x1e) << 0xe);
        bVar22 = *(byte *)((int)puVar24 + 0x1e) == 0;
        *(short *)(puVar13 + 4) = sVar8;
        if (!bVar23) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        psVar12[0x28] = 0xc0;
        *(short *)(puVar13 + 4) = sVar8;
        if (!bVar23) break;
        bVar2 = *(byte *)((int)puVar24 + 0x1e);
        psVar12[0x28] = sVar7;
        *(short *)(puVar13 + 4) = sVar8;
        if (bVar23) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x48,0xca3ca94);
          (*pcVar1)();
        }
      }
    }
  } while( true );
}


