/* get_header_size @ 0xca3c944 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void get_header_size(undefined4 param_1,int param_2,int param_3,undefined2 param_4)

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
  int iVar10;
  undefined1 *puVar11;
  uint unaff_r4;
  uint uVar12;
  int *piVar13;
  int *piVar14;
  undefined1 *puVar15;
  undefined2 unaff_r7;
  int *piVar16;
  char in_OV;
  bool bVar17;
  uint *puVar18;
  byte in_stack_000003ee;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  puVar11 = &stack0x00000320;
  *(undefined2 *)(param_2 + 0x20) = param_4;
  piVar16 = (int *)((uint)in_stack_000003ee * 0x4000000);
  puVar15 = &stack0x000003a0;
  puVar7 = (undefined4 *)(unaff_r4 & 0xff);
  if (puVar7 == (undefined4 *)0x0) {
    return;
  }
  if (unaff_r4 == 0) {
    return;
  }
  if (unaff_r4 != 0) {
    sRam0000006c = (short)puVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *puVar7 = 0;
  uVar12 = (uint)bRam0000001e;
  puVar7[1] = puVar11;
  puVar7[2] = 0;
  puVar7[3] = uVar12;
  puVar7[4] = piVar16;
  sRam0000004c = (short)puVar7 + 0x14;
  sRam0000006c = 0;
  psVar8 = &sRam0000004c;
  puVar18 = (uint *)0x14;
  piVar14 = (int *)0x0;
  bVar2 = bRam00000032;
code_r0x0ca3ca14:
  psVar8[0x10] = (short)puVar18;
  uVar3 = SUB42(piVar16,0);
  *(undefined2 *)(puVar11 + 4) = uVar3;
  *puVar18 = (uint)bVar2;
  puVar18[1] = (uint)puVar15;
  uRam00000008 = (uint)*(byte *)((int)puVar18 + 0x26);
  *(undefined2 *)(puVar11 + 4) = uVar3;
  uRam00000004 = 0;
  bVar2 = *(byte *)((int)piVar16 + 0x1f);
  puRam00000000 = puVar11;
  puRam0000000c = puVar15;
  piRam00000010 = piVar16;
  *piVar14 = (int)puVar11;
  piVar14[1] = 0;
  piVar14[2] = (uint)bVar2;
  piVar14[3] = (int)piVar16;
  piVar14 = piVar14 + 4;
  piVar13 = (int *)(uint)*(byte *)((int)piVar16 + 0x1f);
  *piVar13 = (int)puVar11;
  piVar13[1] = 0;
  piVar13[2] = (int)piVar13;
  piVar13[3] = (int)puVar15;
  piVar13 = (int *)(uint)bRam0000001e;
  psVar8[0x10] = 0xdc;
  *(undefined2 *)(puVar11 + 4) = uVar3;
  *piVar13 = (int)puVar11;
  piVar13[1] = (int)puVar15;
  piVar13[2] = (int)piVar16;
  bVar2 = bRam0000001e;
  do {
    puVar18 = (uint *)((uint)bVar2 << 2);
    *(short *)(puVar11 + 4) = (short)piVar16;
    *piVar16 = (int)puVar18;
    piVar16[1] = (uint)bVar2;
    piVar16 = piVar16 + 2;
    while( true ) {
      psVar9 = psVar8;
      *piVar16 = (int)puVar18;
      piVar16[1] = (int)piVar14;
      piVar16[2] = (uint)*(byte *)((int)piVar16 + 0x1f);
      piVar16[3] = (int)puVar15;
      piVar13 = piVar16 + 4;
      *piVar13 = (int)piVar14;
      piVar16[5] = (int)puVar15;
      piVar16[6] = (int)piVar13;
      *(short *)(puVar11 + 4) = (short)piVar13;
      piVar16 = *(int **)(psVar9 + 0xc);
      psVar8 = psVar9 + 0x18;
      uVar3 = (undefined2)*(undefined4 *)(psVar9 + 0x16);
      *(undefined2 *)(*(int *)(psVar9 + 8) + 4) = uVar3;
      piVar14 = (int *)piVar16[4];
      *(undefined2 *)(*piVar16 + 4) = uVar3;
      iVar10 = *piVar14;
      psVar9[0x28] = 0;
      *(undefined2 *)(iVar10 + 4) = uVar3;
      puVar11 = (undefined1 *)piVar14[2];
      piVar16 = (int *)piVar14[6];
      puVar18 = (uint *)*piVar16;
      piVar14 = (int *)piVar16[1];
      piVar16 = (int *)piVar16[2];
      sVar4 = (short)puVar18;
      psVar9[0x28] = sVar4;
      sVar5 = (short)piVar16;
      *(short *)(puVar11 + 4) = sVar5;
      bVar6 = *(byte *)((int)puVar18 + 0x1e) & 4;
      puVar15 = (undefined1 *)((uint)*(byte *)((int)puVar18 + 0x1e) << 0x1e);
      *(short *)(puVar11 + 4) = sVar5;
      bVar17 = false;
      bVar2 = *(byte *)((int)piVar16 + 0x1f);
      if (in_OV == '\0') goto code_r0x0ca3ca14;
      bVar2 = *(byte *)((int)puVar18 + 0x1e);
      psVar9[0x28] = 0xc0;
      *(short *)(puVar11 + 4) = sVar5;
      if (in_OV == '\0') break;
      bVar2 = *(byte *)((int)puVar18 + 0x1e);
      while( true ) {
        psVar9[0x28] = sVar4;
        *(short *)(puVar11 + 4) = sVar5;
        if (bVar6 != 0 && !bVar17) {
          *(short *)(puVar11 + 4) = sVar5;
          *(short *)(puVar11 + 4) = sVar5;
          *(short *)(puVar11 + 4) = sVar5;
          *psVar8 = sVar5 + 4;
          *(short *)(puVar11 + 4) = sVar5;
          psVar9[0x28] = sVar5 + 7;
          *(short *)(puVar11 + 4) = sVar5;
          psVar9[0x28] = (short)puVar11 + -2;
          *(short *)(puVar11 + 4) = sVar5;
          psVar9[0x28] = (ushort)bVar2 << 2;
          *(short *)(puVar11 + 4) = sVar5;
          psVar9[0x28] = 0x74;
          *(short *)(puVar11 + 4) = sVar5;
          psVar9[0x28] = 0xbc;
          *(short *)(puVar11 + 4) = sVar5;
          *(short *)(puVar11 + 4) = sVar5;
          uRam000000f0 = 0;
          uRam0000005c = 0x5c;
          uRam00000150 = 0x5c;
          uRam00000178 = 0x178;
          uRam00000224 = 0x134;
          uRam00000198 = SUB42((code *)((uint)bRam00000023 << 10),0);
          uRam000001a8 = 4;
                    /* WARNING: Could not recover jumptable at 0x0ca3cf00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)((uint)bRam00000023 << 10))();
          return;
        }
        bVar6 = 0;
        piVar14 = (int *)((uint)*(byte *)((int)puVar18 + 0x1e) << 0xe);
        bVar17 = *(byte *)((int)puVar18 + 0x1e) == 0;
        *(short *)(puVar11 + 4) = sVar5;
        if (in_OV == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        psVar9[0x28] = 0xc0;
        *(short *)(puVar11 + 4) = sVar5;
        if (in_OV == '\0') break;
        bVar2 = *(byte *)((int)puVar18 + 0x1e);
        psVar9[0x28] = sVar4;
        *(short *)(puVar11 + 4) = sVar5;
        if (in_OV != '\0') {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0x48,0xca3cae8);
          (*pcVar1)();
        }
      }
    }
  } while( true );
}

