/* car_view_reset @ 0xca31f2c */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca32b5a) */
/* WARNING: Removing unreachable block (ram,0x0ca32b62) */
/* WARNING: Removing unreachable block (ram,0x0ca326fc) */
/* WARNING: Removing unreachable block (ram,0x0ca32b6a) */
/* WARNING: Removing unreachable block (ram,0x0ca32b72) */
/* WARNING: Removing unreachable block (ram,0x0ca325d2) */
/* WARNING: Removing unreachable block (ram,0x0ca325da) */
/* WARNING: Removing unreachable block (ram,0x0ca325ca) */
/* WARNING: Removing unreachable block (ram,0x0ca32b7a) */
/* WARNING: Removing unreachable block (ram,0x0ca32b7e) */
/* WARNING: Removing unreachable block (ram,0x0ca32b82) */
/* WARNING: Removing unreachable block (ram,0x0ca32b8a) */
/* WARNING: Removing unreachable block (ram,0x0ca32b8c) */
/* WARNING: Removing unreachable block (ram,0x0ca32b92) */
/* WARNING: Removing unreachable block (ram,0x0ca32b94) */
/* WARNING: Removing unreachable block (ram,0x0ca32b9a) */
/* WARNING: Removing unreachable block (ram,0x0ca32b9c) */
/* WARNING: Removing unreachable block (ram,0x0ca32b04) */
/* WARNING: Removing unreachable block (ram,0x0ca32b12) */
/* WARNING: Removing unreachable block (ram,0x0ca32b52) */
/* WARNING: Removing unreachable block (ram,0x0ca325aa) */
/* WARNING: Removing unreachable block (ram,0x0ca325b2) */
/* WARNING: Removing unreachable block (ram,0x0ca32622) */
/* WARNING: Removing unreachable block (ram,0x0ca3262a) */
/* WARNING: Removing unreachable block (ram,0x0ca32632) */
/* WARNING: Removing unreachable block (ram,0x0ca325bc) */
/* WARNING: Removing unreachable block (ram,0x0ca325e4) */
/* WARNING: Removing unreachable block (ram,0x0ca325dc) */
/* WARNING: Removing unreachable block (ram,0x0ca325e2) */
/* WARNING: Removing unreachable block (ram,0x0ca325ea) */
/* WARNING: Removing unreachable block (ram,0x0ca325ec) */
/* WARNING: Removing unreachable block (ram,0x0ca3265c) */
/* WARNING: Removing unreachable block (ram,0x0ca325f2) */
/* WARNING: Removing unreachable block (ram,0x0ca325fa) */
/* WARNING: Removing unreachable block (ram,0x0ca325fc) */
/* WARNING: Removing unreachable block (ram,0x0ca325cc) */
/* WARNING: Removing unreachable block (ram,0x0ca32602) */
/* WARNING: Removing unreachable block (ram,0x0ca32604) */
/* WARNING: Removing unreachable block (ram,0x0ca3260a) */
/* WARNING: Removing unreachable block (ram,0x0ca32612) */
/* WARNING: Removing unreachable block (ram,0x0ca3261a) */
/* WARNING: Removing unreachable block (ram,0x0ca3261c) */
/* WARNING: Removing unreachable block (ram,0x0ca32694) */
/* WARNING: Removing unreachable block (ram,0x0ca326a4) */
/* WARNING: Removing unreachable block (ram,0x0ca32e42) */
/* WARNING: Removing unreachable block (ram,0x0ca32b2e) */
/* WARNING: Removing unreachable block (ram,0x0ca32b42) */
/* WARNING: Removing unreachable block (ram,0x0ca32b16) */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void car_view_reset(undefined4 param_1,uint *param_2,int *param_3)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  char cVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined2 uVar9;
  undefined2 uVar10;
  short sVar11;
  ushort uVar12;
  bool bVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  ushort *puVar17;
  int iVar18;
  undefined1 *puVar19;
  int iVar20;
  uint uVar21;
  undefined4 uVar22;
  undefined4 *unaff_r5;
  int *piVar23;
  uint uVar24;
  undefined4 *puVar25;
  undefined2 unaff_r7;
  ushort uVar26;
  int **ppiVar27;
  undefined4 *puVar28;
  int iVar29;
  uint uVar30;
  uint *unaff_r8;
  int unaff_r10;
  int in_r12;
  undefined4 *puVar31;
  undefined1 *puVar32;
  undefined4 in_lr;
  uint in_pc;
  bool bVar33;
  bool bVar34;
  bool bVar35;
  undefined4 *puVar36;
  undefined4 *puVar37;
  undefined4 in_cr7;
  undefined8 in_d7;
  undefined8 in_d24;
  
code_r0x0ca31f2c:
  *(undefined2 *)(param_3 + 1) = unaff_r7;
  puVar25 = (undefined4 *)((int)unaff_r5 << 0xe);
  *(undefined2 *)(param_3 + 1) = unaff_r7;
  puVar37 = (undefined4 *)((int)register0x00000054 + 0x300);
  uVar9 = (undefined2)((uint)unaff_r5 >> 2);
  *(undefined2 *)(param_3 + 1) = uVar9;
  *(short *)(param_2 + 8) = (short)(undefined1 *)((int)register0x00000054 + 0x60);
  *(undefined2 *)(param_3 + 1) = uVar9;
  puVar19 = (undefined1 *)((int)register0x00000054 + 0xd0);
  bVar35 = SBORROW4((uint)*(byte *)((int)register0x00000054 + 0x31e),0xaf);
  *(undefined2 *)(param_3 + 1) = uVar9;
  ppiVar27 = (int **)0x0;
  *(undefined2 *)(param_3 + 1) = 0;
  cVar3 = *(char *)((int)register0x00000054 + 0x31e);
  uVar9 = SUB42(puVar37,0);
  *(undefined2 *)(param_2 + 8) = uVar9;
  *(undefined2 *)(param_3 + 1) = 0;
  if (cVar3 == '\0') {
    *(short *)(param_2 + 8) = (short)puVar19;
    *(undefined2 *)(param_3 + 1) = 0;
    if (puVar37 == (undefined4 *)0x0) {
      *(undefined2 *)param_2 = uVar9;
      *(undefined2 *)(param_3 + 1) = 0;
      *(short *)(param_2 + 8) = (short)param_2;
      *(undefined2 *)(param_3 + 1) = 0;
      *(short *)(param_3 + 1) = (short)(undefined1 *)((int)register0x00000054 + 0x2c0);
    }
    *(undefined2 *)(param_3 + 1) = 0;
    uVar22 = *(undefined4 *)((int)register0x00000054 + 8);
    *(undefined2 *)(param_2 + 8) = uVar9;
    *(short *)(param_3 + 1) = (short)uVar22;
    uVar22 = *(undefined4 *)((int)register0x00000054 + 0x1c);
    *(short *)(param_2 + 8) = (short)*(undefined4 *)((int)register0x00000054 + 0xc);
    *(short *)(param_3 + 1) = (short)uVar22;
    return;
  }
  *(undefined2 *)(param_3 + 1) = 0;
  puVar31 = (undefined4 *)register0x00000054;
  if ((undefined1 *)register0x00000054 != (undefined1 *)0xfffffd40) {
    bVar4 = *(byte *)((int)register0x00000054 + 0x31e);
    uVar9 = (undefined2)((int)unaff_r5 * 0x400);
    *(undefined2 *)(param_3 + 1) = uVar9;
    *(undefined4 **)((int)register0x00000054 + -4) = puVar25;
    *(uint *)((int)register0x00000054 + -8) = (uint)bVar4;
    *(undefined1 **)((int)register0x00000054 + -0xc) = puVar19;
    *(int **)((int)register0x00000054 + -0x10) = param_3;
    *(undefined2 *)(param_3 + 1) = uVar9;
    *(undefined4 *)((int)register0x00000054 + -0x14) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -0x18) =
         (undefined1 *)((int)register0x00000054 + 0x2b0);
    *(int **)((int)register0x00000054 + -0x1c) = param_3;
    bVar4 = *(byte *)((int)register0x00000054 + 0x31e);
    unaff_r5[0x11] = puVar37;
    bVar5 = *(byte *)((int)unaff_r5 * 0x400 + 0x1f);
    *(undefined4 *)((int)register0x00000054 + -0x20) = in_lr;
    *(undefined4 **)((int)register0x00000054 + -0x24) = puVar25;
    *(uint *)((int)register0x00000054 + -0x28) = (uint)bVar5;
    *(uint *)((int)register0x00000054 + -0x2c) = (uint)bVar4;
    *(undefined1 **)((int)register0x00000054 + -0x30) =
         (undefined1 *)((int)register0x00000054 + 0x2b0);
    *(int **)((int)register0x00000054 + -0x34) = param_3;
    *(undefined2 *)(param_3 + 1) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca31fdc:
  *(short *)(param_3 + 1) = (short)ppiVar27;
  software_bkpt(4);
  ppiVar27 = (int **)((int)unaff_r5 * 0x400);
  uVar9 = SUB42(ppiVar27,0);
  *(undefined2 *)(param_3 + 1) = uVar9;
  WaitForEvent();
  param_3[0x10] = (int)puVar37;
  unaff_r5 = (undefined4 *)((uint)*(byte *)((int)ppiVar27 + 0x1f) << 10);
  *(undefined2 *)(param_3 + 1) = uVar9;
  *puVar37 = param_3;
  puVar37[1] = puVar19;
  puVar37[2] = puVar25;
  *(short *)param_2 = (short)(puVar37 + 3);
  *(undefined2 *)(param_3 + 1) = uVar9;
  puVar37[3] = param_3;
  puVar37[4] = unaff_r5;
  puVar37[5] = ppiVar27;
  bVar4 = *(byte *)((int)puVar37 + 0x36);
  puVar37 = puVar37 + 6;
code_r0x0ca32004:
  *(short *)(param_2 + 8) = (short)puVar37;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  *param_2 = (uint)param_3;
  param_2[1] = (uint)bVar4;
  param_2[2] = (uint)unaff_r5;
  param_2 = param_2 + 3;
code_r0x0ca3200c:
  uVar9 = SUB42(ppiVar27,0);
  *(undefined2 *)(param_3 + 1) = uVar9;
  *param_2 = (uint)param_3;
  param_2[1] = (int)unaff_r5 << 6;
  param_2[2] = (uint)ppiVar27;
  bVar4 = *(byte *)((int)puVar37 + 0x1e);
  *(short *)(param_2 + 0xb) = (short)puVar19;
  *(undefined2 *)(param_3 + 1) = uVar9;
  param_2[3] = (uint)puVar19;
  param_2[4] = (uint)bVar4;
  param_2[5] = (uint)unaff_r5;
  param_2[6] = (uint)ppiVar27;
  puVar16 = param_2 + 7;
  *(short *)puVar16 = (short)puVar16;
  *(undefined2 *)(param_3 + 1) = uVar9;
  *puVar16 = (uint)puVar19;
  param_2[8] = (uint)puVar25;
  param_2[9] = (uint)ppiVar27;
  puVar16 = param_2 + 10;
  uVar21 = (uint)*(byte *)((int)puVar37 + 0x1e);
code_r0x0ca32024:
  uVar9 = SUB42(puVar37,0);
  *(undefined2 *)(puVar16 + 8) = uVar9;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  *puVar16 = uVar21;
  puVar16[1] = (uint)puVar25;
  puVar16[2] = (uint)ppiVar27;
  param_2 = puVar16 + 3;
  bVar4 = *(byte *)((int)puVar37 + 0x1e);
  *(uint *)(puVar19 + 0x3c) = (uint)bVar4;
  bVar5 = *(byte *)((int)ppiVar27 + 0x1f);
  *param_3 = (int)param_3;
  param_3[1] = (uint)bVar4;
  param_3[2] = (uint)bVar5;
  param_3[3] = (int)puVar25;
  *(undefined4 **)(*(byte *)((int)puVar37 + 0x1e) + 0x3c) = puVar37;
  unaff_r5 = (undefined4 *)(uint)*(byte *)((int)ppiVar27 + 0x1f);
  *param_3 = (int)param_3;
  param_3[1] = (int)puVar19;
  param_3[2] = (int)ppiVar27;
  uVar21 = (uint)*(byte *)((int)puVar37 + 0x1e);
code_r0x0ca3203c:
  *(undefined2 *)(param_3 + 1) = 0;
  *unaff_r5 = puVar19;
  unaff_r5[1] = uVar21;
  unaff_r5[2] = unaff_r5;
  unaff_r5[3] = puVar25;
  *(short *)(puVar16 + 0xb) = (short)puVar19;
  *(undefined2 *)(param_3 + 1) = 0;
  *unaff_r5 = param_3;
  unaff_r5[1] = unaff_r5;
  unaff_r5[2] = (int)unaff_r5 * 0x4000000;
  param_3[0xf] = (uint)*(byte *)((int)puVar37 + 0x1e);
  unaff_r5 = (undefined4 *)(uint)*(byte *)((int)unaff_r5 * 0x4000000 + 0x1f);
  *puVar25 = param_3;
  puVar25 = puVar25 + 1;
  bVar4 = *(byte *)((int)puVar37 + 0x1e);
code_r0x0ca32054:
  puVar28 = (undefined4 *)((int)unaff_r5 * 0x400);
  *(short *)(param_3 + 1) = (short)puVar28;
  *puVar28 = puVar19;
  puVar28[1] = (uint)bVar4;
  puVar36 = puVar28 + 2;
  *(short *)(param_3 + 1) = (short)puVar36;
  *puVar36 = &uRam0ca32320;
  puVar28[3] = puVar36;
  puVar16[0x12] = (uint)puVar37;
  *puVar36 = &uRam0ca32320;
  puVar28[3] = (uint)*(byte *)((int)puVar28 + 0x27);
  puVar28[4] = puVar25;
  puVar28[5] = puVar36;
  *(undefined2 *)(param_3 + 1) = 0;
  puVar37[0xf] = (uint)*(byte *)((int)puVar37 + 0x1e);
  uVar21 = (uint)*(byte *)((int)puVar37 + 0x1e);
  param_3 = piRam0ca3232c;
  uVar22 = uRam0ca32340;
  while( true ) {
    *(short *)(param_3 + 1) = (short)uVar22;
    iVar29 = *(int *)(uVar21 + 0xc);
    puVar37[0xf] = puVar37;
    piVar23 = (int *)(uint)*(byte *)(iVar29 + 0x1f);
    puVar25 = (undefined4 *)(piVar23[2] * 0x400);
    *(short *)(*piVar23 + 4) = (short)puVar25;
    param_3 = (int *)*puVar25;
    puVar25[0x11] = (uint)*(byte *)((int)puVar37 + 0x1e);
    puVar28 = (undefined4 *)puVar25[5];
    puVar37[0xf] = puVar37;
    unaff_r5 = (undefined4 *)*puVar28;
    puVar25 = (undefined4 *)puVar28[1];
    ppiVar27 = (int **)puVar28[2];
    uVar21 = (uint)*(byte *)((int)puVar37 + 0x1e);
    puVar19 = (undefined1 *)((int)unaff_r5 << 10);
    bVar34 = puVar19 == (undefined1 *)0x0;
    uVar10 = SUB42(ppiVar27,0);
    *(undefined2 *)(param_3 + 1) = uVar10;
    if (bVar34) break;
    *(short *)param_2 = (short)param_2;
    *(undefined2 *)(param_3 + 1) = uVar10;
    if (bVar34) goto code_r0x0ca31fdc;
    *(undefined2 *)(param_3 + 1) = uVar10;
    if (!bVar34) {
      *(undefined2 *)(param_3 + 1) = uVar10;
      bVar4 = *(byte *)(puVar31 + 0xb0);
      puVar31[0xbc] = puVar37;
      *unaff_r8 = (uint)bVar4;
      unaff_r8[1] = in_pc;
      *(ushort *)(param_3 + 1) = (ushort)bVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar25 = puVar31 + 0xb0;
    *(undefined2 *)(param_3 + 1) = uVar10;
    if (((uint)unaff_r5 & 0x400000) != 0) goto code_r0x0ca3200c;
    bVar4 = *(byte *)((int)puVar37 + 0x1e);
    while( true ) {
      ppiVar27 = (int **)((int)unaff_r5 * 0x400);
      *(short *)(param_3 + 1) = (short)ppiVar27;
      if ((int)ppiVar27 < 0) goto code_r0x0ca32004;
      bVar4 = *(byte *)((int)puVar37 + 0x1e);
      puVar19 = (undefined1 *)((int)unaff_r5 << 2);
      *(short *)(param_3 + 1) = (short)ppiVar27;
      if ((int)puVar19 < 0) goto code_r0x0ca32054;
      uVar21 = (uint)*(byte *)((int)puVar37 + 0x1e);
      param_3[0xe] = uVar21;
      bVar5 = *(byte *)((int)ppiVar27 + 0x1f);
      unaff_r5 = (undefined4 *)(uint)bVar5;
      if ((int)puVar19 < 0) {
        uVar21 = (uint)*(byte *)((int)puVar37 + 0x1e);
      }
      uVar22 = 0;
      *(undefined2 *)(param_3 + 1) = 0;
      if (bVar35) break;
      bVar4 = *(byte *)((int)puVar37 + 0x1e);
      bVar34 = ((int)unaff_r5 >> 1 & 1U) == 0;
      iVar29 = (int)unaff_r5 >> 2;
      *(short *)(param_3 + 1) = (short)iVar29;
      if (bVar34 || iVar29 == 0) {
        uVar21 = (uint)*(byte *)((int)puVar37 + 0x1e);
        *(short *)(puVar16 + 0xb) = (short)puVar19;
        *(short *)(param_3 + 1) = (short)iVar29;
        if (bVar34 || iVar29 == 0) goto code_r0x0ca3203c;
        uVar21 = (uint)*(byte *)((int)puVar37 + 0x1e);
        sVar11 = (ushort)bVar5 << 10;
        *(short *)(param_3 + 1) = sVar11;
        if (!bVar35) goto code_r0x0ca3203c;
        uVar21 = (uint)*(byte *)((int)puVar37 + 0x1e);
        *(short *)(param_3 + 1) = sVar11;
        if (!bVar35) goto code_r0x0ca32104;
        goto code_r0x0ca319e4;
      }
    }
    *(uint *)(uVar21 + 0x30) = uVar21;
  }
  *(undefined4 **)(uVar21 + 0x30) = puVar37;
  unaff_r5 = (undefined4 *)(uint)*(byte *)((int)ppiVar27 + 0x1f);
code_r0x0ca319e4:
  iVar29 = (int)unaff_r5 * 0x400;
  uVar10 = (undefined2)iVar29;
  *(undefined2 *)(param_3 + 1) = uVar10;
  puVar25[0x1b] = uVar21;
  *(undefined4 **)(iVar29 + 0x6c) = puVar37;
  *(uint *)(iVar29 + 0x6c) = (uint)*(ushort *)((int)puVar37 + 0x1e);
  uVar26 = *(ushort *)((int)param_3 + 0x1e);
  puVar37[0x1c] = puVar37;
  uVar21 = (uint)*(ushort *)(iVar29 + 0x22);
  puVar37 = (undefined4 *)(uVar21 + 0xaf);
  *(undefined2 *)(param_3 + 1) = uVar10;
  iVar29 = puVar31[4];
  uVar9 = SUB42(puVar37,0);
  *(undefined2 *)(puVar16 + 0xb) = uVar9;
  *(undefined2 *)(iVar29 + 4) = uVar10;
  puVar25[0x1b] = (uint)uVar26;
  iVar29 = puVar31[0x18];
  *(undefined2 *)(puVar16 + 0xb) = uVar9;
  *(undefined2 *)(iVar29 + 4) = uVar10;
  iVar29 = puVar31[0x28];
  *(ushort *)(puVar16 + 0xb) = (ushort)*(byte *)(uVar21 + 0xcd);
  *(undefined2 *)(iVar29 + 4) = uVar10;
  iVar29 = puVar31[0x50];
  *(undefined2 *)(puVar16 + 0xb) = uVar9;
  *(undefined2 *)(iVar29 + 4) = uVar10;
  *(undefined4 **)(uVar26 + 0x6c) = puVar37;
  iVar29 = puVar31[0x94];
  *(ushort *)(puVar16 + 0xb) = (ushort)*(byte *)(uVar21 + 0xcd);
  *(undefined2 *)(iVar29 + 4) = uVar10;
  iVar29 = puVar31[0xc4];
  *(undefined2 *)(puVar16 + 0xb) = uVar9;
  *(undefined2 *)(iVar29 + 4) = uVar10;
  *(undefined2 *)param_2 = uVar9;
  *(undefined2 *)(iVar29 + 4) = uVar10;
  *(undefined2 *)(iVar29 + 4) = uVar10;
  *(undefined4 *)(uVar21 + 0x11b) = puVar31[4];
  *(undefined2 *)(iVar29 + 4) = uVar10;
  iVar18 = puVar31[0xb0];
  bVar35 = SCARRY4(iVar18,0xaf);
  iVar14 = iVar18 + 0xaf;
  *(undefined2 *)(iVar29 + 4) = uVar10;
  *(undefined2 *)(iVar29 + 4) = uVar10;
  *(undefined4 **)(puVar31[0x40] + 0x68) = puVar37;
  *(int *)(puVar31[0x7c] + 0x68) = iVar14;
  *(undefined2 *)param_2 = uVar9;
  *(undefined2 *)(iVar29 + 4) = uVar10;
  *(ushort *)(puVar16 + 0xb) = (ushort)*(byte *)(uVar21 + 0xcd);
  *(undefined2 *)(iVar29 + 4) = uVar10;
  uVar22 = *puVar31;
  *(undefined2 *)param_2 = uVar9;
  *(short *)(iVar29 + 4) = (short)uVar22;
  *(undefined4 **)(iVar18 + 0x117) = puVar37;
  *(undefined2 *)(iVar29 + 4) = 0;
  *(int *)(*(byte *)(uVar21 + 0xcd) + 0x68) = iVar14;
  *(undefined4 **)(iVar18 + 0x117) = puVar37;
  *(int *)(iVar18 + 0x117) = iVar14;
  *(undefined4 **)(bRam0000001f + 0x68) = puVar37;
  uRam0ca31cdc = 0xca31c74;
  uRam0ca31d50 = 0x1ec4;
  puVar31[0xca] = puVar37;
  puVar31[0xca] = puVar31 + 0xb0;
  *(undefined2 *)(puVar31 + 0xd4) = uVar9;
  *(undefined2 *)(puVar31 + 0xc5) = 0x1ec4;
  puVar31[0xca] = puVar37;
  uVar24 = (uint)bRam0ca31ee3;
  puVar25 = puVar31 + 0xf8;
  *(undefined2 *)(puVar31 + 0xd4) = uVar9;
  *(undefined2 *)(puVar31 + 0xf9) = 0x1ec4;
  *(undefined2 *)(puVar31 + 0xf9) = 0;
  puVar31[0x112] = puVar31 + 0x5c;
  *(undefined4 **)(*(byte *)(uVar21 + 0xcd) + 0x68) = puVar37;
  bVar4 = *(byte *)(uVar24 * 0x40000 + 0x1f);
  *(undefined2 *)(puVar31 + 0xf9) = 0;
  *(undefined2 *)(puVar31 + 0xd4) = uVar9;
  *(undefined2 *)(puVar31 + 0xf9) = 0;
  *(ushort *)(puVar31 + 0xf9) = (ushort)bVar4 << 10;
  *(ushort *)(puVar31 + 0xd4) = (ushort)*(byte *)(uVar21 + 0xcd);
  *(short *)(puVar31 + 0xf9) = (short)(puVar31 + 0x58);
  *(undefined2 *)(puVar31 + 0xd4) = uVar9;
  *(short *)(puVar31 + 0xf9) = (short)(puVar31 + 0x7c);
  *(ushort *)(puVar31 + 0xd4) = (ushort)*(byte *)(uVar21 + 0xcd);
  *(short *)(puVar31 + 0xf9) = (short)(puVar31 + 0xb0);
  *(undefined2 *)(puVar31 + 0xd4) = uVar9;
  *(short *)(puVar31 + 0xf9) = (short)(puVar31 + 0xe0);
  puVar31[0xf9] = puVar31 + 0xe0;
  uVar21 = (uint)*(byte *)((int)puVar31 + 0x3cf);
  *(undefined2 *)(puVar31 + 0xd4) = uVar9;
  *(undefined2 *)(puVar31 + 0xf9) = (short)(puVar31 + 0xec);
  *(short *)(puVar31 + 0xf9) = (short)(puVar31 + 0xec);
  register0x00000054 = (BADSPACEBASE *)(puVar31 + 100);
  bVar4 = *(byte *)((int)puVar31 + 0x3cf) >> 2;
  *(ushort *)(puVar31 + 0xf9) = (ushort)bVar4;
  puVar15 = puVar31 + 0xcc;
  if (puVar37 != (undefined4 *)0x0) {
    *(undefined2 *)(puVar31 + 0xd4) = uVar9;
    *(ushort *)(puVar31 + 0xf9) = (ushort)bVar4;
    *(ushort *)(puVar31 + 0xf9) = (ushort)bVar4;
    puVar31[99] = (uint)bVar4;
    puVar31[0x62] = uVar21;
    puVar31[0x61] = puVar31 + 0x11c;
    *(ushort *)(puVar31 + 0xf9) = (ushort)bVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    bVar34 = (uVar21 & 0x40000000) != 0;
    uVar21 = uVar21 << 2;
    *(short *)(puVar25 + 1) = (short)uVar21;
    param_3 = (int *)*puVar15;
    puVar16 = puVar15 + 3;
code_r0x0ca31c04:
    bVar13 = (int)uVar21 < 0;
    bVar33 = uVar21 == 0;
    puVar37[0x18] = puVar37;
    puVar37[0x18] = *param_3;
    uVar21 = *(uint *)(*(byte *)((int)puVar37 + 0x1e) + 4);
    puVar28 = (undefined4 *)(uint)*(byte *)((int)puVar37 + 0x1e);
    puVar15[0x1b] = (uint)puVar37;
    param_3 = (int *)*puVar28;
    puVar25 = (undefined4 *)puVar28[2];
    ppiVar27 = (int **)puVar28[3];
    puVar15[0x1b] = uVar21;
    uVar24 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
    if (!bVar33) {
      uVar30 = (uint)*(byte *)((int)puVar37 + 0x1e);
      bVar34 = false;
      ppiVar27 = (int **)(uVar24 << 10);
      bVar33 = uVar24 == 0;
      bVar13 = false;
      *(short *)(param_3 + 1) = (short)ppiVar27;
      if (bVar33) goto code_r0x0ca31c2c;
      goto code_r0x0ca31d24;
    }
code_r0x0ca31c2c:
    puVar15[0x1b] = (uint)puVar37;
    sVar11 = (short)ppiVar27;
    if (bVar33) {
      uVar30 = (uint)*(byte *)((int)puVar37 + 0x1e);
      puVar15[0x1b] = uVar21;
      if (bVar34) goto code_r0x0ca31d1c;
      do {
        puVar28 = puVar31 + 0x114;
        *(short *)(param_3 + 1) = sVar11;
        if (bVar34) goto code_r0x0ca31bf4;
        puVar15[0x1b] = (uint)puVar37;
        bVar4 = *(byte *)((int)ppiVar27 + 0x1f);
      } while (!bVar34);
      uVar30 = (uint)*(byte *)((int)puVar37 + 0x1e);
      *(short *)(param_3 + 1) = sVar11;
      if (bVar13) goto code_r0x0ca31d34;
      ppiVar27 = (int **)((uint)bVar4 * 0x400);
      *(short *)(param_3 + 1) = (short)ppiVar27;
      if (bVar35) {
        *(ushort *)(param_3 + 1) = (ushort)bVar4 + (short)param_3;
        param_3 = (int *)0xac;
        *(uint *)((uint)bVar4 * 0x4000000 + 0x58) = (uint)*(byte *)((int)puVar37 + 0x1e);
        puVar25 = (undefined4 *)0x94;
        ppiVar27 = &piRam000000ec;
        *(short *)puVar16 = (short)puVar37;
        uVar30 = (uint)bRam000000af << 0x1a;
        uRam000000b0 = 0xec;
        uVar21 = (uint)*(byte *)((int)puVar37 + 0x1e);
        piRam000000ec = puVar37;
        goto code_r0x0ca31d1c;
      }
      uVar30 = (uint)*(byte *)((int)puVar37 + 0x1e);
      ppiVar27[0x17] = puVar31 + 0x114;
      bVar4 = *(byte *)((int)ppiVar27 + 0x1f);
      uVar24 = (uint)bVar4;
      if (!bVar35) break;
      goto code_r0x0ca31d54;
    }
    param_3[0x18] = (int)puVar37;
    bVar4 = *(byte *)((int)ppiVar27 + 0x1f);
    *puVar25 = param_3;
    puVar25[1] = uVar21;
    puVar25[2] = ppiVar27;
    bVar5 = *(byte *)((int)puVar37 + 0x1e);
    *(short *)(param_3 + 1) = sVar11;
    *ppiVar27 = param_3;
    ppiVar27[1] = (int *)(uint)bVar5;
    ppiVar27[2] = (int *)((int)(uint)bVar4 << 6);
    ppiVar27[3] = (int *)(uint)bVar4;
    *(short *)(param_3 + 1) = sVar11 + 0x10;
    puVar28 = (undefined4 *)puVar37[2];
    puVar37 = puVar37 + 5;
code_r0x0ca31bf4:
    puVar37[0x18] = puVar28;
    puVar25 = (undefined4 *)*puVar37;
    uVar21 = puVar37[1];
    puVar37 = puVar37 + 3;
    puVar15 = puVar16;
  } while( true );
  bVar34 = (bVar4 & 4) != 0;
  uVar21 = uVar24 * 0x40000000;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  if (bVar35) goto code_r0x0ca31c04;
  uVar30 = (uint)*(byte *)((int)puVar37 + 0x1e);
  bVar34 = (bVar4 & 0x40) != 0;
  ppiVar27 = (int **)(uVar24 * 0x4000000);
  *(undefined2 *)(param_3 + 1) = 0;
  if (!bVar34 || ppiVar27 == (int **)0x0) {
    puVar25[0x17] = puVar37;
    uVar24 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
    if (bVar34 && ppiVar27 != (int **)0x0) {
      puVar25[0x17] = uVar21;
      uVar24 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
      if ((int)ppiVar27 < 0 != bVar35) {
        uVar30 = uVar24 << 10;
        *(undefined2 *)(param_3 + 1) = 0;
        if (bVar35) {
          puVar19 = (undefined1 *)(uint)*(byte *)((int)puVar37 + 0x1e);
          puVar25[0x17] = puVar37;
          *(undefined4 **)(uVar21 + 0x30) = puVar37;
          puVar31 = puVar31 + 100;
          goto code_r0x0ca32024;
        }
        goto code_r0x0ca31d74;
      }
    }
    *(short *)(param_3 + 1) = (short)(uVar24 << 2);
    param_3[0x17] = uVar21;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0ca31d1c:
  *(uint *)(uVar30 + 0x58) = uVar21;
  uVar24 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
code_r0x0ca31d24:
  *(short *)(puVar15 + 0xb) = (short)uVar30;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  ppiVar27 = (int **)(uVar24 << 0x12);
  *(undefined2 *)(param_3 + 1) = 0;
code_r0x0ca31d34:
  param_3[0x16] = (int)puVar37;
  param_3[0x16] = (uint)*(byte *)((int)puVar37 + 0x1e);
  *(undefined4 **)(uVar30 + 0x58) = puVar37;
  *(uint *)(uVar30 + 0x58) = (uint)*(byte *)((int)puVar37 + 0x1e);
  uVar24 = (uint)*(byte *)((int)ppiVar27 + 0x1f);
code_r0x0ca31d54:
  uVar24 = uVar24 - 2;
  *(short *)(param_3 + 1) = (short)ppiVar27;
  uVar26 = (ushort)(uVar24 >> 0x1a);
  *(ushort *)(param_3 + 1) = uVar26;
  puVar25 = (undefined4 *)((int)puVar25 + 0xaf);
  *(ushort *)(param_3 + 1) = uVar26;
  param_3[0xf] = (int)puVar37;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined4 **)(uVar30 + 0x54) = puVar37;
  uVar21 = (uint)*(byte *)((int)puVar37 + 0x1e);
code_r0x0ca31d74:
  *(short *)(puVar15 + 0xb) = (short)uVar30;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined4 **)(uVar21 + 0x58) = puVar37;
  uVar9 = (undefined2)(uVar24 + (int)param_3);
  *(undefined2 *)(param_3 + 1) = uVar9;
  puVar25[0x15] = puVar37;
  iVar29 = puVar25[0x17];
  puVar25[0x15] = (uint)*(byte *)(iVar29 + 0x1e);
  bVar4 = *(byte *)(uVar24 + (int)param_3 + 0x1f);
  *(short *)puVar16 = (short)iVar29;
  *(undefined2 *)(param_3 + 1) = uVar9;
  iVar18 = (uint)bVar4 * 0x40000;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  *(byte *)(iVar18 + 1) = bVar4 << 6;
  *(int *)(*(byte *)(iVar29 + 0x1e) + 0x54) = iVar29;
  uVar7 = (undefined1)iVar29;
  *(undefined1 *)((int)param_3 + 5) = uVar7;
  *(short *)(puVar15 + 0xb) = (short)uVar30;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(iVar29 + 6) = uVar7;
  *(uint *)(uVar30 + 0x54) = (uint)*(byte *)(iVar29 + 0x1e);
  *(undefined1 *)(puVar15 + 5) = uVar7;
  *(int *)(*(byte *)(iVar29 + 0x1e) + 0x54) = iVar29;
  bVar4 = *(byte *)(iVar18 + 0x1f);
  uVar21 = (uint)bVar4;
  *(undefined1 *)(uVar21 + 10) = uVar7;
  uVar8 = *(undefined1 *)(iVar29 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)((int)puVar25 + 0xb) = uVar8;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(uVar21 * 0x400 + 0xd) = uVar7;
  uVar8 = *(undefined1 *)(iVar29 + 0x1e);
  iVar18 = uVar21 * 0x400;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(uVar21 + 0xe) = uVar8;
  *(undefined2 *)(param_3 + 1) = 0;
  *(byte *)(puVar15 + 7) = bVar4 << 6;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)((int)puVar25 + 0x12) = uVar7;
  uVar8 = *(undefined1 *)(iVar29 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined1 *)(uVar21 * 0x400 + 0x1c) = uVar8;
  uRam0000001c = *(undefined1 *)(iVar29 + 0x1e);
  *(short *)(puVar15 + 0xb) = (short)iVar29;
  *(undefined2 *)(param_3 + 1) = 0;
  bVar4 = *(byte *)(iVar29 + 0x1e);
  *(uint *)(uVar21 * 0x400 + 0x50) = (uint)bVar4;
  *(byte *)(iVar29 + 0x1e) = bVar4;
  puVar25[0x14] = iVar29;
  uVar21 = (uint)bRam0000001f;
  *(undefined1 *)(iVar18 + 0x1e) = uVar7;
  uVar9 = (undefined2)iVar18;
  *(undefined2 *)(puVar15 + 0xb) = uVar9;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(uVar21 + 0x50) = (uint)*(byte *)(*(byte *)(uVar21 + 1) + 0x1e);
  uVar21 = (uint)bRam0000001f;
  bVar4 = *(byte *)((int)puVar25 + 5);
  *(undefined2 *)(puVar15 + 0xb) = uVar9;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(uVar21 + 0x50) = (uint)bVar4;
  uVar24 = (uint)bRam0000001f;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  bVar4 = *(byte *)((int)puVar15 + 0x2a);
  uVar21 = (uint)bVar4;
  bVar5 = *(byte *)(uVar21 + 0x1e);
  uVar10 = (undefined2)(uVar24 * 0x10);
  *(undefined2 *)(param_3 + 1) = uVar10;
  *(ushort *)(puVar25 + 2) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar21 + 0x1e);
  param_3[0x14] = (uint)bVar5;
  *(ushort *)((int)puVar25 + 10) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar21 + 0x1e);
  *(uint *)(iVar18 + 0x50) = uVar21;
  uVar24 = (uint)*(byte *)(uVar24 * 0x10 + 0x1f);
  *(ushort *)(param_3 + 0xd) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar21 + 0x1e);
  *(undefined2 *)puVar16 = uVar9;
  *(undefined2 *)(param_3 + 1) = uVar10;
  *(ushort *)(bVar5 + 0x38) = (ushort)bVar4;
  iVar29 = uVar24 * 0x4000000;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  uVar26 = *(ushort *)(uVar24 + 0x1e);
  uVar21 = (uint)uVar26;
  *(undefined2 *)(puVar15 + 0xb) = uVar9;
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(uVar24 * 0x40 + 0x4c) = (uint)*(byte *)(uVar21 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  bVar4 = *(byte *)(iVar29 + 0x1f);
  *(undefined2 *)(param_3 + 1) = 0;
  *(uint *)(bVar4 + 0x4c) = (uint)*(byte *)(uVar21 + 0x1e);
  puVar31[0x98] = uVar21;
  puVar31[0xd4] = uVar21;
  *(ushort *)(puVar15 + 0xb) = uVar26;
  uRam0000004c = uVar21;
  *(undefined2 *)(param_3 + 1) = 0;
  puVar31[0xe0] = uVar21;
  *(ushort *)(puVar15 + 0xb) = (ushort)bVar4 << 10;
  *(undefined2 *)(param_3 + 1) = 0;
  puVar31[0x140] = uVar21;
  *(uint *)(*(byte *)(uVar21 + 0x1e) + 0x4c) = (uint)*(byte *)(uVar21 + 0x1e);
  bVar4 = *(byte *)(iVar29 + 0x1f);
  puVar31[200] = puVar16;
  *(uint *)(bVar4 + 0x4c) = uVar21;
  bVar4 = *(byte *)(iVar29 + 0x1f);
  *(ushort *)(puVar31[0x144] + 0x20) = uVar26;
  *(undefined2 *)(param_3 + 1) = 0;
  iVar29 = puVar31[0x14c];
  sVar11 = (ushort)bVar4 << 2;
  *(short *)(param_3 + 1) = sVar11;
  iVar18 = puVar31[0xe8];
  *(short *)(param_3 + 1) = sVar11;
  param_3[0x13] = (uint)*(byte *)(uVar21 + 0x1e);
  *(uint *)(iVar18 + 0x4c) = uVar21;
  *(ushort *)(iVar29 + 0x20) = uVar26;
  *(short *)(param_3 + 1) = sVar11;
  *(short *)(param_3 + 1) = sVar11;
  uVar24 = puVar31[0x158];
  *(short *)(param_3 + 1) = sVar11;
  uVar9 = (undefined2)(uVar24 >> 10);
  *(undefined2 *)(param_3 + 1) = uVar9;
  param_2 = (uint *)0xca3228c;
  *(uint *)((uVar24 >> 10) + 0x48) = (uint)*(byte *)(uVar21 + 0x1e);
  unaff_r5 = (undefined4 *)0xca32264;
  *(undefined2 *)(param_3 + 1) = uVar9;
  unaff_r7 = 0x21ac;
  goto code_r0x0ca31f2c;
code_r0x0ca32104:
  do {
    *(short *)param_2 = (short)(puVar31 + 0xb0);
    *(short *)(param_3 + 1) = sVar11;
    if (bVar35) {
      *(undefined2 *)param_2 = uVar9;
      *(short *)(param_3 + 1) = sVar11;
      *(short *)(param_3 + 1) = sVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *(short *)(param_3 + 1) = sVar11;
  } while (bVar35);
  *(undefined2 *)(param_3 + 1) = 0;
  *(short *)(puVar16 + 0xb) = (short)(puVar31 + 0xb0);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(puVar16 + 0xb) = uVar9;
  *(undefined2 *)(param_3 + 1) = 0;
  *(short *)(puVar16 + 0xb) = (short)param_2;
  *(undefined2 *)(param_3 + 1) = 0;
  bVar4 = *(byte *)((int)puVar37 + 0x1e);
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 1) = 0;
  *(undefined2 *)(param_3 + 0x22) = 0;
  *(undefined2 *)(puVar16 + 0x2c) = uVar9;
  *(undefined2 *)(param_3 + 0x22) = 0;
  *(undefined4 **)(*(byte *)((int)puVar37 + 0x1e) + 0x1c) = puVar37;
  *(undefined4 **)(*(byte *)((int)puVar37 + 0x1e) + 0x1c) = puVar31 + 0x119;
  puVar31[0xb7] = puVar37;
  puVar31[0xb7] = puVar31 + 0x157;
  *(undefined2 *)(param_3 + 0x22) = 0;
  *(undefined2 *)(param_3 + 0x22) = 0;
  iVar20 = (uint)*(byte *)((int)puVar37 + 0x1e) * 0x400;
  *(undefined2 *)(param_3 + 0x22) = 0;
  puVar31[0x15e] = puVar37;
  puVar31[0x15e] = puVar31 + 0x157;
  iVar29 = (uint)*(byte *)((int)puVar37 + 0x1e) * 0x40;
  *(undefined2 *)(param_3 + 0x22) = 0x70;
  uVar21 = (uint)bVar4 * 0x40000 + 0x160;
  sVar11 = (short)uVar21;
  *(short *)(param_3 + 0x22) = sVar11;
  *(undefined4 **)(iVar20 + 0x1c) = puVar37;
  *(int *)(iVar20 + 0x1c) = iVar29;
  *(undefined4 **)(iVar29 + 0x1c) = puVar37;
  puVar25 = puVar31 + 0xab;
  *(short *)(param_3 + 0x22) = sVar11;
  *(undefined4 **)(iVar20 + 0x1c) = puVar31 + 0xb0;
  iVar14 = (int)puVar37 * 2 + (uint)(0xb < uVar21);
  *(short *)(param_3 + 0x22) = sVar11 + -0xc;
  uVar21 = (uint)(puVar31 + 0xb0) >> ((uint)puVar25 & 0x1f) |
           (int)(puVar31 + 0xb0) << 0x20 - ((uint)puVar25 & 0x1f);
  *(int *)(iVar20 + 0x1c) = iVar14;
  *(uint *)(iVar20 + 0x1c) = uVar21;
  bVar4 = *(byte *)(iVar14 + 0x1e);
  *(undefined2 *)(param_3 + 0x22) = 0;
  uVar21 = uVar21 & ~(uint)bVar4;
  bVar4 = *(byte *)(iVar14 + 0x1e) >> 2;
  *(ushort *)(param_3 + 0x22) = (ushort)bVar4;
  param_3[0x28] = iVar14;
  param_3[0x28] = uVar21;
  uVar26 = (ushort)iVar14;
  *(ushort *)(iRam0ca32554 + 0x20) = uVar26;
  *(ushort *)(param_3 + 0x22) = (ushort)bVar4;
  param_3[0x28] = iVar14;
  puVar17 = puRam0ca32664;
  *puRam0ca32664 = uVar26;
  *(ushort *)(param_3 + 0x22) = (ushort)bVar4;
  iVar29 = iRam0ca325ec;
  uVar12 = (ushort)puVar17;
  *puVar17 = uVar12;
  *(ushort *)(iVar29 + 4) = (ushort)bVar4;
  iVar18 = iRam0ca326c4;
  uVar24 = (uint)*(byte *)(iVar14 + 0x1e);
  iVar29 = uVar24 + 2;
  uVar9 = (undefined2)iVar29;
  *(undefined2 *)(iRam0ca326c4 + 4) = uVar9;
  *(ushort *)(iVar14 + uVar24) = uVar26;
  *puVar17 = uVar12;
  *(undefined2 *)(iVar18 + 4) = uVar9;
  uVar8 = (undefined1)iVar14;
  *(undefined1 *)((int)puVar25 + (int)puVar17) = uVar8;
  puVar31[0xb1] = uVar21;
  *(undefined1 *)((int)puVar25 + iVar18) = uVar8;
  *(int *)(uVar24 + 0x1a) = iVar14;
  *(char *)(iVar14 + uVar21) = (char)uVar21;
  bVar4 = *(byte *)(iVar14 + 0x1e);
  *puVar17 = uVar12;
  *(undefined2 *)(iVar18 + 4) = uVar9;
  *(undefined1 *)(iVar29 + (uint)bVar4) = uVar8;
  puVar31[0xb1] = uVar21;
  *(char *)(iVar20 + iVar29) = (char)uVar21;
  *puVar17 = uVar26;
  *(undefined2 *)(iVar18 + 4) = uVar9;
  *(undefined2 *)(iVar18 + 4) = uVar9;
  *(int *)(*(byte *)(iVar14 + 0x1e) + 0x18) = iVar14;
  *(undefined2 *)(iVar18 + 4) = uVar9;
  uVar21 = (uint)*(ushort *)(iVar20 + iVar29);
  *(ushort *)(iVar18 + 4) = (ushort)*(byte *)(uVar21 + 0x1e) << 10;
  bVar4 = *(byte *)((int)puVar31 + iVar18 + 0x2c0);
  *(undefined2 *)(iVar18 + 4) = 0;
  *(uint *)(puVar17 + 2) = (uint)bVar4;
  bVar4 = *(byte *)(uVar21 + 0x1e);
  *(undefined2 *)(iVar18 + 4) = 0;
  *(uint *)(puVar17 + 8) = (uint)bVar4 << 6;
  *(undefined2 *)(iVar18 + 4) = 0;
  puVar31[0xb7] = uVar21;
  iVar29 = (uint)*(byte *)(uVar21 + 0x1e) * 0x400;
  *(undefined2 *)(iVar18 + 4) = 0;
  *(uint *)(iVar29 + 0x30) = uVar21;
  puVar37 = puVar31 + 0xb0;
  *(undefined2 *)(iVar18 + 4) = 0;
  *(undefined4 **)(iVar29 + 0x3c) = puVar37;
  puVar31[0xb5] = puVar37;
  *(undefined4 **)(puVar17 + 0x2c) = puVar37;
  *(undefined2 *)(iVar18 + 4) = 0;
  *(undefined4 **)(puVar17 + 0x32) = puVar31 + 0xb0;
  *(undefined2 *)(iVar18 + 4) = 0;
  puVar31[0xcd] = uVar21;
  *(uint *)(*(byte *)(uVar21 + 0x1e) + 0x14) = uVar21;
  *puVar17 = (ushort)iVar29;
  *(undefined2 *)(iVar18 + 4) = 0;
  puVar17[0x10] = (ushort)iVar29;
  *(undefined2 *)(iVar18 + 4) = 0;
  *(undefined2 *)(iVar18 + 4) = 0;
  *(short *)(iVar18 + 4) = (short)(puVar31 + 0xb0);
  *(undefined2 *)(iVar18 + 4) = 0;
  iVar29 = *(int *)(iVar29 + 0x4c);
  bVar4 = *(byte *)(iVar29 + 0x1e);
  iVar14 = (uint)bVar4 * 0x400;
  *(undefined2 *)(iVar18 + 4) = 0;
  iVar20 = *(int *)(bVar4 + 0x68);
  bVar4 = *(byte *)(iVar29 + 0x1e);
  *(undefined2 *)(iVar18 + 4) = 0;
  uVar8 = (undefined1)iVar29;
  *(undefined1 *)(iVar29 + 2) = uVar8;
  *(ushort *)(iVar18 + 4) = (ushort)(*(byte *)(iVar29 + 0x1e) >> 2);
  *(undefined1 *)(iVar18 + 5) = uVar8;
  *(undefined2 *)(iVar18 + 4) = 0;
  *(undefined1 *)(iVar14 + 0x19) = uVar8;
  *(int *)(iVar20 + 0x10) = iVar20;
  *(undefined1 *)((uint)bVar4 * 0x40 + 0x1c) = uVar8;
  *(undefined2 *)(iVar18 + 4) = 0;
  bVar4 = *(byte *)(iVar14 + 10);
  *(undefined2 *)(iVar18 + 4) = 0;
  bVar4 = *(byte *)(bVar4 + 0xd);
  *(undefined2 *)(iVar18 + 4) = 0;
  uVar26 = puVar17[10];
  *(short *)(iVar18 + 4) = (short)((int)(uint)*(byte *)((byte)uVar26 + 0x1e) >> 2);
  uVar21 = (uint)*(byte *)((byte)uVar26 + 0x1d);
  *(undefined2 *)(iVar18 + 4) = 0;
  *(ushort *)(uVar21 + 6) = (ushort)bVar4;
  uVar24 = (uint)*(byte *)(uVar21 + 0x1e);
  piVar23 = (int *)(uVar24 + 2);
  *(short *)(iVar18 + 4) = (short)piVar23;
  uVar26 = *(ushort *)(uVar24 + 0x12);
  uVar21 = (uint)uVar26;
  *(uint *)(uVar24 + 0xe) = uVar21;
  *piVar23 = iVar14;
  *(uint *)(uVar24 + 6) = (uint)bVar4;
  *(uint *)(uVar24 + 10) = (uint)*(byte *)(uVar24 + 0x21);
  *(undefined4 **)(uVar24 + 0xe) = puVar31 + 0xb0;
  *(int **)(uVar24 + 0x12) = piVar23;
  iVar29 = 0;
  bVar35 = true;
  *(undefined2 *)(iVar18 + 4) = 0;
  *puVar17 = uVar26;
  *(undefined2 *)(iVar18 + 4) = 0;
  puVar17[0x10] = uVar26;
  *(undefined2 *)(iVar18 + 4) = 0;
  *puVar17 = uVar26;
  *(undefined2 *)(iVar18 + 4) = 0;
  *puVar17 = (ushort)iVar14;
  *(undefined2 *)(iVar18 + 4) = 0;
  bVar4 = *(byte *)(uVar21 + 0x1e);
  puVar37 = puVar31 + 0xb0;
  *(undefined2 *)(iVar18 + 4) = 0;
  *(undefined2 *)(iVar18 + 4) = 0;
  while( true ) {
    uVar24 = (uint)bVar4;
    *(undefined2 *)(iVar18 + 4) = 0;
    uVar26 = (ushort)puVar37;
    if (uVar21 != 0) {
      uVar21 = (uint)*(byte *)((int)puVar37 + (uint)*(byte *)(uVar21 + 0x1e));
      puVar31[-1] = puVar31 + 0xb0;
      puVar31[-2] = puVar37;
      bVar4 = *(byte *)(uVar21 + 0x1e);
      puVar17[0x10] = uVar26;
      *(undefined2 *)(iVar18 + 4) = 0;
      puVar31[-3] = iVar29;
      puVar31[-4] = (uint)bVar4;
      puVar31[-5] = iVar18;
      uVar21 = (uint)*(byte *)(uVar21 + 0x1e);
      bVar5 = *(byte *)(iVar18 + uVar21);
      bVar4 = *(byte *)(iVar29 + 0x1f);
      puVar31[-6] = in_lr;
      puVar31[-7] = iVar29;
      puVar31[-8] = uVar21;
      puVar31[-9] = (uint)bVar5;
      puVar31[-10] = iVar18;
      *(ushort *)(iVar18 + 4) = (ushort)bVar4 << 10;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (bVar35) break;
    *(undefined2 *)(iVar18 + 4) = 0;
    puVar17[0x10] = (ushort)puVar31[0x34];
    *(undefined2 *)(iVar18 + 4) = 0;
    *(undefined2 *)(iVar18 + 4) = 0;
    puVar17 = (ushort *)puVar31[0x8c];
    uVar9 = (undefined2)((int)uVar24 >> 2);
    *(undefined2 *)(iVar18 + 4) = uVar9;
    *(undefined2 *)(iVar18 + 4) = uVar9;
    *(undefined2 *)(iVar18 + 4) = 0;
    puVar17[0x10] = uVar26;
    *puVar17 = uVar26;
    iVar29 = uVar24 * 0x4000000;
    uRam0ca32bc8 = 0;
    puVar37 = &uRam0ca32d78;
    iVar18 = 0xca32bc4;
    uVar21 = 0xaf;
    bVar35 = iVar29 == 0;
    bVar4 = *(byte *)(iVar29 + 0x1f);
  }
  *(undefined2 *)(iVar18 + 4) = 0;
  bVar6 = *(byte *)(puVar37 + uVar24 * 0x10 + 0x23);
  uVar21 = (uint)bVar6;
  bVar4 = *(byte *)(bRam0000001e + 0x1f);
  *(ushort *)(iVar18 + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
  bVar5 = *(byte *)(uVar21 + 0x1e);
  puVar17[0x10] = (ushort)bVar6;
  *(ushort *)(iVar18 + 4) = (ushort)bVar5;
  iVar29 = (uint)bVar4 * 4;
  *(ushort *)(iVar18 + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
  bVar5 = *(byte *)(uVar21 + 0x1e);
  puVar17[0x10] = (ushort)iVar29;
  *(ushort *)(iVar18 + 4) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar21 + 0x1e);
  puVar17[0x10] = (ushort)bVar6;
  *(ushort *)(iVar18 + 4) = (ushort)bVar5;
  bVar5 = *(byte *)(uVar21 + 0x1e);
  *puVar17 = (ushort)bVar6;
  *(ushort *)(iVar18 + 4) = (ushort)bVar5;
  bVar5 = (byte)puVar17[(uint)bVar4 * 2];
  uVar21 = (uint)bVar5;
  bVar4 = *(byte *)(uVar21 - 10);
  puVar17[0x10] = bVar5 - 0x28;
  *(ushort *)(iVar18 + 4) = (ushort)bVar4;
  bVar4 = *(byte *)(uVar21 - 0x152);
  puVar17[0x10] = bVar5 - 0x170;
  *(ushort *)(iVar18 + 4) = (ushort)bVar4;
  uVar21 = (uint)*(byte *)((uVar21 - 0x26c) + iVar29);
  *(ushort *)(iVar18 + -0xb8) = (ushort)*(byte *)(uVar21 + 0x1e);
  bVar5 = *(byte *)(uVar21 + iVar29 + -0x130);
  bVar4 = *(byte *)(*(byte *)(uVar21 + 0x1e) + 0x1f);
  *(ushort *)(iVar18 + -0xb8) = (ushort)*(byte *)(bVar5 + 0x1e);
  *(undefined2 *)(iVar18 + -0xb8) = 0;
  *(ushort *)(iVar18 + -0xb8) =
       (ushort)*(byte *)((bVar5 >> *(sbyte *)((int)puVar31 + iVar18 + 0x204)) + 0x1e);
  *(undefined2 *)(iVar18 + -0xb8) = 0;
  *(undefined2 *)(iVar18 + -0xb8) = 0;
  *(undefined2 *)(iVar18 + -0xb8) = 0;
  iVar14 = iRam0ca32cfc;
  *(undefined2 *)(iVar18 + -0xb8) = 0;
  puVar17 = puRam0ca32f24;
  bVar5 = *(byte *)(iVar14 + 0x1e);
  puRam0ca32f24[0x10] = (ushort)bVar4 << 10;
  *(ushort *)(iVar18 + -0xb8) = (ushort)bVar5;
  iVar29 = iRam0ca32cbc;
  bVar4 = *(byte *)(iVar14 + 0x1e);
  *puVar17 = (ushort)iVar14;
  *(ushort *)(iVar29 + 4) = (ushort)bVar4;
  iVar29 = iRam0ca32e14;
  bVar5 = *(byte *)((int)puVar17 + iRam0ca32d6c);
  uVar21 = (uint)bVar5;
  uVar24 = (uint)*(byte *)(*(byte *)(iVar14 + 0x1e) + 0x1f);
  bVar4 = *(byte *)(uVar21 + 0x1e);
  *puVar17 = (ushort)bVar5;
  *(ushort *)(iVar29 + 4) = (ushort)bVar4;
  *(ushort *)(iRam0ca32e2c + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
  iVar18 = iRam0ca33024;
  bVar4 = *(byte *)(uVar21 + 0x1e);
  *puVar17 = (ushort)bVar5;
  *(ushort *)(iVar18 + 4) = (ushort)bVar4;
  iVar29 = iRam0ca32d3c;
  *(undefined2 *)(iVar18 + 4) = 0;
  *(ushort *)(iVar18 + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
  *(undefined4 **)(iVar29 + uVar24) = puVar31 + 0xb0;
  *(undefined2 *)(iVar18 + 4) = 0;
  *(ushort *)((int)(puVar31 + 0xb0) + uVar24) = (ushort)bVar5;
  bVar6 = *(byte *)(iVar29 + (int)puVar17);
  bVar4 = *(byte *)(*(byte *)(uVar21 + 0x1e) + 4);
  *(ushort *)(iVar18 + 4) = (ushort)*(byte *)(*(byte *)(uVar21 + 0x1e) + 0x1f) << 10;
  bVar4 = *(byte *)(*(byte *)(*(byte *)(bVar4 + 9) + 0x1e) + 0x1f);
  bVar5 = *(byte *)(bVar4 + 0xb);
  uVar21 = (uint)bVar5;
  *(ushort *)(iVar18 + 4) = (ushort)(bVar4 >> 2);
  *(ushort *)(puVar31 + 0xb0) = (ushort)bVar5;
  iVar14 = (uint)bVar4 * 0x400;
  *(short *)(iVar18 + 4) = (short)iVar14;
  *(ushort *)(iVar14 + 4) = (ushort)bVar6;
  *(short *)(iVar18 + 4) = (short)(puVar31 + 0xb0);
  *(ushort *)((int)puVar31 + 0x2ce) = (ushort)bVar5;
  puVar37 = puVar31 + 0xb0;
  *(ushort *)(iVar18 + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
  *(ushort *)(iVar29 + 0x20) = (ushort)bVar6;
  puVar25 = puVar31 + 0xb0;
  *(ushort *)(iVar18 + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
  uVar26 = (ushort)bVar5;
  *(ushort *)(bVar6 + 0x36) = uVar26;
  *(short *)(iVar18 + 4) = (short)((uint)puVar37 >> 2);
  puVar17[0x1f] = uVar26;
  *(short *)(iVar18 + 4) = (short)((int)puVar37 >> 10);
  *(undefined2 *)(iVar18 + 4) = 0;
  *(ushort *)(iVar18 + 4) = (ushort)((uint)puVar37 >> 0x12);
  *(undefined2 *)(iVar18 + 4) = 0;
  *(undefined2 *)(iVar18 + 4) = 0;
  puVar31[0xe0] = uVar21;
  bVar4 = *(byte *)(uVar21 + 0x1e);
  *puVar17 = uVar26;
  *(ushort *)(iVar18 + 4) = (ushort)bVar4;
  puVar31[0xe4] = uVar21;
  *puVar31 = puVar17;
  bVar5 = *(byte *)(uVar21 * 2);
  bVar4 = *(byte *)(*(byte *)(uVar21 + 0x1e) + 0x1f);
  puVar31[0xcc] = iVar29;
  *(undefined2 *)(iVar18 + 4) = 0;
  puVar31[0x80] = (uint)bVar4 << 0x1a;
  bVar4 = *(byte *)(bVar5 + 0x1e);
  *(ushort *)(iVar18 + 4) = (ushort)bVar4;
  puVar31[0xd8] = (uint)bVar4;
  uVar21 = (uint)*(ushort *)((uint)*(byte *)(puVar31[0x7c] + 0x1e) * 2);
  uVar24 = puVar31[0x94];
  puVar37 = puVar31;
code_r0x0ca32dac:
  *(short *)(iVar18 + 4) = (short)(uVar24 << 10);
  iVar18 = 0xca3312c;
  bVar35 = false;
  bVar34 = true;
  uRam0ca33130 = 0;
  uVar21 = (uint)*(ushort *)((int)puVar25 + (uint)*(byte *)(uVar21 + 0x1e));
  uVar26 = (ushort)*(byte *)(uVar21 + 0x1e);
  puVar19 = (undefined1 *)puVar37;
code_r0x0ca32dcc:
  *puVar17 = (ushort)uVar21;
  *(ushort *)(iVar18 + 4) = uVar26;
  bVar4 = *(byte *)(uVar21 + 0x1e);
  puVar17[0x10] = (ushort)iVar29;
  *(ushort *)(iVar18 + 4) = (ushort)bVar4;
  uVar24 = (uint)*(byte *)(uVar21 + 0x1e);
  puVar1 = puVar19;
code_r0x0ca32ddc:
  puVar32 = puVar1;
  puVar37 = (undefined4 *)(puVar32 + 0xf0);
  puVar19 = puVar32 + 0xf0;
  bVar4 = *(byte *)(*(byte *)(uVar21 + 0x1e) + 0x1f);
  bVar5 = *(byte *)(*(ushort *)((uint)*(byte *)(uVar24 + 0x1f) + (uint)*(byte *)(uVar21 + 0x1e)) +
                   0x1e);
code_r0x0ca32dec:
  piVar23 = (int *)(uint)*(ushort *)((uint)bVar4 + (uint)bVar5);
  uVar24 = (uint)*(byte *)(bVar5 + 0x1f);
  uVar21 = (uint)puVar17 & 0xff;
  bVar4 = *(byte *)(uVar21 + 0x1e);
code_r0x0ca32df4:
  uVar30 = (uint)bVar4;
  puVar25 = (undefined4 *)(puVar32 + 0x3b0);
  *(ushort *)(iVar18 + 4) = (ushort)bVar4;
  if (piVar23 != (int *)0x0) {
    *(undefined2 *)(iVar18 + 4) = 0;
    *(undefined4 *)(puVar32 + 0xec) = in_lr;
    *(uint *)(puVar32 + 0xe8) = uVar24 << 0x12;
    *(uint *)(puVar32 + 0xe4) = uVar24;
    *(int *)(puVar32 + 0xe0) = iVar29;
    *(int *)(puVar32 + 0xdc) = iVar18;
    bVar4 = *(byte *)(uVar21 + 0x1e);
    puVar17[0x10] = (ushort)iVar29;
    *(ushort *)(iVar18 + 4) = (ushort)bVar4;
    *(undefined4 *)(puVar32 + 0xd8) = in_lr;
    *(uint *)(puVar32 + 0xd4) = (uint)bVar4;
    *(undefined4 **)(puVar32 + 0xd0) = puVar25;
    *(int *)(puVar32 + 0xcc) = iVar18;
    *(undefined2 *)(iVar18 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  do {
    *puVar17 = (ushort)uVar21;
    *(short *)(iVar18 + 4) = (short)uVar30;
    if (bVar35 && !bVar34) {
      uVar30 = (uint)*(byte *)(uVar21 + 0x1e);
    }
    uVar21 = (uint)*(ushort *)((int)puVar25 * 2);
    bVar4 = *(byte *)(uVar30 + 0x1f);
    *(int *)iVar18 = iVar18;
    *(int *)(iVar18 + 4) = iVar29;
    *(int **)(iVar18 + 8) = piVar23;
    *(uint *)(iVar18 + 0xc) = (uint)bVar4;
    *(undefined2 *)(iVar18 + 4) = 0;
    *(ushort *)(*piVar23 + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
    piVar23 = *(int **)(puVar32 + 0x3b8);
    *(undefined2 *)(*(int *)(puVar32 + 0x3b0) + 4) = 0;
    iVar18 = *piVar23;
    uVar24 = piVar23[2];
    bVar35 = (uVar24 & 0x400000) != 0;
    piVar23 = (int *)(uVar24 * 0x400);
    bVar34 = piVar23 == (int *)0x0;
    *(short *)(iVar18 + 4) = (short)piVar23;
    iVar29 = *piVar23;
    puVar25 = (undefined4 *)piVar23[1];
    uVar24 = (uint)*(byte *)(*(byte *)(uVar21 + 0x1e) + 0x1f);
    if (bVar34) goto code_r0x0ca32dac;
    *(ushort *)(iVar18 + 4) = (ushort)*(byte *)(uVar21 + 0x1e);
    if (!bVar34) {
      *(undefined2 *)(iVar18 + 4) = 0;
      *(undefined2 *)(iVar18 + 4) = 0;
      SignedSaturate(0,7);
      SignedDoesSaturate(0,7);
      *(undefined2 *)(iVar18 + 4) = 0;
      UnsignedSaturate(0,7);
      UnsignedDoesSaturate(0,7);
      uVar21 = (uint)bRam0000001f;
      iVar14 = uVar21 * 0x40000;
      *(undefined2 *)(iVar18 + 4) = 0;
      *(int *)(in_r12 + unaff_r10 + 0x87) = iVar14;
      bVar4 = *(byte *)(iVar14 + 0x1f);
      uVar24 = (uint)bVar4;
      coprocessor_store(0xf,in_cr7,(uint)*(ushort *)((int)puVar17 + uVar21));
      *(undefined2 *)(iVar18 + 4) = 0;
      coprocessor_loadlong(0xf,in_cr7,puVar31 + 0x29);
      *(ushort *)(iVar18 + 4) = (ushort)(bVar4 >> 2);
      FloatVectorPairwiseMin(in_d24,in_d7,2);
      uVar9 = (undefined2)((int)uVar24 >> 2);
      *(undefined2 *)(iVar18 + 4) = uVar9;
      puVar17[0x10] = (ushort)iVar29;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(undefined2 *)(iVar18 + 4) = uVar9;
code_r0x0ca32f34:
      uVar9 = (undefined2)(uVar24 << 10);
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *puVar17 = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = uVar9;
      uVar9 = (undefined2)(uVar24 << 0xc);
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *puVar17 = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(short *)(iVar18 + 4) = (short)(uVar24 << 0xc);
      *(undefined2 *)(iVar18 + 4) = 0;
      uVar9 = (undefined2)(uVar24 << 0xc);
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      uVar9 = (undefined2)(uVar24 * 0x4000);
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *puVar17 = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = uVar9;
      puVar17[0x10] = (ushort)(puVar32 + 0x3b0);
      *(undefined2 *)(iVar18 + 4) = uVar9;
      puVar17[0x10] = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      bVar4 = *(byte *)(uVar24 * 0x4000 + 0x1f);
      *(undefined2 *)(iVar18 + -0xab) = uVar9;
      *(undefined2 *)(iVar18 + -0xab) = uVar9;
      *(ushort *)(iVar18 + -0xab) = (ushort)bVar4 + (short)iVar18 + -0xaf;
      puVar17 = &uRam000000c8;
      *(undefined2 *)(iVar18 + -0xab) = 0;
      bVar4 = *(byte *)((uint)bVar4 * 0x40000 + 0x3f);
      *(undefined2 *)(iVar18 + -0x97) = 0x20;
      *(undefined2 *)(iVar18 + -0x97) = 0;
      uRam000000c8 = 200;
      *(undefined2 *)(iRam0ca3329c + 4) = 0;
      iVar18 = iRam0ca33334;
code_r0x0ca33054:
      *(undefined2 *)(iVar18 + 4) = 0;
      iVar29 = iRam0ca333dc;
      uVar26 = *(ushort *)((uint)*(ushort *)(iRam0ca333dc + iVar18) + iVar18);
      uVar21 = (uint)*(byte *)((uint)bVar4 * 0x40000 + 0x1f);
      uVar12 = puVar17[0xf];
      *(short *)(iVar18 + 4) = (short)uRam0ca332b4;
      *(uint *)((uint)uVar26 * 2) = (uint)(byte)uVar12;
      uVar26 = puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = 0;
      *(char *)(uVar21 * 0x40001) = (char)uVar26;
      bVar4 = *(byte *)(uVar21 * 0x40000 + 0x1f);
      puVar17[0x10] = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = 0;
      *puVar17 = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = 0;
      puVar17[0x10] = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = 0;
      *puVar17 = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = 0;
      *(undefined2 *)(iVar18 + 4) = 0;
      *(ushort *)(iVar18 + 4) = (ushort)bVar4 << 10;
      *(short *)(iVar18 + 4) = (short)(puVar32 + 0x3b0);
      *(undefined2 *)(iVar18 + 4) = 0;
      *puVar17 = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = 0;
      puVar17[0x10] = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = 0;
      *(undefined2 *)(iVar18 + 4) = 0;
      *(undefined2 *)(iVar18 + 4) = 0;
      uVar26 = puVar17[0xf];
      *(ushort *)(iVar18 + 4) = (ushort)(bVar4 >> 2);
      *(uint *)(puVar17 + 8) = (uint)(byte)uVar26;
      uVar26 = puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = 0;
      *(uint *)((byte)uVar26 + 0x48) = (uint)(byte)uVar26;
      *(undefined2 *)(iVar18 + 4) = 0;
      *(undefined1 **)(bVar4 + 0x4c) = puVar32 + 0x3b0;
      iVar20 = (uint)bVar4 * 0x4000000;
      *(undefined2 *)(iVar18 + 4) = 0;
      iVar14 = *(int *)(puVar17 + 10);
      bVar4 = *(byte *)(iVar20 + 0x1f);
      *(char *)(iVar20 + 4) = (char)*(undefined2 *)(iVar14 + (uint)(byte)puVar17[0xf]);
      *(undefined2 *)(iVar18 + 4) = 0;
      *(char *)(iVar14 + 7) = (char)iVar14;
      uVar26 = puVar17[0xf];
      sVar11 = bVar4 - 2;
      *(short *)(iVar18 + 4) = sVar11;
      puVar32[0x3c0] = (char)uVar26;
      uVar21 = (uint)*(byte *)(bVar4 + 0x1d);
      uVar8 = (undefined1)*(undefined2 *)(iVar18 + (uint)(byte)puVar17[0xf]);
      *(undefined1 *)(uVar21 + 0x15) = uVar8;
      uVar26 = puVar17[0xf];
      *puVar17 = (ushort)(byte)uVar26;
      *(short *)(iVar18 + 4) = sVar11;
      *(undefined1 *)((byte)uVar26 + 0x16) = uVar8;
      *(short *)(iVar18 + 4) = sVar11;
      *(char *)(iVar29 + 0x19) = (char)(puVar32 + 0x3b0);
      iVar20 = (int)uVar21 >> 2;
      uVar9 = (undefined2)iVar20;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *puVar17 = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      puVar17[0x10] = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *puVar17 = (ushort)puVar17;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      puVar17[0x10] = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      bVar4 = *(byte *)(*(byte *)(uVar21 + 0x18) + 0x1e);
      *(undefined2 *)(iVar18 + 4) = uVar9;
      puVar17[0xd] = (ushort)bVar4;
      iVar14 = *(int *)((uint)(byte)puVar17[0xf] + iVar20);
      *(short *)(iVar14 + 0x1e) = (short)iVar14;
      *(short *)(iVar18 + 0x26) = (short)*(undefined4 *)((int)puVar17 + iVar20);
      iVar14 = *(int *)((int)puVar17 + iVar20);
      *(ushort *)(iVar18 + 0x28) = (ushort)(byte)puVar17[0xf];
      *(short *)(iVar14 + 0x28) = (short)*(undefined4 *)(iVar18 + iVar20);
      bVar4 = *(byte *)(iVar20 + 0x1f);
      uVar26 = (ushort)*(undefined4 *)(iVar18 + iVar20);
      puVar17[0x15] = uVar26;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(ushort *)(bVar4 + 0x2e) = uVar26;
      *(ushort *)(iVar20 + 0x34) = uVar26;
      *(ushort *)(iVar29 + 0x36) = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(short *)(iVar18 + 0x38) = (short)(puVar32 + 0x3b0);
      *(short *)(iVar29 + 0x38) = (short)(puVar32 + 0x3b0);
      *(short *)((byte)puVar17[0xf] + 0x3c) = (short)*(undefined4 *)(iVar18 + iVar20);
      *puVar17 = (ushort)(byte)puVar17[0xf];
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      bVar4 = *(byte *)(iVar20 + 0x1f);
      sVar11 = (ushort)bVar4 << 2;
      *(short *)(iVar18 + 4) = sVar11;
      *(short *)(iVar18 + 4) = sVar11;
      *(short *)(iVar18 + 4) = sVar11;
      iVar29 = (uint)bVar4 << 0xc;
      uVar9 = (undefined2)iVar29;
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(uint *)(puVar32 + 0x480) = (uint)(byte)puVar17[0xf];
      *(int *)(puVar32 + 0x4b0) = iVar18;
      *(undefined4 *)(puVar32 + 0x430) = *(undefined4 *)((int)(puVar32 + 0x3b0) * 2);
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(int *)(puVar32 + 0x480) = iVar29;
      puVar17[0x10] = (ushort)(puVar32 + 0x3b0);
      *(undefined2 *)(iVar18 + 4) = uVar9;
      *(undefined2 *)(iVar18 + 4) = 0;
      sVar11 = (short)*(undefined4 *)(puVar32 + 0x160) + 2;
      *(short *)(iVar18 + 4) = sVar11;
      uRam0ca3358c = (ushort)bRam0ca335aa;
      *(short *)(iVar18 + 4) = sVar11;
      *(short *)(iVar18 + 4) = sVar11;
      puVar19 = puVar32 + 0x450;
      uRam0ca335f4 = (ushort)bRam0ca33612;
      puVar1 = puVar32 + 0x3b0;
      puVar2 = puVar32 + 0x490;
      puVar37 = (undefined4 *)(puVar32 + 0x50);
      puVar25 = (undefined4 *)(puVar32 + 0x50);
      uRam0ca33440 = SUB42(puVar2,0);
      if (*(int *)(puVar19 + (int)puVar1) == 0) {
code_r0x0ca3331a:
        *(undefined1 **)(puVar32 + 0x4c) = puVar19;
        uVar22 = *(undefined4 *)(puVar19 + (int)puVar1);
        *(undefined1 **)(puVar32 + 0x48) = puVar1;
        *(undefined4 *)(puVar32 + 0x44) = 0xca3343c;
        bVar4 = puVar32[0x4af];
        *(undefined1 **)(puVar32 + 0x40) = puVar2;
        puVar37 = (undefined4 *)(puVar32 + 0x3c);
        *puVar37 = puVar19;
      }
      else {
        uVar22 = *(undefined4 *)(puVar19 + (int)puVar1);
        bVar4 = puVar32[0x4af];
        if (bRam0ca33612 != 0) {
          uRam0ca33614 = (ushort)bRam0ca33612;
          bVar4 = puVar32[0x4af];
          if (*(int *)(puVar19 + (int)puVar1) == 0) goto code_r0x0ca33350;
          if (bRam0ca33612 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (*(int *)(puVar1 + *(int *)(puVar19 + (int)puVar1)) == 0) {
            uRam0ca335f4 = (ushort)bRam0ca33612;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          goto code_r0x0ca3331a;
        }
      }
      puVar37[-1] = puVar2;
      puVar37[-2] = uVar22;
      puVar37[-3] = puVar19;
      puVar37[-4] = puVar2;
      puVar37[-5] = puVar1;
      puVar37[-6] = (uint)bVar4;
      puVar37[-7] = in_lr;
      puVar37[-8] = (uint)bVar4;
      puVar25 = puVar37 + -9;
      *puVar25 = puVar19;
      uVar22 = *(undefined4 *)(puVar32 + 0xca339a4);
      bVar4 = puVar32[0x4af];
code_r0x0ca33350:
      puVar25[-1] = in_lr;
      puVar25[-2] = puVar2;
      uRam0ca335f4 = (ushort)bRam0ca33612;
      puVar25[-3] = in_lr;
      puVar25[-4] = puVar2;
      puVar25[-5] = (uint)bVar4;
      puVar25[-6] = uVar22;
      bVar4 = puVar32[0x4af];
      puVar25[-7] = in_lr;
      puVar25[-8] = puVar2;
      puVar25[-9] = puVar1;
      puVar25[-10] = (uint)bVar4;
      puVar25[-0xb] = uVar22;
      uRam0ca33614 = (short)puVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar24 = (uint)*(byte *)(uVar21 + 0x1e);
    uVar12 = *(ushort *)(iVar18 + (int)puVar25);
    uVar21 = (uint)uVar12;
    bVar4 = *(byte *)(uVar24 + 0x1f);
    puVar1 = puVar32 + 0xf0;
    if (!bVar34) goto code_r0x0ca32ddc;
    bVar5 = *(byte *)(uVar21 + 0x1e);
    puVar17[0x10] = (ushort)iVar29;
    *(ushort *)(iVar18 + 4) = (ushort)bVar5;
    if (bVar35) goto code_r0x0ca32dec;
    uVar24 = (uint)*(byte *)(*(byte *)(uVar21 + 0x1e) + 0x1f);
    if (bVar35) {
      *(ushort *)(iVar18 + 4) =
           (ushort)*(byte *)(*(ushort *)((int)puVar17 + (uint)*(byte *)(uVar21 + 0x1e)) + 0x1e);
      return;
    }
    bVar4 = *(byte *)(uVar21 + 0x1e);
    *puVar17 = uVar12;
    *(ushort *)(iVar18 + 4) = (ushort)bVar4;
    if (!bVar35) goto code_r0x0ca32f34;
    uVar26 = (ushort)*(byte *)(uVar21 + 0x1e);
    piVar23 = (int *)(puVar32 + 0x3b0);
    *(ushort *)(iVar18 + 4) = uVar26;
    if (!bVar35 || bVar34) goto code_r0x0ca32dcc;
    bVar4 = *(byte *)(uVar21 + 0x1e);
    *puVar17 = uVar12;
    *(ushort *)(iVar18 + 4) = (ushort)bVar4;
    if (!bVar35 || bVar34) goto code_r0x0ca32df4;
    uVar30 = (uint)*(byte *)(uVar21 + 0x1e);
    uVar21 = (uint)*(ushort *)(uVar30 + uVar24);
    bVar4 = *(byte *)(uVar30 + 0x1f);
    if (bVar35 && !bVar34) {
      *(undefined2 *)(iVar18 + 4) = 0;
      goto code_r0x0ca33054;
    }
    piVar23 = (int *)(uint)*(ushort *)((int)puVar25 * 2);
  } while( true );
}

