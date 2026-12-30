// car_ctrl_navi_on_vibrate @ 0xca28bac  (FUN_0c3a2658)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca2906e) */
/* WARNING: Removing unreachable block (ram,0x0ca29076) */
/* WARNING: Removing unreachable block (ram,0x0ca2907e) */
/* WARNING: Removing unreachable block (ram,0x0ca29086) */
/* WARNING: Removing unreachable block (ram,0x0ca290a6) */
/* WARNING: Removing unreachable block (ram,0x0ca290ae) */
/* WARNING: Removing unreachable block (ram,0x0ca290b6) */
/* WARNING: Removing unreachable block (ram,0x0ca290be) */
/* WARNING: Removing unreachable block (ram,0x0ca29180) */
/* WARNING: Removing unreachable block (ram,0x0ca290c6) */
/* WARNING: Removing unreachable block (ram,0x0ca290ce) */
/* WARNING: Removing unreachable block (ram,0x0ca290d0) */
/* WARNING: Removing unreachable block (ram,0x0ca290d6) */
/* WARNING: Removing unreachable block (ram,0x0ca290d8) */
/* WARNING: Removing unreachable block (ram,0x0ca290de) */
/* WARNING: Removing unreachable block (ram,0x0ca28c98) */
/* WARNING: Removing unreachable block (ram,0x0ca29128) */
/* WARNING: Removing unreachable block (ram,0x0ca28f66) */
/* WARNING: Globals starting with '_' overlap smaller FUN_0c1093f8 at the same address */

void car_ctrl_navi_on_vibrate(int *param_1,int *param_2,int *param_3,int param_4)

{
  code *pcVar1;
  byte bVar2;
  ushort uVar3;
  ushort uVar4;
  undefined1 uVar5;
  short sVar6;
  undefined2 uVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  uint unaff_r4;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  uint unaff_r5;
  uint uVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  int unaff_r7;
  int iVar19;
  undefined4 *puVar20;
  int in_lr;
  char in_OV;
  bool bVar21;
  bool bVar22;
  
  do {
    *(int *)((int)register0x00000054 + -4) = in_lr;
    *(int *)((int)register0x00000054 + -8) = unaff_r7;
    *(uint *)((int)register0x00000054 + -0xc) = unaff_r4;
    *(int *)((int)register0x00000054 + -0x10) = (int)param_3;
    *(short *)(param_3 + 1) = (short)(unaff_r5 >> 2);
    if (param_1 != (int *)0x0) goto LAB_0ca28be0;
    do {
      *(undefined2 *)(param_3 + 1) = 0;
      software_bkpt(0x14);
      bVar2 = *(byte *)(unaff_r5 + 0x1d);
      *(undefined2 *)(param_3 + 1) = 0;
      *param_1 = param_4;
      param_1[1] = (uint)bVar2;
      param_1 = param_1 + 2;
      sVar6 = (short)unaff_r5 - (short)param_3;
      *(short *)(param_3 + 1) = sVar6;
      *(short *)(param_3 + 5) = sVar6;
      unaff_r5 = *(uint *)(*param_3 + 4);
      param_4 = *param_3 + 8;
      in_OV = SBORROW4(unaff_r5,2);
      *(short *)(param_3 + 5) = (short)unaff_r5 + -2;
      param_3 = param_3 + 4;
LAB_0ca28be0:
      do {
        *(undefined2 *)(param_3 + 1) = 0;
      } while ((unaff_r5 & 0x3fff) == 0);
      *(undefined2 *)(param_3 + 1) = 0;
    } while ((unaff_r5 & 0x40) == 0);
    iVar19 = (int)unaff_r5 >> 0x1a;
    *(short *)(param_3 + 1) = (short)((int)unaff_r5 >> 0x1a);
    if (in_OV != '\0') {
LAB_0ca28c38:
      uVar7 = (undefined2)iVar19;
      *(undefined2 *)(param_3 + 1) = uVar7;
      *(undefined2 *)(param_3 + 1) = uVar7;
      *(undefined2 *)(param_3 + 1) = uVar7;
      *(int **)((int)register0x00000054 + 0x130) = param_1;
      *(undefined2 *)(param_3 + 1) = uVar7;
      *(undefined2 *)(param_3 + 1) = 0x70;
      *(int **)((int)register0x00000054 + 0x100) = param_1;
      *(int **)((int)register0x00000054 + 0x110) = param_1;
      *(int **)((int)register0x00000054 + 0x120) = param_1;
      *(int **)((int)register0x00000054 + 0x130) = param_1;
      *(undefined2 *)(param_3 + 1) = 0x70;
      *(undefined2 *)(param_3 + 1) = 0x70;
      *(int **)((int)register0x00000054 + 0x100) = param_1 + 0x37;
      bVar2 = *(byte *)(bRam0000008f + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0x70;
      param_1 = param_1 + 8;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0x70;
      iVar19 = (int)(uint)*(byte *)(bVar2 + 0x1d) >> 2;
      *(short *)(param_3 + 0x22) = (short)iVar19;
      *(int **)((int)register0x00000054 + 0xb0) = param_1;
      uVar15 = (uint)*(byte *)(*(byte *)(iVar19 + 0x1f) + 0x1d);
      *(short *)(param_3 + 0x22) = (short)((int)uVar15 >> 2);
      *(ushort *)(param_3 + 0x22) = *(byte *)(uVar15 + 0x1d) - 2;
      *(short *)(param_2 + 8) = (short)param_2;
      *(undefined2 *)(param_3 + 0x22) = 0x12af;
      *(short *)param_2 = (short)param_1;
      *(undefined2 *)(param_3 + 0x22) = 0x8e6c;
      *(int **)((int)register0x00000054 + 0x40) = param_1;
      bVar2 = *(byte *)(_DAT_0ca29198 + 0x1f);
      *(int **)((int)param_2 + _DAT_0ca29198) = param_1;
      uVar15 = (uint)*(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      uVar5 = (undefined1)((uint)((int)register0x00000054 + 0x2b0) & (uint)param_1);
      *(undefined1 *)(param_2 + uVar15 * 0x1000000) = uVar5;
      bVar2 = *(byte *)(uVar15 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(undefined1 *)(param_4 + -0x188 + ((uint)((int)register0x00000054 + 0x2b0) & (uint)param_1))
           = uVar5;
      puVar16 = (undefined1 *)(uint)*(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      *puVar16 = uVar5;
      bVar2 = puVar16[0x1d];
      *(undefined2 *)(param_3 + 0x22) = 0;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(ushort *)(param_3 + 0x22) = (ushort)bVar2 * 0x400;
      iVar19 = *(int *)((uint)bVar2 * 0x800);
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      uVar4 = *(ushort *)((int)param_2 + iVar19);
      uVar15 = (uint)uVar4;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      iVar19 = (int)(short)param_3[0x21];
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      param_2[8] = iVar19;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      param_3[0x2d] = uVar15;
      uVar17 = (uint)*(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(uint *)(uVar17 + 0x48) = uVar15;
      bVar2 = *(byte *)(uVar17 + 0x1d);
      *(ushort *)(param_3 + 0x22) = (ushort)(bVar2 >> 2);
      *(int *)(uVar15 + 0x68) = iVar19;
      uVar17 = (uint)*(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      iVar19 = *(int *)(uVar17 * 0x40000 + 0x18);
      bVar2 = *(byte *)(uVar17 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      uVar8 = *(undefined4 *)(iVar19 + 0x3c);
      bVar2 = *(byte *)(bVar2 + 0x1d);
      sVar6 = (short)(param_3 + 0x21);
      *(ushort *)(param_3 + 0x22) = (ushort)bVar2 + sVar6;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      uVar17 = (uint)*(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(char *)(uVar17 + 0xe) = (char)uVar8;
      bVar2 = *(byte *)(uVar17 + 0x1d);
      *(ushort *)(param_3 + 0x22) = (ushort)bVar2 << 10;
      *(char *)(uVar15 + 0x11) = (char)uVar4;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(ushort *)(param_3 + 0x22) = (ushort)(bVar2 >> 2);
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(ushort *)(bVar2 + 0x34) = uVar4;
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(undefined2 *)(param_3 + 0x22) = 0;
      uVar4 = *(ushort *)(param_2 + 0xf);
      bVar2 = *(byte *)(bRam0000001d + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      *(uint *)((int)register0x00000054 + 0xa0) = (uint)uVar4;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(ushort *)(param_3 + 0x22) = bVar2 - 2;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(undefined2 *)(param_3 + 0x22) = 0;
      bVar2 = *(byte *)(bVar2 + 0x1d);
      *(ushort *)(param_3 + 0x22) = (ushort)bVar2 - sVar6;
      piVar11 = (int *)((int)register0x00000054 + 0x220);
      uVar17 = (uint)*(byte *)(bVar2 + 0x1d);
      puVar20 = (undefined4 *)(uVar17 - 2);
      uVar7 = SUB42(puVar20,0);
      *(undefined2 *)((int)register0x00000054 + 0x224) = uVar7;
      piVar9 = (int *)(uint)*(ushort *)(*(byte *)(uVar17 + 0x1d) + 0x38);
      bVar2 = *(byte *)(*(byte *)(uVar17 + 0x1d) + 0x1d);
      *(undefined2 *)((int)register0x00000054 + 0x224) = uVar7;
      uVar18 = (uint)*(byte *)(bVar2 + 0x1d);
      uVar15 = uVar18 * 0x40000000;
      *(undefined2 *)((int)register0x00000054 + 0x224) = uVar7;
      if ((undefined1 *)register0x00000054 == (undefined1 *)0xfffffc40) {
        if (-1 < (int)(uVar15 - 0xaf)) {
          piVar9 = (int *)(uint)*(ushort *)(uVar17 + 0x34);
        }
        bVar2 = *(byte *)(*(byte *)(uVar17 + 0x1d) + 0x1d);
        *piVar9 = (int)piVar11;
        piVar9[1] = 0;
        uVar18 = (uint)*(byte *)(bVar2 + 0x1d);
        piVar9[2] = 0;
        piVar9[3] = uVar18;
        piVar9[4] = (int)puVar20;
        uVar4 = *(ushort *)(*(byte *)(uVar18 + 0x1d) + 0x36);
        piVar9[5] = (int)piVar11;
        piVar9[6] = 0;
        piVar9[7] = (uint)uVar4;
        piVar9[8] = uVar15;
        piVar9[9] = (int)puVar20;
        bVar2 = *(byte *)(uVar17 + 0x1d);
        *param_2 = (int)piVar11;
        param_2[1] = uVar15;
        param_2 = param_2 + 2;
        uVar17 = (uint)*(byte *)(bVar2 + 0x1d);
        iVar19 = uVar17 << 0x1a;
        *piVar11 = (int)piVar11;
        uVar4 = *(ushort *)(*(byte *)(uVar17 + 0x1d) + 0x36);
        *piVar11 = (int)piVar11;
        goto LAB_0ca28fc0;
      }
      uVar17 = (uint)*(byte *)(uVar18 + 0x1d);
      puVar20 = (undefined4 *)(uVar17 << 0x12);
      *(undefined2 *)((int)register0x00000054 + 0x224) = 0;
      puVar13 = (uint *)0x0;
      uVar17 = (uint)*(byte *)(uVar17 + 0x1d);
      *(undefined2 *)((int)register0x00000054 + 0x224) = 0;
      break;
    }
    *(int **)((int)register0x00000054 + 0xd0) = param_2;
    uVar15 = (uint)*(byte *)(iVar19 + 0x1f);
    iVar19 = uVar15 * 0x4000000;
    *(undefined2 *)(param_3 + 1) = 0;
    if (iVar19 < 0) {
LAB_0ca28c20:
      *(undefined2 *)(param_3 + 1) = 0;
      *(short *)(param_3 + 1) = (short)((int)uVar15 >> 2);
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x88,0xca28c2c);
      (*pcVar1)();
    }
    bVar21 = uVar15 == 0;
    *(undefined2 *)(param_3 + 1) = 0;
    *(int **)((int)register0x00000054 + 0xa0) = param_2;
    if (!bVar21) goto LAB_0ca28c38;
    *(int **)((int)register0x00000054 + 0xb0) = param_2;
    bVar2 = *(byte *)(iVar19 + 0x1f);
    uVar15 = (uint)bVar2;
    if (bVar21) goto LAB_0ca28c20;
    *(undefined2 *)(param_3 + 1) = 0;
    *(int **)((int)register0x00000054 + 0x1e0) = param_2;
    *(undefined2 *)(param_3 + 1) = 0;
    *(int **)((int)register0x00000054 + 0x2a0) = param_3;
    *(undefined2 *)(param_3 + 1) = 0;
    *(int **)((int)register0x00000054 + 0xa0) = (int *)((int)register0x00000054 + 0x2b0);
    *(undefined2 *)(param_3 + 1) = 0;
    *(int **)((int)register0x00000054 + 800) = (int *)((int)register0x00000054 + 0x2b0);
    *(ushort *)(param_3 + 1) = (ushort)bVar2 << 4;
    param_1 = *(int **)((int)register0x00000054 + 0x40);
    *(ushort *)(param_3 + 1) = (ushort)bVar2 << 4;
    param_2 = *(int **)((int)register0x00000054 + 0x110);
    *(ushort *)(param_3 + 1) = (ushort)bVar2 << 0xe;
    *(undefined2 *)(param_3 + 1) = 0;
    *(short *)(param_3 + 1) = (short)(uVar15 * 0x4000);
    *(int **)((int)register0x00000054 + 0x220) = param_2;
    unaff_r5 = (uint)*(byte *)(uVar15 * 0x4000 + 0x1f);
    bVar2 = *(byte *)(unaff_r5 + 0x1d);
    unaff_r7 = unaff_r5 << 2;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    if (param_1 != (int *)0x0) {
      bVar2 = *(byte *)(unaff_r5 + 0x1d);
      unaff_r7 = unaff_r5 << 0x12;
    }
    unaff_r4 = (uint)bVar2;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x10);
  } while( true );
LAB_0ca28fd6:
  bVar2 = *(byte *)(uVar17 + 0x1d);
  *(short *)(param_2 + 8) = (short)piVar9;
  uVar7 = SUB42(puVar20,0);
  *(undefined2 *)(piVar11 + 1) = uVar7;
  *puVar13 = (uint)bVar2;
  puVar13[1] = uVar15;
  bVar2 = *(byte *)(bVar2 + 0x1d);
  *(undefined2 *)(piVar11 + 1) = uVar7;
  *(uint *)(uint)bVar2 = uVar15;
  bVar21 = SBORROW4((int)piVar9,0xaf);
  *(undefined2 *)(piVar11 + 1) = uVar7;
  *puVar20 = piVar11;
  puVar20[1] = puVar13 + 2;
  puVar20[2] = puVar20;
  *(undefined2 *)(piVar11 + 1) = uVar7;
  piVar11 = (int *)*piVar9;
  piVar9 = piVar9 + 3;
LAB_0ca28ff8:
  piVar10 = param_2;
  *(short *)piVar10 = (short)piVar9;
  *(short *)(piVar11 + 1) = (short)puVar20;
  *(short *)(*piVar9 + 4) = (short)piVar9[1];
  uVar7 = *(undefined2 *)((int)piVar9 + 0x3e);
  piVar11 = (int *)piVar10[4];
  param_2 = piVar10 + 6;
  *(undefined2 *)(*piVar10 + 4) = 0;
  iVar19 = *piVar11;
  iVar14 = piVar11[1];
  *(short *)param_2 = (short)param_2;
  *(undefined2 *)(iVar19 + 4) = 0;
  *(short *)(iVar19 + 4) = (short)*(undefined4 *)(iVar14 + 8);
  iVar14 = iRam00000004;
  sVar6 = (short)iRam00000004;
  bVar2 = *(byte *)(*(byte *)(iRam00000004 + 0x1f) + 0x1d);
  *(undefined2 *)(piVar10 + 0xe) = uVar7;
  *(short *)(iVar19 + 4) = sVar6 + 4;
  iVar19 = *(int *)(iVar14 + 8);
  uVar15 = 8;
  uVar3 = *(ushort *)(*(byte *)(bVar2 + 0x1d) + 0x34);
  piVar9 = (int *)(uint)uVar3;
  piVar11 = *(int **)(iVar14 + 0xc);
  uVar17 = (uint)*(byte *)(*(int *)(iVar14 + 0x10) + 0x1d);
  puVar20 = (undefined4 *)(uVar17 * 4);
  bVar22 = uVar17 != 0;
  uVar7 = SUB42(puVar20,0);
  *(undefined2 *)(piVar11 + 1) = uVar7;
  if (bVar22) {
    bVar2 = *(byte *)(uVar17 + 0x1d);
    piVar12 = (int *)((int)register0x00000054 + 0x2b0);
    *(undefined2 *)(piVar11 + 1) = uVar7;
    uVar15 = 8;
    if (bVar22) goto code_r0x0ca2904e;
    goto LAB_0ca28fd0;
  }
  uVar4 = *(ushort *)((int)puVar20 + 0x32);
  bVar2 = *(byte *)((int)puVar20 + 0x1f);
  if (bVar21) {
    *(ushort *)(piVar10 + 0xe) = uVar3;
    *(undefined2 *)(piVar11 + 1) = uVar7;
    puVar20 = (undefined4 *)((uint)*(byte *)(*(byte *)((int)puVar20 + 0x1f) + 0x1d) << 10);
    *(short *)(piVar11 + 1) = (short)puVar20;
LAB_0ca28fc0:
    piVar9 = (int *)(uint)*(ushort *)(uVar15 + 0x36);
    *piVar11 = (int)piVar11;
    piVar11[1] = iVar19;
    piVar11[2] = (uint)uVar4;
    piVar11[3] = (int)puVar20;
    goto LAB_0ca28fc8;
  }
  goto LAB_0ca29068;
code_r0x0ca2904e:
  *(undefined2 *)(piVar11 + 1) = uVar7;
  if (!bVar22) goto code_r0x0ca29056;
  goto LAB_0ca28ff8;
code_r0x0ca29056:
  bVar2 = *(byte *)(*(byte *)((int)puVar20 + 0x1f) + 0x1d);
  *(short *)(piVar10 + 0xe) = (short)iVar19;
  *(undefined2 *)(piVar11 + 1) = uVar7;
  bVar2 = *(byte *)(bVar2 + 0x1d);
LAB_0ca29068:
  uVar15 = (uint)(bVar2 >> 6);
  *(undefined2 *)(piVar11 + 1) = uVar7;
LAB_0ca28fc8:
  piVar12 = (int *)(uint)*(ushort *)(uVar15 + 0x36);
  bVar2 = *(byte *)((int)puVar20 + 0x1f);
  *piVar11 = (int)piVar11;
  piVar11[1] = uVar15;
  piVar11[2] = (int)puVar20;
  bVar2 = *(byte *)(bVar2 + 0x1d);
LAB_0ca28fd0:
  uVar17 = (uint)bVar2 << 10;
  *(short *)(piVar11 + 1) = (short)puVar20;
  *piVar12 = (int)piVar11;
  piVar12[1] = iVar19;
  piVar12[2] = uVar17;
  puVar13 = (uint *)(piVar12 + 3);
  goto LAB_0ca28fd6;
}


