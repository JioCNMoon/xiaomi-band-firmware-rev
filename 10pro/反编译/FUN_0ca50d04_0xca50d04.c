// FUN_0ca50d04 @ 0xca50d04  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca50e8e) */
/* WARNING: Removing unreachable block (ram,0x0ca50e96) */
/* WARNING: Removing unreachable block (ram,0x0ca50f38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0ca50d04(ushort *param_1,ushort *param_2,int *param_3,int *param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  ushort uVar7;
  undefined2 uVar8;
  undefined4 uVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int *piVar14;
  int *unaff_r4;
  uint *unaff_r5;
  uint uVar15;
  int iVar16;
  uint *puVar17;
  ushort uVar18;
  int *unaff_r7;
  int *piVar19;
  uint *puVar20;
  int *piVar21;
  undefined4 in_lr;
  char in_OV;
  bool bVar22;
  bool bVar23;
  int *piVar24;
  uint *puVar25;
  
code_r0x0ca50d04:
  *(undefined4 *)((int)register0x00000054 + -4) = in_lr;
  *(int **)((int)register0x00000054 + -8) = unaff_r7;
  *(uint **)((int)register0x00000054 + -0xc) = unaff_r5;
  piVar24 = (int *)((int)register0x00000054 + -0x10);
  *piVar24 = (int)param_4;
  uVar8 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 1) = uVar8;
  if (unaff_r4 == (int *)0x0) {
    unaff_r5 = (uint *)((int)unaff_r5 << 2);
  }
  *(undefined2 *)(param_3 + 1) = uVar8;
  param_1 = (ushort *)
            (((uint)param_1 >> 0x10) << 0x18 | ((uint)param_1 >> 0x18) << 0x10 |
             ((uint)param_1 & 0xff) << 8 | (uint)param_1 >> 8 & 0xff);
  param_2[0x10] = (ushort)param_1;
  *(undefined2 *)(param_3 + 1) = uVar8;
LAB_0ca50d1c:
  param_2[0x10] = (ushort)param_4;
  *(short *)(param_3 + 1) = (short)unaff_r7;
  piVar24[0x90] = (int)param_3;
  software_hlt(8);
  piVar21 = piVar24;
LAB_0ca50d30:
  *param_2 = (ushort)param_1;
  uVar8 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 1) = uVar8;
  piVar24 = unaff_r7;
  if (param_1 != (ushort *)0x0) goto LAB_0ca50d82;
  *(undefined2 *)(param_3 + 1) = uVar8;
  software_bkpt(0x34);
  *(undefined2 *)(param_3 + 1) = uVar8;
  unaff_r5 = (uint *)((int)unaff_r5 << 4);
  *(undefined2 *)(param_3 + 1) = uVar8;
  *(int **)((int)piVar21 + 0x1d0) = param_3;
  unaff_r4 = (int *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  piVar14 = piVar21;
LAB_0ca50d58:
  do {
    *(short *)(param_3 + 1) = (short)unaff_r7;
    param_2[0x10] = (ushort)param_1;
LAB_0ca50d62:
    *(short *)(param_3 + 1) = (short)unaff_r7;
    *param_3 = (int)param_3;
    param_3[1] = (int)unaff_r4;
    bVar2 = *(byte *)((int)param_2 + 0x1f);
    piVar21 = piVar14;
LAB_0ca50d68:
    param_2[0x10] = (ushort)param_4;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    *param_3 = (int)param_3;
    param_3[1] = (uint)bVar2;
    bVar2 = *(byte *)((int)param_2 + 0x1f);
    *(int **)((int)piVar21 + 0x180) = param_3;
    bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
    *param_3 = (int)param_4;
    param_3[1] = (uint)bVar3;
    param_3[2] = (uint)bVar2;
    bVar2 = *(byte *)((int)param_2 + 0x1f);
    *(int **)((int)piVar21 + 400) = param_3 + 3;
    bVar3 = *(byte *)((int)unaff_r7 + 0x1f);
    param_3[3] = (int)param_4;
    param_3[4] = (uint)bVar3;
    param_3[5] = (int)unaff_r5;
    param_3[6] = (uint)bVar2;
    param_3 = param_3 + 7;
    *(int **)((int)piVar21 + 0x1a0) = param_3;
    piVar24 = unaff_r7;
LAB_0ca50d82:
    *param_4 = (int)param_3;
    param_4[1] = (int)piVar24;
    param_4 = param_4 + 2;
    bVar2 = *(byte *)((int)param_2 + 0x1f);
    uVar8 = SUB42(piVar24,0);
    *(undefined2 *)(param_3 + 1) = uVar8;
    *unaff_r5 = (uint)bVar2;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    param_2[0x10] = (ushort)param_4;
    *(undefined2 *)(param_3 + 1) = uVar8;
    unaff_r5[1] = (uint)param_4;
    unaff_r5[2] = (uint)piVar24;
    bVar2 = *(byte *)((int)param_2 + 0x1f);
    *(undefined2 *)(param_3 + 1) = uVar8;
    *piVar24 = (int)param_3;
    piVar24[1] = (int)param_4;
    piVar24[2] = (int)(piVar21 + 0xb0);
    piVar24[3] = (int)(unaff_r5 + 3);
    piVar24[4] = (uint)bVar2;
    unaff_r7 = piVar24 + 5;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    piVar21[0x54] = (int)param_3;
    *unaff_r7 = (int)param_3;
    piVar24[6] = (int)param_4;
    piVar24[7] = (uint)*(byte *)((int)piVar24 + 0x33);
    piVar24[8] = (int)unaff_r7;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    param_1 = param_1 + 8;
LAB_0ca50db0:
    *(short *)(param_3 + 1) = (short)unaff_r7;
    puVar12 = (undefined4 *)param_3[1];
    unaff_r7 = (int *)param_3[3];
    *(short *)(*param_3 + 4) = (short)unaff_r7;
    param_3 = (int *)*puVar12;
LAB_0ca50dc0:
    piVar21[0x40] = (int)param_3;
    piVar21[0x44] = (int)param_3;
    param_3 = *(int **)(uint)*(byte *)((int)unaff_r7 + 0x1f);
    bVar2 = *(byte *)((int)param_2 + 0x1f);
    unaff_r7 = (int *)(((undefined4 *)(uint)*(byte *)((int)unaff_r7 + 0x1f))[2] << 2);
    *(short *)(param_3 + 1) = (short)unaff_r7;
    iVar13 = *(int *)(uint)bVar2;
    unaff_r5 = (uint *)((int *)(uint)bVar2)[1];
    bVar2 = *(byte *)((int)param_2 + 0x1f);
LAB_0ca50dd8:
    param_2[0x10] = (ushort)iVar13;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    unaff_r7 = *(int **)(bVar2 + 8);
    bVar4 = ((uint)unaff_r5 & 0x40000000) != 0;
    bVar22 = (int)unaff_r5 << 2 < 0;
    bVar23 = (int)unaff_r5 << 2 == 0;
    uVar8 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar8;
    uVar18 = (ushort)param_1;
    piVar14 = piVar21;
    if (bVar23) goto LAB_0ca50df0;
LAB_0ca50de8:
    param_2[0x10] = uVar18;
    *(undefined2 *)(param_3 + 1) = uVar8;
    if (bVar23) goto LAB_0ca50e20;
LAB_0ca50df0:
    piVar21[0x28] = (int)param_3;
    unaff_r4 = (int *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
    if (bVar23) goto LAB_0ca50ef0;
LAB_0ca50df8:
    param_4 = (int *)((int)unaff_r5 << 2);
    *param_2 = uVar18;
    *(undefined2 *)(param_3 + 1) = uVar8;
  } while (bVar23);
  iVar13 = (int)unaff_r5 << 2;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
  param_2[0x10] = (ushort)param_2;
  *(undefined2 *)(param_3 + 1) = uVar8;
  if (bVar23) {
    bVar2 = *(byte *)((int)param_2 + 0x1f);
    piVar21[0x1c] = (int)param_3;
    if (!bVar23) goto LAB_0ca50dd8;
    *param_2 = uVar18;
    *(undefined2 *)(param_3 + 1) = uVar8;
    if (bVar4) goto LAB_0ca50e30;
  }
  while( true ) {
    piVar21[0x18] = (int)param_3;
    if (bVar4) goto LAB_0ca50ec0;
LAB_0ca50e20:
    param_4 = (int *)((int)unaff_r5 << 2);
    *(undefined2 *)(param_3 + 1) = uVar8;
    if (!bVar4) goto LAB_0ca50ed0;
    piVar21[0x14] = (int)param_3;
    if (!bVar4) break;
LAB_0ca50e30:
    param_4 = (int *)((int)unaff_r5 << 2);
    unaff_r4 = piVar21 + 0xb0;
    *(undefined2 *)(param_3 + 1) = uVar8;
    if (bVar22 == false) goto LAB_0ca50ea8;
    piVar21[0x10] = (int)param_3;
    unaff_r4 = (int *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
    if (bVar22 == false) goto LAB_0ca50d58;
    bVar2 = *(byte *)((int)param_2 + 0x1f);
    param_2[0x10] = uVar18;
    *(undefined2 *)(param_3 + 1) = uVar8;
    if (bVar22 == false) goto LAB_0ca50d68;
    piVar21[0xc] = (int)param_3;
    if (bVar22 == false) goto LAB_0ca50db0;
LAB_0ca50e50:
    bVar4 = ((uint)unaff_r5 & 0x40000000) != 0;
    bVar22 = (int)unaff_r5 << 2 < 0;
    bVar23 = (int)unaff_r5 << 2 == 0;
    *(undefined2 *)(param_3 + 1) = uVar8;
    if (bVar22) {
      piVar21[8] = (int)param_3;
LAB_0ca50e60:
      bVar4 = ((uint)unaff_r5 & 0x40000000) != 0;
      iVar13 = (int)unaff_r5 << 2;
      bVar22 = iVar13 < 0;
      bVar23 = iVar13 == 0;
      *(undefined2 *)(param_3 + 1) = uVar8;
      if (in_OV != '\0') goto LAB_0ca50ef0;
      piVar21[4] = (int)param_3;
      param_2[0x10] = (ushort)iVar13;
      *(undefined2 *)(param_3 + 1) = uVar8;
      param_2[0x10] = uVar18;
      *(undefined2 *)(param_3 + 1) = uVar8;
      param_2[0x10] = (ushort)iVar13;
      *(undefined2 *)(param_3 + 1) = uVar8;
      *(undefined2 *)(param_3 + 1) = uVar8;
      do {
        *(undefined2 *)(param_3 + 1) = uVar8;
        if (!bVar23 && bVar22 == (bool)in_OV) {
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(ushort *)(param_3 + -0x1c) = (ushort)*(byte *)((int)param_2 + 0x1f);
          param_2[0x10] = (ushort)((int)unaff_r5 << 2);
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar21[0x24] = (int)param_1;
          in_OV = SBORROW4((int)(piVar21 + 0xb0),0xfc);
          *(undefined2 *)(param_3 + -0x59) = 0;
          param_2[0x10] = 0xab;
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar21[0x18] = 0x7ffc8fdc;
          sRam809701cc = ((short)unaff_r5 + -0x74) * 4;
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar21[0x14] = 0x7ffc8e10;
          piVar21[0x18] = 0x7ffc8e10;
          piVar21[0x1c] = 0x7ffc8e10;
          piVar21[0x20] = 0x7ffc8e10;
          piVar21[0x24] = 0x7ffc8e10;
          *(ushort *)(param_3 + -0x59) = (ushort)bRam809701cb;
          piVar21[0x20] = 0x7ffc8e10;
          param_2 = (ushort *)0x809702ab;
          piVar21[0x24] = 0x7ffc8e10;
          piVar21[0x28] = 0x7ffc8e10;
          piVar21[0x24] = 0x7ffc8e10;
          uRam7ffc8f70 = (ushort)bRam809702ca;
          uRam7ffc8f68 = (ushort)bRam809702ca;
          param_3 = (int *)0x809700ab;
          piVar21[8] = 0x7ffc8e10;
          piVar21[0xc] = 0x7ffc8e10;
          piVar21[0x10] = 0x7ffc8e10;
          *(uint *)(*(byte *)(bRam809702ca + 0x1f) + 0x809705ae) =
               (uint)*(byte *)(bRam809702ca + 0x1f);
          uRamfff91fe8 = CONCAT22(uRamfff91fe8._2_2_,(short)(piVar21 + 0xb0));
          uRam012e0859 = 0x10;
          uRamdc1347f4 = 0x10;
          uVar5 = (undefined1)uRam7ffc9032;
          *(undefined1 *)((uint)*(byte *)(bRam809702ca + 0x1f) + (uint)bRam809702ca) = uVar5;
          *(undefined1 *)(bRam809702ca + 0x7ffc8ff4) = uVar5;
          uRam00000060 = (uint)bRam0093929f;
          iVar13 = 0;
          iRam0000002c = (int)(short)uRamfff91fe8;
          uRam809702ab = (ushort)bRam0093929f;
          uRam809702cb = uRam16b8003a;
          unaff_r5 = (uint *)0x0;
          uRam809700af = (ushort)bRam809702ca;
          unaff_r7 = (int *)(uint)bRam809702ca;
          uVar15 = uRam0000006c;
          uRam7ffc8ff8 = uRam00000060;
          uRam809702b3 = uRam00000060;
LAB_0ca51430:
          *(short *)(param_3 + 1) = (short)unaff_r7;
          *(char *)(uVar15 + 3) = (char)uVar15;
          uVar5 = (undefined1)*(ushort *)(iVar13 + 0x3a);
          *(undefined1 *)(*(ushort *)(iVar13 + 0x3a) + 4) = uVar5;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar6 = SUB41(piVar21 + 0xb0,0);
          *(undefined1 *)((int)piVar21 + 0x2c5) = uVar6;
          *(short *)(param_3 + 1) = (short)((int)unaff_r5 * 0x400);
          *(undefined1 *)((int)unaff_r5 * 0x400 + 7) = uVar6;
          *(short *)(param_3 + 1) = (short)((int)unaff_r5 << 2);
          *(undefined1 *)((int)param_2 + 0xd) = uVar6;
          *(undefined2 *)(param_3 + 1) = 0;
          *(undefined1 *)(param_2 + 8) = uVar6;
          param_2[0x10] = (ushort)iVar13;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)((int)param_3 + 0x12) = uVar5;
          *(undefined1 *)((int)param_3 + 0x13) = uVar5;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)(param_2 + 10) = uVar5;
          uVar5 = *(undefined1 *)(*(byte *)((int)param_2 + 0x1f) + 0x1f);
          uVar6 = (undefined1)*(ushort *)(piVar21 + 0xbe);
          *(undefined1 *)(*(ushort *)(piVar21 + 0xbe) + 0x15) = uVar6;
          *(short *)(param_3 + 1) = (short)((uint)unaff_r5 >> 2);
          *(undefined1 *)(iVar13 + 0x19) = uVar6;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)(iVar13 + 0x1b) = uVar5;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar15 = (int)unaff_r5 << 0xe;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(short *)(param_3 + 1) = (short)(uVar15 >> 2);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(short *)(param_3 + 1) = (short)(uVar15 >> 2);
          bVar2 = *(byte *)((int)unaff_r5 * 0x4000 + 0x1e);
          *(undefined2 *)(param_3 + 1) = 0;
          param_2[9] = (ushort)bVar2;
          bVar3 = *(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)bVar3;
          *(ushort *)(bVar3 + 0x16) = (ushort)bVar2;
          *(short *)(param_3 + 1) = (short)(uVar15 >> 2);
          *(ushort *)((int)unaff_r5 * 0x4000 + 0x24) = (ushort)bVar2;
          *(undefined2 *)(param_3 + 1) = 0;
          param_2[0x1b] = 0;
          *(short *)(param_3 + 1) = (short)(uVar15 >> 2);
          *(undefined2 *)(param_3 + 1) = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar18 = *(ushort *)(*(ushort *)(param_3 + 9) + 0x32);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined2 *)(param_3 + 1) = 0;
          piVar21[0x28] = (uint)uVar18;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar21[0xc4] = (uint)uVar18;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar21[0x48] = (int)param_2;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar21[0xf0] = (int)param_2;
          param_2[0x10] = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar21[0x10] = (int)param_3;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar21[0x54] = (int)param_3;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar21[0x90] = (int)param_3;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar21[0x2c] = (int)(piVar21 + 0xb0);
          *(undefined2 *)(param_3 + 1) = 0;
          piVar21[0xe0] = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          param_2[0x10] = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          iVar13 = piVar21[0xfc];
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          iVar11 = piVar21[0xfc];
          *(short *)(iVar11 + 0x20) = (short)iVar13;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)(iVar11 + 0x1f);
          iVar13 = *piVar21;
          *(undefined2 *)(iVar11 + 0x20) = 0;
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(iVar11 + 0x1f);
          iVar13 = piVar21[0xe8];
          *(undefined2 *)(iVar13 + 4) = 0;
          iVar16 = piVar21[0xb4];
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(iVar11 + 0x1f);
          *(undefined2 *)(iVar13 + 4) = 0;
          *(short *)(iVar11 + 0x20) = (short)(iVar16 << 10);
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(iVar11 + 0x1f);
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(iVar11 + 0x1f);
          *(undefined2 *)(iVar11 + 0x20) = 0x19a8;
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(iVar11 + 0x1f);
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(iVar11 + 0x1f);
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(iVar11 + 0x1f);
          *(undefined2 *)(iVar11 + 0x20) = 0x19a8;
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(iVar11 + 0x1f);
          uVar8 = *(undefined2 *)(*(byte *)(iVar11 + 0x1f) + 0x2e);
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(iVar11 + 0x1f);
          *(undefined2 *)(iVar11 + 0x20) = uVar8;
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(iVar11 + 0x1f);
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(iVar11 + 0x1f);
          piVar24 = piVar21 + 0xbc;
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)((int)piVar21 + 0x30f);
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)((int)piVar21 + 0x30f);
          puVar20 = (uint *)(piVar21 + 0xd4);
          uVar15 = (uint)*(byte *)(*(byte *)((int)piVar21 + 0x30f) + 0x1f);
          if (uVar15 == 0) {
            *(ushort *)(iVar13 + 4) = (ushort)*(byte *)((int)piVar21 + 0x30f);
            return *(undefined2 *)(piVar21[-8] + 0x2e);
          }
          piVar14 = (int *)0x67600000;
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)((int)piVar21 + 0x30f);
          bVar2 = *(byte *)((int)piVar21 + 0x30f);
          puVar17 = (uint *)0x94676000;
          *(ushort *)(iVar13 + 4) = (ushort)bVar2;
          if (uVar15 == 0) goto LAB_0ca51722;
          *(ushort *)(iVar13 + 4) = (ushort)*(byte *)((int)piVar21 + 0x30f);
          piVar21[-9] = uVar15;
          uVar18 = (ushort)*(byte *)((int)piVar21 + 0x30f);
          goto LAB_0ca516c8;
        }
LAB_0ca50eb8:
        param_2[0x10] = uVar18;
        *(undefined2 *)(param_3 + 1) = uVar8;
        if (!bVar23 && bVar22 == (bool)in_OV) {
          piVar21[0xbc] = (int)param_2;
          puVar20 = unaff_r5;
LAB_0ca50a98:
          *(short *)(param_3 + 1) = (short)unaff_r7;
          *(short *)((int)unaff_r7 + 0x36) = (short)param_1;
          *(short *)(param_3 + 1) = (short)unaff_r7;
          *(short *)(param_3 + 0xf) = (short)param_1;
          piVar21[0xfc] = (int)puVar20 << 2;
          uVar8 = (undefined2)((int)puVar20 * 0x400);
          *(undefined2 *)(param_3 + 1) = uVar8;
          piVar21[0xf8] = (int)puVar20 << 2;
          *(undefined2 *)(param_3 + 1) = uVar8;
          piVar21[0xf4] = (int)puVar20 << 2;
          piVar21[0xf8] = (int)puVar20 << 2;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(undefined2 *)(param_3 + 1) = uVar8;
          iVar13 = (int)puVar20 << 4;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(undefined2 *)(param_3 + 1) = uVar8;
          unaff_r5 = (uint *)((int)puVar20 << 0xc);
          *(undefined2 *)(param_3 + 1) = uVar8;
          uVar7 = (ushort)iVar13;
          param_2[0x10] = uVar7;
          *(undefined2 *)(param_3 + 1) = uVar8;
          piVar21[0xcc] = iVar13;
          param_2[0x10] = uVar7;
          *(undefined2 *)(param_3 + 1) = uVar8;
          uVar18 = *(ushort *)((int)param_3 + 0x3e);
          *param_2 = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          piVar21[0x88] = (uint)uVar18;
          piVar21[0xc0] = iVar13;
          piVar21[0xec] = (uint)uVar18;
          piVar21[0xc4] = iVar13;
          piVar21[0x30] = (int)param_2;
          param_2[0x10] = uVar7;
          *(undefined2 *)(param_3 + 1) = uVar8;
          piVar21[200] = (int)param_2;
          piVar21[0xc0] = iVar13;
          piVar21[0xf0] = (int)param_2;
          piVar21[0xc4] = iVar13;
          bVar2 = *(byte *)((int)puVar20 * 0x400 + 0x1f);
          piVar21[0x14] = (int)param_3;
          *(undefined2 *)(param_3 + 1) = uVar8;
          piVar21[200] = (int)param_3;
          *(undefined2 *)(param_3 + 1) = 0;
          piVar21[0xb0] = iVar13;
          unaff_r7 = (int *)((int)puVar20 * 0x400000);
          *(undefined2 *)(param_3 + 1) = 0;
          piVar21[0x9c] = (uint)bVar2;
          piVar21[0xb0] = iVar13;
          piVar21[0xb4] = (uint)*(byte *)((int)unaff_r7 + 0x1f);
          *(undefined2 *)(param_3 + 1) = 0;
          piVar21[0x44] = (int)(piVar21 + 0xb0);
LAB_0ca50b70:
          uVar8 = SUB42(unaff_r7,0);
          *(undefined2 *)(param_3 + 1) = uVar8;
          piVar21[0xc] = (int)unaff_r7;
          piVar21[0xa4] = iVar13;
          piVar21[0x3c] = (int)unaff_r7;
          piVar21[0xa8] = iVar13;
          piVar21[0xac] = (int)unaff_r7;
          *(undefined2 *)(param_3 + 1) = uVar8;
          param_2[0x10] = (ushort)iVar13;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(undefined2 *)(param_3 + 1) = uVar8;
          piVar21[0x94] = iVar13;
          iVar13 = piVar21[200];
          uVar8 = (undefined2)((int)unaff_r5 << 10);
          *(undefined2 *)(param_3 + 1) = uVar8;
          uVar18 = (ushort)iVar13;
          param_2[0x10] = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          param_2[0x10] = (ushort)piVar21[0x48];
          *(undefined2 *)(param_3 + 1) = uVar8;
          param_2[0x10] = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *param_2 = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          param_2[0x10] = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *param_2 = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *param_2 = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(undefined2 *)(param_3 + 1) = 0;
          piVar21[0x48] = (int)unaff_r5 << 2;
          iVar13 = piVar21[0x94];
          param_2[0x10] = (ushort)((int)unaff_r5 << 2);
          *(short *)(param_3 + 1) = (short)iVar13;
          *(undefined2 *)(param_3 + 1) = 0;
          param_2 = (ushort *)&LAB_0ca50e60;
          uRam0ca50c4c = (undefined2)((int)unaff_r5 << 2);
          *(undefined2 *)(param_3 + 1) = uRam0ca50c4c;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
          _LAB_0ca50e60 = 0xc58;
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
          piVar21[0xec] = 0xca50d60;
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
          piVar21[0xe8] = 0xca50d60;
          piVar21[0xec] = 0xca50d60;
          param_1 = (ushort *)(piVar21 + 0x84);
          unaff_r5 = (uint *)0x32943ac0;
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
          uRam0ca50d64 = 0x1020;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          uRam0ca50e80 = 0xe30;
          *(undefined2 *)(piVar21 + 0x35) = 0x1020;
          piVar21[0xe0] = (int)(piVar21 + 0x54);
          *(undefined2 *)(piVar21 + 0x81) = 0x1020;
          param_3 = piVar21 + 0xf4;
          *(undefined2 *)(piVar21 + 0xf5) = 0;
          piVar21[0xd4] = (int)param_3;
          piVar21[0xd8] = (int)param_3;
          *(undefined2 *)(piVar21 + 0xf5) = 0;
          piVar21[0xd4] = (int)param_3;
          param_4 = (int *)0xca50eb00;
          *(undefined2 *)(piVar21 + 0xf5) = 0;
          unaff_r7 = piVar21 + 0xec;
          piVar21[0xd0] = (int)param_3;
          piVar21[0xd4] = (int)param_3;
          piVar24 = piVar21 + -0x58;
          piVar14 = piVar21 + -0x58;
          register0x00000054 = (BADSPACEBASE *)(piVar21 + -0x58);
          uVar8 = SUB42(unaff_r7,0);
          *(undefined2 *)(piVar21 + 0xf5) = uVar8;
          if (*(char *)((int)piVar21 + 0x3cf) == '\0') goto LAB_0ca50d1c;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          uRam0ca50e80 = 0xeb00;
          *(undefined2 *)(piVar21 + 0xf5) = uVar8;
          param_4 = (int *)0xca50eb00;
          *(undefined2 *)(piVar21 + 0xf5) = uVar8;
          unaff_r4 = piVar21 + 0x58;
          *(undefined2 *)(piVar21 + 0xf5) = uVar8;
          if (param_1 == (ushort *)0x0) goto LAB_0ca50d62;
          *(undefined2 *)(piVar21 + 0xf5) = uVar8;
          goto code_r0x0ca50d04;
        }
LAB_0ca50ec0:
        piVar21[0xd0] = (int)param_2;
        if (!bVar23 && bVar22 == (bool)in_OV) goto LAB_0ca50de8;
        piVar21[0xd4] = (int)param_2;
        if (!bVar23 && bVar22 == (bool)in_OV) goto LAB_0ca50e30;
LAB_0ca50ed0:
        *param_2 = uVar18;
        *(undefined2 *)(param_3 + 1) = uVar8;
        if (!bVar23 && bVar22 == (bool)in_OV) goto LAB_0ca50e60;
LAB_0ca50ed8:
        param_2[0x10] = uVar18;
        *(undefined2 *)(param_3 + 1) = uVar8;
        if (!bVar23 && bVar22 == (bool)in_OV) goto LAB_0ca50eb8;
        while( true ) {
          *param_2 = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          if (!bVar23 && bVar22 == (bool)in_OV) goto LAB_0ca50ed8;
          param_2[0x10] = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          if (bVar23 || bVar22 != (bool)in_OV) goto LAB_0ca50f20;
LAB_0ca50ef0:
          iVar13 = (int)unaff_r5 << 2;
          piVar21[0xb8] = (int)param_2;
          if (bVar23 || bVar22 != (bool)in_OV) {
            piVar21[0xc4] = (int)param_2;
            uVar15 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
            goto LAB_0ca51430;
          }
          iVar13 = (int)unaff_r5 << 2;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          piVar21[0xbc] = (int)param_2;
          if (bVar23 || bVar22 != (bool)in_OV) {
            piVar21[0xb8] = (int)param_2;
            goto LAB_0ca50b70;
          }
          piVar21[0xc0] = (int)param_2;
          if (bVar23 || bVar22 != (bool)in_OV) {
            uVar8 = (undefined2)((uint)unaff_r5 >> 10);
            *(undefined2 *)(param_3 + 1) = uVar8;
            piVar21[0x80] = (int)param_2;
            *param_2 = uVar18;
            *(undefined2 *)(param_3 + 1) = uVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piVar21[0xc4] = (int)param_2;
          if (bVar23 || bVar22 != (bool)in_OV) goto LAB_0ca50e50;
          piVar21[200] = (int)param_2;
          if (bVar23 || bVar22 != (bool)in_OV) break;
          piVar21[0xcc] = (int)param_2;
          if (!bVar23 && bVar22 == (bool)in_OV) {
LAB_0ca50f20:
            piVar21[0xd0] = (int)param_2;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0,0xca50f24);
            (*pcVar1)();
          }
        }
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
        bVar4 = ((uint)unaff_r5 & 0x40000000) != 0;
        iVar13 = (int)unaff_r5 * 4;
        bVar22 = iVar13 < 0;
        bVar23 = iVar13 == 0;
        *(undefined2 *)(param_3 + 1) = uVar8;
        if (in_OV == '\0') {
          *(undefined2 *)(param_3 + 1) = uVar8;
          iVar11 = (int)unaff_r5 * 0x4000000;
          *(undefined2 *)(param_3 + 1) = 0;
          *(ushort **)(param_2 + 0x14) = param_1;
          *param_2 = uVar18;
          *(undefined2 *)(param_3 + 1) = 0;
          *(ushort **)(iVar13 + 0x2c) = param_1;
          *(undefined2 *)(param_3 + 1) = 0;
          param_3[0x10] = (int)(piVar21 + 0xb0);
          piVar21[0xa8] = (int)(piVar21 + 0xb0);
          bVar2 = *(byte *)(iVar11 + 0x1f);
          param_3[0x11] = (int)param_1;
          piVar21[0xac] = (uint)bVar2;
          bVar2 = *(byte *)(iVar11 + 0x1f);
          unaff_r5[0x11] = (uint)bVar2;
          piVar21[0xb0] = (uint)bVar2;
          bVar2 = *(byte *)(iVar11 + 0x1f);
          unaff_r5[0x12] = (uint)param_1;
          uVar8 = (undefined2)((int)unaff_r5 * 4);
          *(undefined2 *)(param_3 + 1) = uVar8;
          unaff_r5[0x14] = (uint)bVar2;
          piVar21[0xac] = (uint)bVar2;
          param_3[0x16] = (uint)*(byte *)((int)unaff_r5 * 4 + 0x1f);
          bVar2 = *(byte *)((int)param_2 + 0x1f);
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(ushort **)(bVar2 + 100) = param_1;
          *(undefined2 *)(param_3 + 1) = 0;
          iVar16 = (int)unaff_r5 * 4;
          uVar8 = (undefined2)iVar16;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(undefined2 *)(param_3 + 1) = uVar8;
          iVar13 = *(int *)(param_3[10] + 0x3c);
          *(undefined2 *)(param_3 + 1) = uVar8;
          piVar21[0x88] = *(int *)(param_2 + 0x24);
          bVar2 = *(byte *)((int)param_2 + 0x1f);
          piVar21[0x8c] = *(int *)(*(byte *)(iVar16 + 0x1f) + 0x48);
          iVar11 = *(int *)(bVar2 + 0x4c);
          *param_2 = (ushort)iVar13;
          *(undefined2 *)(param_3 + 1) = uVar8;
          piVar21[0x88] = *(int *)(iVar11 + 0x54);
          uVar9 = *(undefined4 *)(iVar13 + 0x58);
          piVar21[0x8c] = (uint)*(byte *)(iVar16 + 0x1f);
          param_2[0x10] = (ushort)((int)unaff_r5 << 2);
          *(undefined2 *)(param_3 + 1) = uVar8;
          param_2[0x10] = (ushort)uVar9;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *param_2 = (ushort)unaff_r5[0x1c];
          *(undefined2 *)(param_3 + 1) = uVar8;
          uVar9 = *(undefined4 *)(param_2 + 0x3c);
          bVar2 = *(byte *)((int)param_2 + 0x1f);
          uVar18 = (ushort)uVar9;
          param_2[0x10] = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          uVar5 = (undefined1)uVar9;
          *(undefined1 *)(bVar2 + 4) = uVar5;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(undefined1 *)(unaff_r5 + 2) = uVar5;
          bVar2 = *(byte *)((int)param_2 + 0x1f);
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(undefined1 *)(bVar2 + 0x10) = uVar5;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(char *)((int)unaff_r5 + 0x16) = (char)(piVar21 + 0xb0);
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(char *)((int)piVar21 + 0x2d9) = (char)(piVar21 + 0xb0);
          puVar20 = (uint *)((int)unaff_r5 * 4);
          *(undefined2 *)(param_3 + 1) = uVar8;
          param_2[0x10] = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(undefined2 *)(param_3 + 1) = uVar8;
          bVar2 = *(byte *)((int)param_3 + 0x1a);
          param_1 = (ushort *)(uint)bVar2;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *param_1 = (ushort)bVar2;
          param_2[0x10] = (ushort)bVar2;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(short *)puVar20 = (short)(piVar21 + 0xb0);
          piVar21[0x28] = (int)(piVar21 + 0xb0);
          bVar3 = *(byte *)(iVar16 + 0x1f);
          uVar18 = (ushort)bVar2;
          param_2[6] = uVar18;
          param_2[0x10] = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(ushort *)(puVar20 + 3) = (ushort)bVar3;
          unaff_r7 = (int *)((int)unaff_r5 << 0xc);
          uVar8 = SUB42(unaff_r7,0);
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(ushort *)((int)unaff_r5 * 4 + 0x1a) = (ushort)bVar3;
          *param_2 = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          param_2[0xe] = uVar18;
          *(undefined2 *)(param_3 + 1) = uVar8;
          *(ushort *)((int)unaff_r5 * 4 + 0x2c) = (ushort)bVar2;
          goto LAB_0ca50a98;
        }
        piVar21[0xe4] = (int)param_2;
        unaff_r4 = (int *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
        if (in_OV == '\0') goto LAB_0ca50dc0;
LAB_0ca50ea8:
        param_2[0x10] = (ushort)((int)unaff_r5 << 2);
        *(undefined2 *)(param_3 + 1) = uVar8;
      } while (in_OV != '\0');
      goto LAB_0ca50df8;
    }
  }
  goto LAB_0ca50d30;
LAB_0ca51722:
  *piVar14 = iVar13;
  piVar14[1] = (int)puVar17;
  piVar14[2] = (uint)bVar2;
  bVar2 = *(byte *)((int)piVar24 + 0x1f);
  *(short *)(piVar24 + 8) = (short)(piVar14 + 3);
  *(ushort *)(iVar13 + 4) = (ushort)bVar2;
  piVar14[3] = (int)puVar17;
  piVar14[4] = (int)puVar20;
  piVar14[5] = (uint)bVar2;
  bVar2 = *(byte *)((int)piVar24 + 0x1f);
  puVar12 = (undefined4 *)(uint)*(byte *)(bVar2 + 0x1f);
  *puVar12 = puVar20;
  puVar12[1] = (uint)bVar2;
  bVar2 = *(byte *)((int)piVar24 + 0x1f);
  *puVar17 = (uint)*(byte *)(bVar2 + 0x1f);
  puVar17[1] = (uint)bVar2;
  puVar25 = puVar17 + 2;
  bVar2 = *(byte *)((int)piVar24 + 0x1f);
  piVar10 = (int *)(uint)*(ushort *)(bVar2 + 0x2c);
  *puVar25 = (uint)puVar25;
  puVar17[3] = (uint)bVar2;
  bVar2 = *(byte *)((int)piVar24 + 0x1f);
  bVar3 = *(byte *)(bVar2 + 0x1f);
  *puVar25 = (uint)puVar25;
  puVar17[3] = (uint)puVar20;
  puVar17[4] = (uint)bVar2;
  *(short *)(piVar24 + 8) = (short)(piVar14 + 6);
  *(ushort *)(iVar13 + 4) = (ushort)*(byte *)((int)piVar24 + 0x1f);
  *puVar20 = (uint)bVar3;
  puVar20[1] = (uint)puVar20;
  piVar19 = (int *)(uint)*(byte *)((int)piVar24 + 0x1f);
  *(ushort *)(iVar13 + 4) = (ushort)*(byte *)((int)piVar24 + 0x1f);
  *piVar19 = iVar13;
  piVar19[1] = (int)(piVar14 + 6);
  piVar19[2] = (int)puVar25;
  *(ushort *)(iVar13 + 4) = (ushort)*(byte *)((int)piVar24 + 0x1f);
  iVar13 = *piVar10;
  *(short *)(piVar24 + 8) = (short)piVar10[1];
  *(ushort *)(iVar13 + 4) = (ushort)*(byte *)((int)piVar24 + 0x1f);
  puVar17 = puVar25;
LAB_0ca51770:
  piVar10 = piVar24;
  piVar14 = (int *)*piVar10;
  iVar11 = piVar10[1];
  piVar24 = piVar10 + 4;
  puVar17 = (uint *)((int)puVar17 << 2);
  *(ushort *)(piVar14 + 1) = (ushort)*(byte *)((int)piVar10 + 0x2f);
  iVar13 = *piVar14;
  do {
    puVar20 = (uint *)((int)puVar17 << 10);
    *(short *)(iVar13 + 4) = (short)puVar20;
    iVar11 = *(int *)(iVar11 + 8);
    iVar13 = *(int *)(iVar11 + 0xc);
    puVar17 = *(uint **)(iVar11 + 0x14);
    piVar14 = (int *)**(undefined4 **)(iVar11 + 0x18);
    bVar2 = *(byte *)((int)piVar10 + 0x2f);
    do {
      bVar4 = puVar20 == (uint *)0x0;
      *(ushort *)(iVar13 + 4) = (ushort)bVar2;
      puVar20 = (uint *)(piVar21 + 0xa8);
      *(ushort *)(iVar13 + 4) = (ushort)*(byte *)((int)piVar10 + 0x2f);
      if (bVar4) goto LAB_0ca517f0;
      bVar4 = ((uint)puVar17 & 0x4000000) != 0;
      *(ushort *)(iVar13 + 4) = (ushort)*(byte *)((int)piVar10 + 0x2f);
      if (bVar4) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (bVar4) goto LAB_0ca51770;
      bVar2 = *(byte *)((int)piVar10 + 0x2f);
      puVar20 = (uint *)((int)puVar17 << 6);
      *(ushort *)(iVar13 + 4) = (ushort)bVar2;
      if ((int)puVar20 < 0) {
        *(ushort *)(iVar13 + 4) = (ushort)bVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar2 = *(byte *)((int)piVar10 + 0x2f);
    } while ((int)puVar20 < 0);
    iVar11 = (int)puVar17 << 6;
    *(ushort *)(iVar13 + 4) = (ushort)*(byte *)((int)piVar10 + 0x2f);
  } while (-1 < iVar11);
  bVar2 = *(byte *)((int)piVar10 + 0x2f);
  piVar14 = (int *)((int)puVar17 << 10);
  *(ushort *)(iVar13 + 4) = (ushort)bVar2;
  if (in_OV != '\0') {
    *(ushort *)(iVar13 + 4) = (ushort)bVar2;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca517f0:
  if (in_OV == '\0') {
    software_interrupt(100);
    uVar18 = (ushort)((uint)puVar17 >> 10);
    *(ushort *)(iVar13 + 4) = uVar18;
LAB_0ca516c8:
    *(ushort *)(iVar13 + 4) = uVar18;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar15 = (uint)*(byte *)((int)piVar10 + 0x2f);
  do {
    *(short *)(iVar13 + 4) = (short)uVar15;
    if (((uint)puVar17 & 0x40000) != 0 && ((uint)puVar17 & 0x3ffff) != 0) {
      *(short *)(piVar10 + 0xc) = (short)piVar14;
      *(short *)(iVar13 + 4) = (short)uVar15;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar15 = (int)puVar17 << 0x12;
    *(undefined2 *)(iVar13 + 4) = 0;
  } while (uVar15 != 0 && (int)uVar15 < 0 == (bool)in_OV);
  bVar2 = *(byte *)(*(byte *)((int)piVar10 + 0x2f) + 0x1f);
  if (uVar15 != 0 && (int)uVar15 < 0 == (bool)in_OV) {
    *(ushort *)(iVar13 + 4) = (ushort)*(byte *)((int)piVar10 + 0x2f);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x34,0xca51814);
    (*pcVar1)();
  }
  *(short *)(iVar13 + 4) = (short)((uint)puVar17 >> 2);
  *piVar14 = (int)piVar14;
  piVar14[1] = (uint)bVar2;
  piVar14[2] = (int)puVar20;
  bVar2 = *(byte *)((int)piVar10 + 0x2f);
  *(short *)(piVar10 + 0xc) = (short)piVar14;
  *(ushort *)(iVar13 + 4) = (ushort)bVar2;
  *piVar14 = iVar13;
  piVar14[1] = (uint)bVar2;
  piVar14 = piVar14 + 2;
  bVar2 = *(byte *)((int)piVar10 + 0x2f);
  goto LAB_0ca51722;
}


