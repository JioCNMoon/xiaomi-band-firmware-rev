// FUN_0ca3c7f4 @ 0xca3c7f4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0ca3c7f4(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  byte bVar2;
  undefined2 uVar3;
  short sVar4;
  short sVar5;
  byte bVar6;
  undefined4 *puVar7;
  short *psVar8;
  short *psVar9;
  undefined1 *puVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  int *piVar14;
  undefined2 unaff_r6;
  undefined1 *puVar15;
  undefined2 unaff_r7;
  int *piVar16;
  char in_OV;
  bool bVar17;
  uint *puVar18;
  int in_stack_00000050;
  undefined2 in_stack_00000060;
  int in_stack_000000b0;
  int in_stack_00000150;
  int in_stack_000001b0;
  undefined2 *in_stack_000001c0;
  int in_stack_000001d0;
  int in_stack_00000300;
  int in_stack_000003e0;
  byte in_stack_000003ee;
  undefined2 in_stack_000003f0;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *in_stack_000001c0 = in_stack_000003f0;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(in_stack_000001d0 + 0x20) = in_stack_000003f0;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  *(undefined2 *)(in_stack_00000300 + 0x20) = in_stack_000003f0;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  uRam000000d0 = in_stack_000003f0;
  *(undefined2 *)(in_stack_00000050 + 4) = unaff_r7;
  uRam000000f0 = in_stack_000003f0;
  *(undefined2 *)(in_stack_000000b0 + 4) = unaff_r7;
  *(undefined2 *)(in_stack_00000150 + 4) = unaff_r7;
  *(undefined2 *)(in_stack_000003e0 + 4) = unaff_r7;
  *(undefined2 *)(in_stack_000003e0 + 4) = unaff_r7;
  *(undefined2 *)(in_stack_000003e0 + 4) = unaff_r7;
  iVar11 = (uint)*(byte *)(in_stack_000001b0 + 0x1e) * 4;
  *(undefined2 *)(in_stack_000003e0 + 4) = unaff_r7;
  uRam000000dc = CONCAT22(uRam000000dc._2_2_,(short)iVar11);
  *(undefined2 *)(in_stack_000003e0 + 4) = in_stack_00000060;
  bVar2 = *(byte *)(iVar11 + 0x1e);
  *(undefined2 *)(in_stack_000003e0 + 4) = unaff_r6;
  bVar2 = *(byte *)((uint)bVar2 * 0x4000000 + 0x1e);
  *(undefined2 *)(in_stack_000003e0 + 4) = unaff_r6;
  bVar2 = *(byte *)((uint)bVar2 * 4 + 0x1e);
  *(undefined2 *)(in_stack_000003e0 + 4) = unaff_r6;
  _UNK_0ca3cc90 = (ushort)*(byte *)((uint)bVar2 * 4 + 0x1e) * 0x400;
  *(undefined2 *)(in_stack_000003e0 + 4) = unaff_r6;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3cc90) is written */
                    /* WARNING: Read-only address (ram,0x0ca3cc90) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3c98c) is written */
                    /* WARNING: Read-only address (ram,0x0ca3c98c) is written */
  uRam0ca3c98c = unaff_r6;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING: Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING: Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING: Read-only address (ram,0x0ca3ca64) is written */
  uVar13 = (uint)bRam0002781e;
  piVar12 = (int *)(uVar13 << 6);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING: Read-only address (ram,0x0ca3ca64) is written */
  uRam0000008c = 0xcb10;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING: Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca3ca64) is written */
                    /* WARNING: Read-only address (ram,0x0ca3ca64) is written */
  uRam0ca3ca64 = 0xccd8;
  puVar10 = &stack0x00000320;
  uRam00000074 = 0x7800;
  piVar16 = (int *)((uint)in_stack_000003ee * 0x4000000);
  puVar15 = &stack0x000003a0;
  puVar7 = (undefined4 *)((uint)piVar12 & 0xff);
  if (puVar7 == (undefined4 *)0x0) {
    return;
  }
  if (uVar13 == 0) {
    return;
  }
  if (uVar13 != 0) {
    sRam0000006c = (short)puVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uRam00000074 = 0x7800;
  *puVar7 = 0;
  uVar13 = (uint)bRam0000001e;
  puVar7[1] = puVar10;
  puVar7[2] = piVar12;
  puVar7[3] = uVar13;
  puVar7[4] = piVar16;
  sRam0000004c = (short)puVar7 + 0x14;
  sRam0000006c = 0;
  psVar8 = &sRam0000004c;
  puVar18 = (uint *)0x14;
  bVar2 = bRam00000032;
LAB_0ca3c9c0:
  psVar8[0x10] = (short)puVar18;
  uVar3 = SUB42(piVar16,0);
  *(undefined2 *)(puVar10 + 4) = uVar3;
  *puVar18 = (uint)bVar2;
  puVar18[1] = (uint)puVar15;
  uRam00000008 = (uint)*(byte *)((int)puVar18 + 0x26);
  *(undefined2 *)(puVar10 + 4) = uVar3;
  uRam00000004 = 0;
  bVar2 = *(byte *)((int)piVar16 + 0x1f);
  puRam00000000 = puVar10;
  puRam0000000c = puVar15;
  piRam00000010 = piVar16;
  *piVar12 = (int)puVar10;
  piVar12[1] = 0;
  piVar12[2] = (uint)bVar2;
  piVar12[3] = (int)piVar16;
  piVar12 = piVar12 + 4;
  piVar14 = (int *)(uint)*(byte *)((int)piVar16 + 0x1f);
  *piVar14 = (int)puVar10;
  piVar14[1] = 0;
  piVar14[2] = (int)piVar14;
  piVar14[3] = (int)puVar15;
  piVar14 = (int *)(uint)bRam0000001e;
  psVar8[0x10] = 0xdc;
  *(undefined2 *)(puVar10 + 4) = uVar3;
  *piVar14 = (int)puVar10;
  piVar14[1] = (int)puVar15;
  piVar14[2] = (int)piVar16;
  bVar2 = bRam0000001e;
  do {
    puVar18 = (uint *)((uint)bVar2 << 2);
    *(short *)(puVar10 + 4) = (short)piVar16;
    *piVar16 = (int)puVar18;
    piVar16[1] = (uint)bVar2;
    piVar16 = piVar16 + 2;
    while( true ) {
      psVar9 = psVar8;
      *piVar16 = (int)puVar18;
      piVar16[1] = (int)piVar12;
      piVar16[2] = (uint)*(byte *)((int)piVar16 + 0x1f);
      piVar16[3] = (int)puVar15;
      piVar14 = piVar16 + 4;
      *piVar14 = (int)piVar12;
      piVar16[5] = (int)puVar15;
      piVar16[6] = (int)piVar14;
      *(short *)(puVar10 + 4) = (short)piVar14;
      piVar12 = *(int **)(psVar9 + 0xc);
      psVar8 = psVar9 + 0x18;
      uVar3 = (undefined2)*(undefined4 *)(psVar9 + 0x16);
      *(undefined2 *)(*(int *)(psVar9 + 8) + 4) = uVar3;
      piVar16 = (int *)piVar12[4];
      *(undefined2 *)(*piVar12 + 4) = uVar3;
      iVar11 = *piVar16;
      psVar9[0x28] = 0;
      *(undefined2 *)(iVar11 + 4) = uVar3;
      puVar10 = (undefined1 *)piVar16[2];
      piVar16 = (int *)piVar16[6];
      puVar18 = (uint *)*piVar16;
      piVar12 = (int *)piVar16[1];
      piVar16 = (int *)piVar16[2];
      sVar4 = (short)puVar18;
      psVar9[0x28] = sVar4;
      sVar5 = (short)piVar16;
      *(short *)(puVar10 + 4) = sVar5;
      bVar6 = *(byte *)((int)puVar18 + 0x1e) & 4;
      puVar15 = (undefined1 *)((uint)*(byte *)((int)puVar18 + 0x1e) << 0x1e);
      *(short *)(puVar10 + 4) = sVar5;
      bVar17 = false;
      bVar2 = *(byte *)((int)piVar16 + 0x1f);
      if (in_OV == '\0') goto LAB_0ca3c9c0;
      bVar2 = *(byte *)((int)puVar18 + 0x1e);
      psVar9[0x28] = 0xc0;
      *(short *)(puVar10 + 4) = sVar5;
      if (in_OV == '\0') break;
      bVar2 = *(byte *)((int)puVar18 + 0x1e);
      while( true ) {
        psVar9[0x28] = sVar4;
        *(short *)(puVar10 + 4) = sVar5;
        if (bVar6 != 0 && !bVar17) {
          *(short *)(puVar10 + 4) = sVar5;
          *(short *)(puVar10 + 4) = sVar5;
          *(short *)(puVar10 + 4) = sVar5;
          *psVar8 = sVar5 + 4;
          *(short *)(puVar10 + 4) = sVar5;
          psVar9[0x28] = sVar5 + 7;
          *(short *)(puVar10 + 4) = sVar5;
          psVar9[0x28] = (short)puVar10 + -2;
          *(short *)(puVar10 + 4) = sVar5;
          psVar9[0x28] = (ushort)bVar2 << 2;
          *(short *)(puVar10 + 4) = sVar5;
          psVar9[0x28] = 0x74;
          *(short *)(puVar10 + 4) = sVar5;
          psVar9[0x28] = 0xbc;
          *(short *)(puVar10 + 4) = sVar5;
          *(short *)(puVar10 + 4) = sVar5;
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
        bVar6 = 0;
        piVar12 = (int *)((uint)*(byte *)((int)puVar18 + 0x1e) << 0xe);
        bVar17 = *(byte *)((int)puVar18 + 0x1e) == 0;
        *(short *)(puVar10 + 4) = sVar5;
        if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        psVar9[0x28] = 0xc0;
        *(short *)(puVar10 + 4) = sVar5;
        if (in_OV == '\0') break;
        bVar2 = *(byte *)((int)puVar18 + 0x1e);
        psVar9[0x28] = sVar4;
        *(short *)(puVar10 + 4) = sVar5;
        if (in_OV != '\0') {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x48,0xca3ca94);
          (*pcVar1)();
        }
      }
    }
  } while( true );
}


