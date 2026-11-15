/* car_ctrl_navi_event_reminder @ 0xca2a0c4 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca2a2e2) */
/* WARNING: Removing unreachable block (ram,0x0ca2a364) */
/* WARNING: Removing unreachable block (ram,0x0ca2a2ea) */
/* WARNING: Removing unreachable block (ram,0x0ca29da4) */
/* WARNING: Removing unreachable block (ram,0x0ca2a2f2) */
/* WARNING: Removing unreachable block (ram,0x0ca2a324) */
/* WARNING: Removing unreachable block (ram,0x0ca2a2fa) */
/* WARNING: Removing unreachable block (ram,0x0ca2a302) */
/* WARNING: Removing unreachable block (ram,0x0ca2a334) */
/* WARNING: Removing unreachable block (ram,0x0ca2a30a) */
/* WARNING: Removing unreachable block (ram,0x0ca2a312) */
/* WARNING: Removing unreachable block (ram,0x0ca2a31a) */

void car_ctrl_navi_event_reminder(int param_1,uint *param_2,uint *param_3,uint param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  char cVar6;
  short sVar7;
  uint *puVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int unaff_r4;
  uint uVar12;
  int iVar13;
  uint unaff_r5;
  uint uVar14;
  uint *puVar15;
  undefined4 *puVar16;
  uint *puVar17;
  undefined4 *unaff_r6;
  uint uVar18;
  int iVar19;
  undefined2 unaff_r7;
  ushort uVar20;
  uint uVar21;
  char in_OV;
  uint *puVar22;
  undefined4 *puVar23;
  
  *(ushort *)(param_2 + 8) = (ushort)param_1;
  *(undefined2 *)(param_3 + 1) = unaff_r7;
  if (unaff_r4 != 0) {
    *(undefined2 *)(param_3 + 1) = 0;
    if (param_1 == 0) goto code_r0x0ca2a110;
    bVar2 = *(byte *)(unaff_r5 + 0x1d);
    *(short *)(param_1 + 0x30) = (short)unaff_r4;
    unaff_r5 = (uint)*(byte *)(bVar2 + 0x1f);
  }
  cVar6 = (char)unaff_r4;
  uVar12 = (uint)cVar6;
  bVar2 = *(byte *)(unaff_r5 + 0x1d);
  *(ushort *)(param_2 + 0xc) = (ushort)param_1;
  puVar8 = (uint *)(uint)bVar2;
  uVar21 = (uint)*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1d);
  *(short *)(param_2 + 0xc) = (short)cVar6;
  uVar14 = (uint)*(byte *)(uVar21 + 0x1f);
  uVar4 = (ushort)bVar2;
  uVar20 = (ushort)param_4;
  if (uVar12 == 0) {
    uVar14 = (uint)*(byte *)(uVar21 + 0x1f);
    uRam0000002e = uVar4;
    if (puVar8 == (uint *)0x0) {
      uVar14 = (uint)*(byte *)(*(byte *)(uVar14 + 0x1d) + 0x1f);
      uRam0000002e = (short)cVar6;
      goto code_r0x0ca2a142;
    }
    goto code_r0x0ca2a198;
  }
  bVar2 = *(byte *)(uVar14 + 0x1d);
  *(ushort *)param_2 = uVar4;
  *(ushort *)(param_3 + 1) = (ushort)bVar2;
  if (uVar12 == 0) {
code_r0x0ca2a142:
    bVar2 = *(byte *)(uVar14 + 0x1d);
    *(ushort *)param_2 = uVar4;
    *(ushort *)(param_3 + 1) = (ushort)bVar2;
    return;
  }
  bVar2 = *(byte *)(uVar14 + 0x1d);
  *(ushort *)(param_2 + 0xc) = uVar4;
  unaff_r5 = (uint)*(byte *)(bVar2 + 0x1f);
  if (uVar12 == 0) {
    *(ushort *)param_2 = uVar4;
    *(ushort *)(param_3 + 1) = (ushort)bVar2;
    *puVar8 = param_4;
    puVar8[1] = 0;
    puVar8[2] = unaff_r5;
    puVar8[3] = (uint)bVar2;
    bVar2 = *(byte *)(unaff_r5 + 0x1d);
    puVar8[4] = unaff_r5;
    puVar8[5] = (uint)unaff_r6;
    puVar8[6] = (uint)bVar2;
    puVar15 = puVar8 + 7;
    bVar2 = *(byte *)(unaff_r5 + 0x1d);
    *(ushort *)(puVar8 + 0xc) = uVar20;
    *(ushort *)(param_3 + 1) = (ushort)bVar2;
    puVar8[4] = param_4;
    puVar8[5] = unaff_r5;
    param_2 = puVar8 + 6;
code_r0x0ca2a16a:
    bVar2 = *(byte *)(unaff_r5 + 0x1d);
    *(short *)((int)puVar15 + 0x2e) = (short)puVar15;
    unaff_r5 = (uint)*(byte *)(bVar2 + 0x1f);
    *param_2 = (uint)param_3;
    param_2[1] = param_4;
    param_2[2] = uVar12;
    param_2[3] = (uint)unaff_r6;
    param_2[4] = (uint)bVar2;
    puVar17 = param_2 + 5;
    bVar2 = *(byte *)(unaff_r5 + 0x1d);
  }
  else {
    bVar2 = *(byte *)(unaff_r5 + 0x1d);
    *(short *)(param_2 + 0xc) = (short)cVar6;
    unaff_r5 = (uint)*(byte *)(bVar2 + 0x1f);
    puVar15 = puVar8;
    if (uVar12 == 0) goto code_r0x0ca2a16a;
    bVar2 = *(byte *)(unaff_r5 + 0x1d);
    *(ushort *)(param_2 + 8) = uVar4;
    *(ushort *)(param_3 + 1) = (ushort)bVar2;
    puVar17 = param_2;
    if (puVar8 != (uint *)0x0) {
      *(undefined2 *)(param_3 + 1) = 0;
code_r0x0ca2a110:
      *(ushort *)(param_3 + 1) = (ushort)*(byte *)(unaff_r5 + 0x1d);
      *(ushort *)(param_3 + 1) = (ushort)*(byte *)(unaff_r5 + 0x1d);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  uVar4 = (ushort)puVar15;
  *(ushort *)(puVar17 + 8) = uVar4;
  *(ushort *)(param_3 + 1) = (ushort)bVar2;
  *puVar17 = uVar12;
  puVar17[1] = unaff_r5;
  puVar17[2] = (uint)unaff_r6;
  puVar17[3] = (uint)bVar2;
  param_2 = puVar17 + 4;
  bVar2 = *(byte *)(unaff_r5 + 0x1d);
  *(short *)(bVar2 + 0x2c) = (short)cVar6;
  uVar14 = (uint)*(byte *)(bVar2 + 0x1f);
  *param_3 = (uint)param_3;
  param_3[1] = uVar14;
  bVar2 = *(byte *)(uVar14 + 0x1d);
  *(ushort *)(puVar17 + 0xc) = uVar4;
  *(ushort *)(param_3 + 1) = (ushort)bVar2;
  *param_3 = param_4;
  param_3[1] = uVar12;
  param_3[2] = (uint)unaff_r6;
  puVar22 = param_3 + 3;
  bVar2 = *(byte *)(uVar14 + 0x1d);
  *(ushort *)param_2 = uVar4;
  *(ushort *)(param_3 + 4) = (ushort)bVar2;
  *puVar22 = (uint)puVar22;
  param_3[4] = uVar14;
  param_3[5] = (uint)unaff_r6;
  bVar2 = *(byte *)(uVar14 + 0x1d);
  uVar21 = (uint)bVar2;
  *(ushort *)(puVar17 + 0xc) = uVar4;
  *(ushort *)(param_3 + 4) = (ushort)bVar2;
  puVar8 = puVar15;
  param_3 = puVar22;
code_r0x0ca2a198:
  *param_3 = param_4;
  param_3[1] = uVar14;
  param_3[2] = uVar21;
  puVar17 = param_3 + 3;
  bVar2 = *(byte *)(uVar14 + 0x1d);
  *(ushort *)(param_3 + 4) = (ushort)bVar2;
  *(uint *)param_4 = param_4;
  *(undefined1 **)(param_4 + 4) = &stack0x000002c0;
  *(undefined4 **)(param_4 + 8) = unaff_r6;
  *(uint *)(param_4 + 0xc) = (uint)bVar2;
  bVar2 = *(byte *)(uVar14 + 0x1d);
  uVar4 = (ushort)puVar8;
  *(ushort *)(param_2 + 8) = uVar4;
  *(ushort *)(param_3 + 4) = (ushort)bVar2;
  *(uint *)param_4 = param_4;
  *(undefined1 **)(param_4 + 4) = &stack0x000002c0;
  *(uint *)(param_4 + 8) = uVar14;
  *(undefined4 **)(param_4 + 0xc) = unaff_r6;
  *(uint *)(param_4 + 0x10) = (uint)bVar2;
  *(ushort *)(param_3 + 4) = (ushort)*(byte *)(uVar14 + 0x1d);
  bVar2 = *(byte *)(uVar14 + 0x1d);
  *(ushort *)(param_3 + 0xe) = uVar4;
  puVar15 = (uint *)(uint)*(byte *)(bVar2 + 0x1f);
  *puVar15 = (uint)&stack0x000002d0;
  puVar15[1] = (uint)puVar15;
  bVar2 = *(byte *)((int)puVar15 + 0x1d);
  uVar5 = (ushort)&stack0x000002d0;
  *(ushort *)(param_3 + 0xe) = uVar5;
  puVar15 = (uint *)(uint)*(byte *)(bVar2 + 0x1f);
  *puVar15 = param_4;
  puVar15[1] = (uint)puVar15;
  puVar15[2] = (uint)unaff_r6;
  bVar2 = *(byte *)((int)puVar15 + 0x1d);
  *(ushort *)(param_4 + 0x2c) = uVar4;
  puVar16 = (undefined4 *)(uint)*(byte *)(bVar2 + 0x1f);
  *puVar16 = puVar17;
  puVar16[1] = param_4;
  puVar16[2] = &stack0x000002d0;
  puVar16[3] = (uint)bVar2;
  bVar2 = *(byte *)((int)puVar16 + 0x2d);
  *(ushort *)(param_2 + 8) = uVar4;
  *(ushort *)(param_3 + 4) = (ushort)bVar2;
  *unaff_r6 = puVar17;
  unaff_r6[1] = &stack0x000002d0;
  unaff_r6[2] = puVar16 + 4;
  puVar23 = unaff_r6 + 3;
  bVar2 = *(byte *)((int)puVar16 + 0x2d);
  *(ushort *)(param_3 + 0xe) = uVar5;
  uVar12 = (uint)*(byte *)(bVar2 + 0x1f);
  *puVar23 = puVar23;
  bVar2 = *(byte *)(uVar12 + 0x1d);
  *(ushort *)(param_2 + 8) = uVar4;
  *(ushort *)(param_3 + 4) = (ushort)bVar2;
  *puVar23 = puVar17;
  unaff_r6[4] = puVar23;
  bVar2 = *(byte *)(uVar12 + 0x1d);
  *(ushort *)(param_2 + 8) = uVar20;
  *(ushort *)(param_3 + 4) = (ushort)bVar2;
  *puVar23 = puVar17;
  unaff_r6[4] = &stack0x000002d0;
  unaff_r6[5] = (uint)bVar2;
  puVar23 = unaff_r6 + 6;
  bVar2 = *(byte *)(uVar12 + 0x1d);
  *(ushort *)(param_2 + 0xb) = uVar4;
  bVar3 = *(byte *)(bVar2 + 0x1f);
  *puVar23 = puVar17;
  unaff_r6[7] = &stack0x000002d0;
  unaff_r6[8] = puVar23;
  unaff_r6[9] = (uint)bVar2;
  bVar2 = *(byte *)(bVar3 + 0x1d);
  *(ushort *)(param_2 + 0xb) = uVar5;
  puVar16 = (undefined4 *)(uint)*(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1d);
  *(ushort *)(param_3 + 0xe) = uVar4;
  uVar12 = (uint)*(byte *)((int)puVar16 + 0x1f);
  *puVar16 = puVar17;
  puVar16[1] = param_4;
  puVar16[2] = uVar12;
  bVar2 = *(byte *)(uVar12 + 0x1d);
  *(ushort *)(param_2 + 8) = uVar20;
  *(ushort *)(param_3 + 4) = (ushort)bVar2;
  *(uint *)(uint)bVar2 = param_4;
  ((uint *)(uint)bVar2)[1] = (uint)puVar23;
  puVar15 = (uint *)(uint)*(byte *)(uVar12 + 0x1d);
  *(ushort *)(param_2 + 0xb) = uVar5;
  *puVar15 = param_4;
  puVar15[1] = (uint)&stack0x000002d0;
  puVar15[2] = (uint)puVar23;
  puVar15 = (uint *)(uint)*(byte *)(*(byte *)((int)puVar15 + 0x1f) + 0x1d);
  *(ushort *)(param_3 + 0xe) = uVar4;
  uVar14 = (uint)*(byte *)((int)puVar15 + 0x1f);
  *puVar15 = param_4;
  puVar15[1] = (uint)&stack0x000002d0;
  puVar15[2] = uVar14;
  puVar15[3] = (uint)puVar23;
  bVar2 = *(byte *)(uVar14 + 0x1d);
  puVar15 = (uint *)(uint)bVar2;
  *(ushort *)(param_2 + 8) = uVar20;
  *(ushort *)(param_3 + 4) = (ushort)bVar2;
  *puVar15 = param_4;
  puVar15[1] = (uint)&stack0x000002d0;
  puVar15[2] = uVar14;
  puVar15[3] = (uint)puVar23;
  puVar15[4] = (uint)puVar15;
  bVar2 = *(byte *)(uVar14 + 0x1d);
  *(ushort *)(param_2 + 8) = uVar4;
  *(ushort *)(param_3 + 4) = (ushort)bVar2;
  uVar12 = *puVar8;
  bVar2 = *(byte *)(uVar14 + 0x1d);
  *(ushort *)(param_2 + 8) = uVar20;
  *(ushort *)(uVar12 + 4) = (ushort)bVar2;
  *(ushort *)(*(byte *)(puVar8[2] + 0x1d) + 0x2a) = uVar5;
  uVar14 = puVar8[3];
  uVar21 = puVar8[4];
  bVar2 = *(byte *)(puVar8[5] + 0x1d);
  *(short *)(puVar8 + 0x11) = (short)(puVar8 + 6);
  uVar12 = puVar8[6];
  sVar7 = (short)(puVar8 + 3);
  bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1d);
  *(ushort *)param_2 = sVar7 + 0x14;
  *(ushort *)(uVar12 + 4) = (ushort)bVar2;
  uVar18 = puVar8[10];
  bVar2 = *(byte *)(puVar8[9] + 0x1d);
  *(short *)(bVar2 + 0x2a) = (short)uVar21;
  uVar12 = puVar8[0xb];
  uVar4 = sVar7 + 0x28;
  bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1f) + 0x1d);
  *(ushort *)(param_2 + 8) = (ushort)uVar14;
  *(ushort *)(uVar12 + 4) = (ushort)bVar2;
  uVar12 = *param_2;
  uVar20 = (ushort)*(byte *)(param_2[2] + 0x1d);
  puVar8 = param_2 + 3;
  do {
    puVar15 = puVar8;
    *(ushort *)(uVar12 + 4) = uVar20;
    uVar12 = puVar15[1];
    *(ushort *)(uVar18 + 0x2a) = uVar4;
    *(short *)(puVar15[6] + 0x2a) = (short)uVar12;
    piVar9 = (int *)puVar15[8];
    puVar8 = puVar15 + 0xe;
    *(ushort *)(piVar9 + 1) = (ushort)*(byte *)(puVar15[0xb] + 0x1d);
    piVar10 = (int *)*piVar9;
    *(ushort *)(piVar9[3] + 0x2a) = uVar4;
    piVar9 = (int *)*piVar10;
    bVar2 = *(byte *)(piVar10[1] + 0x1d);
    *(ushort *)(puVar15 + 0x16) = uVar4;
    *(ushort *)(piVar10 + 4) = (ushort)bVar2;
    iVar11 = *piVar9;
    *(short *)(piVar9[2] + 0x2a) = (short)piVar9[1];
    iVar13 = *(int *)(iVar11 + 4);
    *(ushort *)(*(int *)(iVar11 + 8) + 0x2a) = uVar4;
    piVar9 = *(int **)(iVar11 + 0xc);
    iVar19 = *(int *)(iVar11 + 0x14);
    bVar2 = *(byte *)(*(int *)(iVar11 + 0x10) + 0x1d);
    *(short *)(iVar19 + 0x2a) = (short)iVar13;
    bVar2 = *(byte *)(bVar2 + 0x1f);
    *(undefined2 *)(*piVar9 + 4) = 0;
    bVar2 = *(byte *)(bVar2 + 0x1d);
    *(ushort *)(iVar19 + 0x2a) = uVar4;
    uVar12 = (uint)*(byte *)(bVar2 + 0x1f);
    *(ushort *)(*(int *)(iVar13 + 8) + 4) = (ushort)*(byte *)(uVar12 + 0x1d);
    iVar11 = *(int *)(uVar12 + 8);
    *(short *)(iVar11 + 0x2a) = (short)&stack0x000002c0;
    puVar17 = (uint *)(uint)*(byte *)(*(byte *)(iVar11 + 0x1d) + 0x1f);
    uVar12 = *puVar17;
    piVar9 = (int *)puVar17[3];
    bVar2 = *(byte *)((int)puVar17 + 0x31);
    *(ushort *)puVar8 = (ushort)puVar8;
    *(ushort *)(uVar12 + 4) = (ushort)bVar2;
    iVar11 = *piVar9;
    uVar18 = piVar9[1];
    uVar20 = 0;
    *(undefined2 *)(uVar12 + 4) = 0;
  } while (in_OV == '\0');
  bVar2 = *(byte *)((int)puVar17 + 0x31);
  *(ushort *)(puVar15 + 0x16) = uVar4;
  *(ushort *)(uVar12 + 4) = (ushort)bVar2;
  bVar2 = *(byte *)((int)puVar17 + 0x31);
  *(ushort *)(iVar11 + 0x2a) = uVar4;
  *(ushort *)puVar8 = uVar4;
  *(ushort *)(uVar12 + 4) = (ushort)bVar2;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(4,0xca2a320);
  (*pcVar1)();
}

