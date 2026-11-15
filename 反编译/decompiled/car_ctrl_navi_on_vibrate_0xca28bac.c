/* car_ctrl_navi_on_vibrate @ 0xca28bac */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca290c2) */
/* WARNING: Removing unreachable block (ram,0x0ca290ca) */
/* WARNING: Removing unreachable block (ram,0x0ca290d2) */
/* WARNING: Removing unreachable block (ram,0x0ca290da) */
/* WARNING: Removing unreachable block (ram,0x0ca290fa) */
/* WARNING: Removing unreachable block (ram,0x0ca29102) */
/* WARNING: Removing unreachable block (ram,0x0ca2910a) */
/* WARNING: Removing unreachable block (ram,0x0ca29112) */
/* WARNING: Removing unreachable block (ram,0x0ca291d4) */
/* WARNING: Removing unreachable block (ram,0x0ca2911a) */
/* WARNING: Removing unreachable block (ram,0x0ca29122) */
/* WARNING: Removing unreachable block (ram,0x0ca2912a) */
/* WARNING: Removing unreachable block (ram,0x0ca2912c) */
/* WARNING: Removing unreachable block (ram,0x0ca29132) */
/* WARNING: Removing unreachable block (ram,0x0ca28cec) */
/* WARNING: Removing unreachable block (ram,0x0ca2917c) */
/* WARNING: Removing unreachable block (ram,0x0ca28fba) */

void car_ctrl_navi_on_vibrate(undefined4 param_1,undefined4 param_2,int *param_3,int param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  ushort uVar4;
  ushort uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  short sVar8;
  int *piVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  uint *puVar15;
  int iVar16;
  int unaff_r5;
  uint uVar17;
  undefined1 *puVar18;
  uint uVar19;
  uint uVar20;
  int unaff_r7;
  int iVar21;
  undefined4 *puVar22;
  int in_lr;
  char in_OV;
  bool bVar23;
  bool bVar24;
  
  do {
    uVar7 = (undefined2)unaff_r7;
    *(undefined2 *)(param_3 + 1) = uVar7;
    *(int **)((int)register0x00000054 + 0x2b0) = param_3;
    *(undefined2 *)(param_3 + 1) = uVar7;
    *(int **)((int)register0x00000054 + 0xb0) = (int *)((int)register0x00000054 + 0x2c0);
    *(undefined2 *)(param_3 + 1) = uVar7;
    *(int **)((int)register0x00000054 + 0x330) = (int *)((int)register0x00000054 + 0x2c0);
    uVar7 = (undefined2)(unaff_r5 << 2);
    *(undefined2 *)(param_3 + 1) = uVar7;
    piVar9 = *(int **)((int)register0x00000054 + 0x50);
    *(undefined2 *)(param_3 + 1) = uVar7;
    piVar12 = *(int **)((int)register0x00000054 + 0x120);
    *(short *)(param_3 + 1) = (short)(unaff_r5 << 0xc);
    *(undefined2 *)(param_3 + 1) = 0;
    *(short *)(param_3 + 1) = (short)(unaff_r5 * 0x1000);
    *(int **)((int)register0x00000054 + 0x230) = piVar12;
    bVar2 = *(byte *)(unaff_r5 * 0x1000 + 0x1f);
    uVar17 = (uint)bVar2;
    bVar3 = *(byte *)(uVar17 + 0x1d);
    iVar21 = uVar17 << 2;
    *(short *)(param_3 + 1) = (short)iVar21;
    if (piVar9 != (int *)0x0) {
      bVar3 = *(byte *)(uVar17 + 0x1d);
      iVar21 = uVar17 << 0x12;
    }
    *(short *)(param_3 + 1) = (short)iVar21;
    *(int *)((int)register0x00000054 + -4) = in_lr;
    *(int *)((int)register0x00000054 + -8) = iVar21;
    *(uint *)((int)register0x00000054 + -0xc) = (uint)bVar3;
    *(int *)((int)register0x00000054 + -0x10) = (int)param_3;
    *(ushort *)(param_3 + 1) = (ushort)(bVar2 >> 2);
    if (piVar9 != (int *)0x0) goto LAB_0ca28c34;
    do {
      *(undefined2 *)(param_3 + 1) = 0;
      software_bkpt(0x14);
      bVar2 = *(byte *)(uVar17 + 0x1d);
      *(undefined2 *)(param_3 + 1) = 0;
      *piVar9 = param_4;
      piVar9[1] = (uint)bVar2;
      piVar9 = piVar9 + 2;
      sVar8 = (short)uVar17 - (short)param_3;
      *(short *)(param_3 + 1) = sVar8;
      *(short *)(param_3 + 5) = sVar8;
      uVar17 = *(uint *)(*param_3 + 4);
      param_4 = *param_3 + 8;
      in_OV = SBORROW4(uVar17,2);
      *(short *)(param_3 + 5) = (short)uVar17 + -2;
      param_3 = param_3 + 4;
LAB_0ca28c34:
      do {
        *(undefined2 *)(param_3 + 1) = 0;
      } while ((uVar17 & 0x3fff) == 0);
      *(undefined2 *)(param_3 + 1) = 0;
    } while ((uVar17 & 0x40) == 0);
    unaff_r7 = (int)uVar17 >> 0x1a;
    *(short *)(param_3 + 1) = (short)((int)uVar17 >> 0x1a);
    if (in_OV != '\0') {
code_r0x0ca28c8c:
      uVar7 = (undefined2)unaff_r7;
      *(undefined2 *)(param_3 + 1) = uVar7;
      *(undefined2 *)(param_3 + 1) = uVar7;
      *(undefined2 *)(param_3 + 1) = uVar7;
      *(int **)((int)register0x00000054 + 0x130) = piVar9;
      *(undefined2 *)(param_3 + 1) = uVar7;
      *(undefined2 *)(param_3 + 1) = 0x70;
      *(int **)((int)register0x00000054 + 0x100) = piVar9;
      *(int **)((int)register0x00000054 + 0x110) = piVar9;
      *(int **)((int)register0x00000054 + 0x120) = piVar9;
      *(int **)((int)register0x00000054 + 0x130) = piVar9;
      *(undefined2 *)(param_3 + 1) = 0x70;
      *(undefined2 *)(param_3 + 1) = 0x70;
      *(int **)((int)register0x00000054 + 0x100) = piVar9 + 0x37;
      bVar2 = *(byte *)(bRam0000008f + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0x70;
      piVar9 = piVar9 + 8;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0x70;
      iVar21 = (int)(uint)*(byte *)(bVar2 + 0x1d) >> 2;
      *(short *)(param_3 + 0x22) = (short)iVar21;
      *(int **)((int)register0x00000054 + 0xb0) = piVar9;
      uVar17 = (uint)*(byte *)(*(byte *)(iVar21 + 0x1f) + 0x1d);
      *(short *)(param_3 + 0x22) = (short)((int)uVar17 >> 2);
      *(ushort *)(param_3 + 0x22) = *(byte *)(uVar17 + 0x1d) - 2;
      *(short *)(piVar12 + 8) = (short)piVar12;
      *(undefined2 *)(param_3 + 0x22) = (undefined2)uRam0ca28f4c;
      *(short *)piVar12 = (short)piVar9;
      *(undefined2 *)(param_3 + 0x22) = (undefined2)uRam0ca29104;
      *(int **)((int)register0x00000054 + 0x40) = piVar9;
      bVar2 = *(byte *)(iRam0ca291ec + 0x1f);
      *(int **)((int)piVar12 + iRam0ca291ec) = piVar9;
      uVar17 = (uint)*(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      uVar6 = (undefined1)((uint)((int)register0x00000054 + 0x2b0) & (uint)piVar9);
      *(undefined1 *)(piVar12 + uVar17 * 0x1000000) = uVar6;
      bVar2 = *(byte *)(uVar17 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(undefined1 *)(param_4 + -0x188 + ((uint)((int)register0x00000054 + 0x2b0) & (uint)piVar9)) =
           uVar6;
      puVar18 = (undefined1 *)(uint)*(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      *puVar18 = uVar6;
      bVar2 = puVar18[0x1d];
      *(undefined2 *)(param_3 + 0x22) = 0;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(ushort *)(param_3 + 0x22) = (ushort)bVar2 * 0x400;
      iVar21 = *(int *)((uint)bVar2 * 0x800);
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      uVar5 = *(ushort *)((int)piVar12 + iVar21);
      uVar17 = (uint)uVar5;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      iVar21 = (int)(short)param_3[0x21];
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      piVar12[8] = iVar21;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      param_3[0x2d] = uVar17;
      uVar19 = (uint)*(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(uint *)(uVar19 + 0x48) = uVar17;
      bVar2 = *(byte *)(uVar19 + 0x1d);
      *(ushort *)(param_3 + 0x22) = (ushort)(bVar2 >> 2);
      *(int *)(uVar17 + 0x68) = iVar21;
      uVar19 = (uint)*(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      iVar21 = *(int *)(uVar19 * 0x40000 + 0x18);
      bVar2 = *(byte *)(uVar19 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      uVar10 = *(undefined4 *)(iVar21 + 0x3c);
      bVar2 = *(byte *)(bVar2 + 0x1d);
      sVar8 = (short)(param_3 + 0x21);
      *(ushort *)(param_3 + 0x22) = (ushort)bVar2 + sVar8;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      uVar19 = (uint)*(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(char *)(uVar19 + 0xe) = (char)uVar10;
      bVar2 = *(byte *)(uVar19 + 0x1d);
      *(ushort *)(param_3 + 0x22) = (ushort)bVar2 << 10;
      *(char *)(uVar17 + 0x11) = (char)uVar5;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(ushort *)(param_3 + 0x22) = (ushort)(bVar2 >> 2);
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(ushort *)(bVar2 + 0x34) = uVar5;
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(undefined2 *)(param_3 + 0x22) = 0;
      uVar5 = *(ushort *)(piVar12 + 0xf);
      bVar2 = *(byte *)(bRam0000001d + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(uint *)((int)register0x00000054 + 0xa0) = (uint)uVar5;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(ushort *)(param_3 + 0x22) = bVar2 - 2;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(ushort *)(param_3 + 0x22) = (ushort)bVar2 - sVar8;
      piVar9 = (int *)((int)register0x00000054 + 0x220);
      uVar17 = (uint)*(byte *)(bVar2 + 0x1d);
      puVar22 = (undefined4 *)(uVar17 - 2);
      uVar7 = SUB42(puVar22,0);
      *(undefined2 *)((int)register0x00000054 + 0x224) = uVar7;
      piVar11 = (int *)(uint)*(ushort *)(*(byte *)(uVar17 + 0x1d) + 0x38);
      bVar2 = *(byte *)(*(byte *)(uVar17 + 0x1d) + 0x1d);
      *(undefined2 *)((int)register0x00000054 + 0x224) = uVar7;
      uVar19 = (uint)*(byte *)(bVar2 + 0x1d);
      uVar20 = uVar19 * 0x40000000;
      *(undefined2 *)((int)register0x00000054 + 0x224) = uVar7;
      if ((undefined1 *)register0x00000054 == (undefined1 *)0xfffffc40) {
        piVar11 = (int *)(uint)*(ushort *)(uVar17 + 0x34);
        bVar2 = *(byte *)(*(byte *)(uVar17 + 0x1d) + 0x1d);
        *piVar11 = (int)piVar9;
        piVar11[1] = 0;
        uVar19 = (uint)*(byte *)(bVar2 + 0x1d);
        piVar11[2] = 0;
        piVar11[3] = uVar19;
        piVar11[4] = (int)puVar22;
        uVar5 = *(ushort *)(*(byte *)(uVar19 + 0x1d) + 0x36);
        piVar11[5] = (int)piVar9;
        piVar11[6] = 0;
        piVar11[7] = (uint)uVar5;
        piVar11[8] = uVar20;
        piVar11[9] = (int)puVar22;
        bVar2 = *(byte *)(uVar17 + 0x1d);
        *piVar12 = (int)piVar9;
        piVar12[1] = uVar20;
        piVar12 = piVar12 + 2;
        uVar17 = (uint)*(byte *)(bVar2 + 0x1d);
        iVar21 = uVar17 << 0x1a;
        *piVar9 = (int)piVar9;
        uVar5 = *(ushort *)(*(byte *)(uVar17 + 0x1d) + 0x36);
        *piVar9 = (int)piVar9;
        goto code_r0x0ca29014;
      }
      uVar17 = (uint)*(byte *)(uVar19 + 0x1d);
      puVar22 = (undefined4 *)(uVar17 << 0x12);
      *(undefined2 *)((int)register0x00000054 + 0x224) = 0;
      puVar15 = (uint *)0x0;
      uVar17 = (uint)*(byte *)(uVar17 + 0x1d);
      *(undefined2 *)((int)register0x00000054 + 0x224) = 0;
      break;
    }
    *(int **)((int)register0x00000054 + 0xd0) = piVar12;
    uVar17 = (uint)*(byte *)(unaff_r7 + 0x1f);
    unaff_r7 = uVar17 * 0x4000000;
    *(undefined2 *)(param_3 + 1) = 0;
    if (unaff_r7 < 0) {
code_r0x0ca28c74:
      *(undefined2 *)(param_3 + 1) = 0;
      *(short *)(param_3 + 1) = (short)((int)uVar17 >> 2);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x88,0xca28c80);
      (*pcVar1)();
    }
    bVar23 = uVar17 == 0;
    *(undefined2 *)(param_3 + 1) = 0;
    *(int **)((int)register0x00000054 + 0xa0) = piVar12;
    if (!bVar23) goto code_r0x0ca28c8c;
    *(int **)((int)register0x00000054 + 0xb0) = piVar12;
    uVar17 = (uint)*(byte *)(unaff_r7 + 0x1f);
    if (bVar23) goto code_r0x0ca28c74;
    unaff_r5 = uVar17 << 2;
    *(undefined2 *)(param_3 + 1) = 0;
    *(int **)((int)register0x00000054 + 0x1e0) = piVar12;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  } while( true );
code_r0x0ca2902a:
  bVar2 = *(byte *)(uVar17 + 0x1d);
  *(short *)(piVar12 + 8) = (short)piVar11;
  uVar7 = SUB42(puVar22,0);
  *(undefined2 *)(piVar9 + 1) = uVar7;
  *puVar15 = (uint)bVar2;
  puVar15[1] = uVar20;
  bVar2 = *(byte *)(bVar2 + 0x1d);
  *(undefined2 *)(piVar9 + 1) = uVar7;
  *(uint *)(uint)bVar2 = uVar20;
  bVar23 = SBORROW4((int)piVar11,0xaf);
  *(undefined2 *)(piVar9 + 1) = uVar7;
  *puVar22 = piVar9;
  puVar22[1] = puVar15 + 2;
  puVar22[2] = puVar22;
  *(undefined2 *)(piVar9 + 1) = uVar7;
  piVar9 = (int *)*piVar11;
  piVar11 = piVar11 + 3;
code_r0x0ca2904c:
  piVar13 = piVar12;
  *(short *)piVar13 = (short)piVar11;
  *(short *)(piVar9 + 1) = (short)puVar22;
  *(short *)(*piVar11 + 4) = (short)piVar11[1];
  uVar7 = *(undefined2 *)((int)piVar11 + 0x3e);
  piVar9 = (int *)piVar13[4];
  piVar12 = piVar13 + 6;
  *(undefined2 *)(*piVar13 + 4) = 0;
  iVar21 = *piVar9;
  iVar16 = piVar9[1];
  *(short *)piVar12 = (short)piVar12;
  *(undefined2 *)(iVar21 + 4) = 0;
  *(short *)(iVar21 + 4) = (short)*(undefined4 *)(iVar16 + 8);
  iVar16 = iRam00000004;
  sVar8 = (short)iRam00000004;
  bVar2 = *(byte *)(*(byte *)(iRam00000004 + 0x1f) + 0x1d);
  uVar20 = 8;
  *(undefined2 *)(piVar13 + 0xe) = uVar7;
  *(short *)(iVar21 + 4) = sVar8 + 4;
  iVar21 = *(int *)(iVar16 + 8);
  uVar4 = *(ushort *)(*(byte *)(bVar2 + 0x1d) + 0x34);
  piVar11 = (int *)(uint)uVar4;
  piVar9 = *(int **)(iVar16 + 0xc);
  uVar17 = (uint)*(byte *)(*(int *)(iVar16 + 0x10) + 0x1d);
  puVar22 = (undefined4 *)(uVar17 * 4);
  bVar24 = uVar17 != 0;
  uVar7 = SUB42(puVar22,0);
  *(undefined2 *)(piVar9 + 1) = uVar7;
  if (bVar24) {
    bVar2 = *(byte *)(uVar17 + 0x1d);
    piVar14 = (int *)((int)register0x00000054 + 0x2b0);
    *(undefined2 *)(piVar9 + 1) = uVar7;
    if (bVar24) goto code_r0x0ca290a2;
    goto code_r0x0ca29024;
  }
  uVar5 = *(ushort *)((int)puVar22 + 0x32);
  bVar2 = *(byte *)((int)puVar22 + 0x1f);
  if (bVar23) {
    *(ushort *)(piVar13 + 0xe) = uVar4;
    *(undefined2 *)(piVar9 + 1) = uVar7;
    puVar22 = (undefined4 *)((uint)*(byte *)(*(byte *)((int)puVar22 + 0x1f) + 0x1d) * 0x400);
    *(short *)(piVar9 + 1) = (short)puVar22;
code_r0x0ca29014:
    piVar11 = (int *)(uint)*(ushort *)(uVar20 + 0x36);
    *piVar9 = (int)piVar9;
    piVar9[1] = iVar21;
    piVar9[2] = (uint)uVar5;
    piVar9[3] = (int)puVar22;
    goto code_r0x0ca2901c;
  }
  goto code_r0x0ca290bc;
code_r0x0ca290a2:
  *(undefined2 *)(piVar9 + 1) = uVar7;
  if (!bVar24) goto code_r0x0ca290aa;
  goto code_r0x0ca2904c;
code_r0x0ca290aa:
  bVar2 = *(byte *)(*(byte *)((int)puVar22 + 0x1f) + 0x1d);
  *(short *)(piVar13 + 0xe) = (short)iVar21;
  *(undefined2 *)(piVar9 + 1) = uVar7;
  bVar2 = *(byte *)(bVar2 + 0x1d);
code_r0x0ca290bc:
  uVar20 = (uint)(bVar2 >> 6);
  *(undefined2 *)(piVar9 + 1) = uVar7;
code_r0x0ca2901c:
  piVar14 = (int *)(uint)*(ushort *)(uVar20 + 0x36);
  bVar2 = *(byte *)((int)puVar22 + 0x1f);
  *piVar9 = (int)piVar9;
  piVar9[1] = uVar20;
  piVar9[2] = (int)puVar22;
  bVar2 = *(byte *)(bVar2 + 0x1d);
code_r0x0ca29024:
  uVar17 = (uint)bVar2 << 10;
  *(short *)(piVar9 + 1) = (short)puVar22;
  *piVar14 = (int)piVar9;
  piVar14[1] = iVar21;
  piVar14[2] = uVar17;
  puVar15 = (uint *)(piVar14 + 3);
  goto code_r0x0ca2902a;
}

