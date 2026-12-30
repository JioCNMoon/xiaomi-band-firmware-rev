// FUN_0ca50cc8 @ 0xca50cc8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca50e8e) */
/* WARNING: Removing unreachable block (ram,0x0ca50e96) */
/* WARNING: Removing unreachable block (ram,0x0ca50f38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0ca50cc8(ushort *param_1,ushort *param_2,int *param_3)

{
  code *pcVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  ushort uVar8;
  undefined2 uVar9;
  undefined4 uVar10;
  int *piVar11;
  int iVar12;
  int *piVar13;
  undefined4 *puVar14;
  int iVar15;
  int *piVar16;
  uint *unaff_r5;
  uint *puVar17;
  uint uVar18;
  int iVar19;
  uint *puVar20;
  undefined2 unaff_r7;
  ushort uVar21;
  undefined4 *puVar22;
  int *piVar23;
  undefined4 in_lr;
  char in_OV;
  bool bVar24;
  bool bVar25;
  int *piVar26;
  uint *puVar27;
  
code_r0x0ca50cc8:
  *(undefined2 *)(param_3 + 1) = unaff_r7;
  puVar22 = (undefined4 *)((int)register0x00000054 + 0x3b0);
  *(int **)((int)register0x00000054 + 0x340) = param_3;
  *(int **)((int)register0x00000054 + 0x350) = param_3;
  cVar2 = *(char *)((int)register0x00000054 + 0x3cf);
  piVar26 = (int *)((int)register0x00000054 + -0x160);
  uVar9 = SUB42(puVar22,0);
  *(undefined2 *)(param_3 + 1) = uVar9;
  puVar17 = unaff_r5;
  if (cVar2 != '\0') {
    param_2[0x10] = (ushort)((int)unaff_r5 << 2);
    *(undefined2 *)(param_3 + 1) = uVar9;
    piVar13 = (int *)((int)unaff_r5 << 2);
    *(undefined2 *)(param_3 + 1) = uVar9;
    piVar16 = (int *)((int)register0x00000054 + 0x160);
    *(undefined2 *)(param_3 + 1) = uVar9;
    piVar26 = (int *)((int)register0x00000054 + -0x160);
    if (param_1 == (ushort *)0x0) goto LAB_0ca50d62;
    *(undefined2 *)(param_3 + 1) = uVar9;
    *(undefined4 *)((int)register0x00000054 + -0x164) = in_lr;
    *(undefined4 **)((int)register0x00000054 + -0x168) = puVar22;
    *(uint **)((int)register0x00000054 + -0x16c) = unaff_r5;
    piVar26 = (int *)((int)register0x00000054 + -0x170);
    *piVar26 = (int)piVar13;
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (piVar16 == (int *)0x0) {
      puVar17 = (uint *)((int)unaff_r5 << 2);
    }
    *(undefined2 *)(param_3 + 1) = uVar9;
    param_1 = (ushort *)
              (((uint)param_1 >> 0x10) << 0x18 | ((uint)param_1 >> 0x18) << 0x10 |
               ((uint)param_1 & 0xff) << 8 | (uint)param_1 >> 8 & 0xff);
    param_2[0x10] = (ushort)param_1;
    *(undefined2 *)(param_3 + 1) = uVar9;
  }
  piVar13 = (int *)((int)unaff_r5 << 2);
  param_2[0x10] = (ushort)piVar13;
  *(undefined2 *)(param_3 + 1) = uVar9;
  piVar26[0x90] = (int)param_3;
  software_hlt(8);
LAB_0ca50d30:
  *param_2 = (ushort)param_1;
  uVar9 = SUB42(puVar22,0);
  *(undefined2 *)(param_3 + 1) = uVar9;
  puVar14 = puVar22;
  if (param_1 != (ushort *)0x0) goto LAB_0ca50d82;
  *(undefined2 *)(param_3 + 1) = uVar9;
  software_bkpt(0x34);
  *(undefined2 *)(param_3 + 1) = uVar9;
  puVar17 = (uint *)((int)puVar17 << 4);
  *(undefined2 *)(param_3 + 1) = uVar9;
  *(int **)((int)piVar26 + 0x1d0) = param_3;
  piVar16 = (int *)(uint)*(byte *)((int)puVar22 + 0x1f);
LAB_0ca50d58:
  do {
    *(short *)(param_3 + 1) = (short)puVar22;
    param_2[0x10] = (ushort)param_1;
LAB_0ca50d62:
    *(short *)(param_3 + 1) = (short)puVar22;
    *param_3 = (int)param_3;
    param_3[1] = (int)piVar16;
    bVar3 = *(byte *)((int)param_2 + 0x1f);
LAB_0ca50d68:
    param_2[0x10] = (ushort)piVar13;
    *(short *)(param_3 + 1) = (short)puVar22;
    *param_3 = (int)param_3;
    param_3[1] = (uint)bVar3;
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    *(int **)((int)piVar26 + 0x180) = param_3;
    bVar4 = *(byte *)((int)puVar22 + 0x1f);
    *param_3 = (int)piVar13;
    param_3[1] = (uint)bVar4;
    param_3[2] = (uint)bVar3;
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    *(int **)((int)piVar26 + 400) = param_3 + 3;
    bVar4 = *(byte *)((int)puVar22 + 0x1f);
    param_3[3] = (int)piVar13;
    param_3[4] = (uint)bVar4;
    param_3[5] = (int)puVar17;
    param_3[6] = (uint)bVar3;
    param_3 = param_3 + 7;
    *(int **)((int)piVar26 + 0x1a0) = param_3;
    puVar14 = puVar22;
LAB_0ca50d82:
    *piVar13 = (int)param_3;
    piVar13[1] = (int)puVar14;
    piVar13 = piVar13 + 2;
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    uVar9 = SUB42(puVar14,0);
    *(undefined2 *)(param_3 + 1) = uVar9;
    *puVar17 = (uint)bVar3;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    param_2[0x10] = (ushort)piVar13;
    *(undefined2 *)(param_3 + 1) = uVar9;
    puVar17[1] = (uint)piVar13;
    puVar17[2] = (uint)puVar14;
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    *(undefined2 *)(param_3 + 1) = uVar9;
    *puVar14 = param_3;
    puVar14[1] = piVar13;
    puVar14[2] = piVar26 + 0xb0;
    puVar14[3] = puVar17 + 3;
    puVar14[4] = (uint)bVar3;
    puVar22 = puVar14 + 5;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    piVar26[0x54] = (int)param_3;
    *puVar22 = param_3;
    puVar14[6] = piVar13;
    puVar14[7] = (uint)*(byte *)((int)puVar14 + 0x33);
    puVar14[8] = puVar22;
    *(short *)(param_3 + 1) = (short)puVar22;
    param_1 = param_1 + 8;
LAB_0ca50db0:
    *(short *)(param_3 + 1) = (short)puVar22;
    puVar14 = (undefined4 *)param_3[1];
    puVar22 = (undefined4 *)param_3[3];
    *(short *)(*param_3 + 4) = (short)puVar22;
    param_3 = (int *)*puVar14;
LAB_0ca50dc0:
    piVar26[0x40] = (int)param_3;
    piVar26[0x44] = (int)param_3;
    param_3 = *(int **)(uint)*(byte *)((int)puVar22 + 0x1f);
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    puVar22 = (undefined4 *)(((undefined4 *)(uint)*(byte *)((int)puVar22 + 0x1f))[2] << 2);
    *(short *)(param_3 + 1) = (short)puVar22;
    iVar15 = *(int *)(uint)bVar3;
    puVar17 = (uint *)((int *)(uint)bVar3)[1];
    bVar3 = *(byte *)((int)param_2 + 0x1f);
LAB_0ca50dd8:
    param_2[0x10] = (ushort)iVar15;
    *(short *)(param_3 + 1) = (short)puVar22;
    puVar22 = *(undefined4 **)(bVar3 + 8);
    bVar5 = ((uint)puVar17 & 0x40000000) != 0;
    bVar24 = (int)puVar17 << 2 < 0;
    bVar25 = (int)puVar17 << 2 == 0;
    uVar9 = SUB42(puVar22,0);
    *(undefined2 *)(param_3 + 1) = uVar9;
    uVar21 = (ushort)param_1;
    if (bVar25) goto LAB_0ca50df0;
LAB_0ca50de8:
    param_2[0x10] = uVar21;
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (bVar25) goto LAB_0ca50e20;
LAB_0ca50df0:
    piVar26[0x28] = (int)param_3;
    piVar16 = (int *)(uint)*(byte *)((int)puVar22 + 0x1f);
    if (bVar25) goto LAB_0ca50ef0;
LAB_0ca50df8:
    piVar13 = (int *)((int)puVar17 << 2);
    *param_2 = uVar21;
    *(undefined2 *)(param_3 + 1) = uVar9;
  } while (bVar25);
  iVar15 = (int)puVar17 << 2;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
  param_2[0x10] = (ushort)param_2;
  *(undefined2 *)(param_3 + 1) = uVar9;
  if (bVar25) {
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    piVar26[0x1c] = (int)param_3;
    if (!bVar25) goto LAB_0ca50dd8;
    *param_2 = uVar21;
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (bVar5) goto LAB_0ca50e30;
  }
  while( true ) {
    piVar26[0x18] = (int)param_3;
    if (bVar5) goto LAB_0ca50ec0;
LAB_0ca50e20:
    piVar13 = (int *)((int)puVar17 << 2);
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (!bVar5) goto LAB_0ca50ed0;
    piVar26[0x14] = (int)param_3;
    if (!bVar5) break;
LAB_0ca50e30:
    piVar13 = (int *)((int)puVar17 << 2);
    piVar16 = piVar26 + 0xb0;
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (bVar24 == false) goto LAB_0ca50ea8;
    piVar26[0x10] = (int)param_3;
    piVar16 = (int *)(uint)*(byte *)((int)puVar22 + 0x1f);
    if (bVar24 == false) goto LAB_0ca50d58;
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    param_2[0x10] = uVar21;
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (bVar24 == false) goto LAB_0ca50d68;
    piVar26[0xc] = (int)param_3;
    if (bVar24 == false) goto LAB_0ca50db0;
LAB_0ca50e50:
    bVar5 = ((uint)puVar17 & 0x40000000) != 0;
    bVar24 = (int)puVar17 << 2 < 0;
    bVar25 = (int)puVar17 << 2 == 0;
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (bVar24) {
      piVar26[8] = (int)param_3;
LAB_0ca50e60:
      bVar5 = ((uint)puVar17 & 0x40000000) != 0;
      iVar15 = (int)puVar17 << 2;
      bVar24 = iVar15 < 0;
      bVar25 = iVar15 == 0;
      *(undefined2 *)(param_3 + 1) = uVar9;
      if (in_OV != '\0') goto LAB_0ca50ef0;
      piVar26[4] = (int)param_3;
      param_2[0x10] = (ushort)iVar15;
      *(undefined2 *)(param_3 + 1) = uVar9;
      param_2[0x10] = uVar21;
      *(undefined2 *)(param_3 + 1) = uVar9;
      param_2[0x10] = (ushort)iVar15;
      *(undefined2 *)(param_3 + 1) = uVar9;
      *(undefined2 *)(param_3 + 1) = uVar9;
      do {
        *(undefined2 *)(param_3 + 1) = uVar9;
        if (!bVar25 && bVar24 == (bool)in_OV) {
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(ushort *)(param_3 + -0x1c) = (ushort)*(byte *)((int)param_2 + 0x1f);
          param_2[0x10] = (ushort)((int)puVar17 << 2);
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar26[0x24] = (int)param_1;
          in_OV = SBORROW4((int)(piVar26 + 0xb0),0xfc);
          *(undefined2 *)(param_3 + -0x59) = 0;
          param_2[0x10] = 0xab;
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar26[0x18] = 0x7ffc8fdc;
          sRam809701cc = ((short)puVar17 + -0x74) * 4;
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar26[0x14] = 0x7ffc8e10;
          piVar26[0x18] = 0x7ffc8e10;
          piVar26[0x1c] = 0x7ffc8e10;
          piVar26[0x20] = 0x7ffc8e10;
          piVar26[0x24] = 0x7ffc8e10;
          *(ushort *)(param_3 + -0x59) = (ushort)bRam809701cb;
          piVar26[0x20] = 0x7ffc8e10;
          param_2 = (ushort *)0x809702ab;
          piVar26[0x24] = 0x7ffc8e10;
          piVar26[0x28] = 0x7ffc8e10;
          piVar26[0x24] = 0x7ffc8e10;
          uRam7ffc8f70 = (ushort)bRam809702ca;
          uRam7ffc8f68 = (ushort)bRam809702ca;
          param_3 = (int *)0x809700ab;
          piVar26[8] = 0x7ffc8e10;
          piVar26[0xc] = 0x7ffc8e10;
          piVar26[0x10] = 0x7ffc8e10;
          *(uint *)(*(byte *)(bRam809702ca + 0x1f) + 0x809705ae) =
               (uint)*(byte *)(bRam809702ca + 0x1f);
          uRamfff91fe8 = CONCAT22(uRamfff91fe8._2_2_,(short)(piVar26 + 0xb0));
          uRam012e0859 = 0x10;
          uRamdc1347f4 = 0x10;
          uVar6 = (undefined1)uRam7ffc9032;
          *(undefined1 *)((uint)*(byte *)(bRam809702ca + 0x1f) + (uint)bRam809702ca) = uVar6;
          *(undefined1 *)(bRam809702ca + 0x7ffc8ff4) = uVar6;
          uRam00000060 = (uint)bRam0093929f;
          iVar15 = 0;
          iRam0000002c = (int)(short)uRamfff91fe8;
          uRam809702ab = (ushort)bRam0093929f;
          uRam809702cb = uRam16b8003a;
          puVar17 = (uint *)0x0;
          uRam809700af = (ushort)bRam809702ca;
          puVar22 = (undefined4 *)(uint)bRam809702ca;
          uVar18 = uRam0000006c;
          uRam7ffc8ff8 = uRam00000060;
          uRam809702b3 = uRam00000060;
LAB_0ca51430:
          *(short *)(param_3 + 1) = (short)puVar22;
          *(char *)(uVar18 + 3) = (char)uVar18;
          uVar6 = (undefined1)*(ushort *)(iVar15 + 0x3a);
          *(undefined1 *)(*(ushort *)(iVar15 + 0x3a) + 4) = uVar6;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar7 = SUB41(piVar26 + 0xb0,0);
          *(undefined1 *)((int)piVar26 + 0x2c5) = uVar7;
          *(short *)(param_3 + 1) = (short)((int)puVar17 * 0x400);
          *(undefined1 *)((int)puVar17 * 0x400 + 7) = uVar7;
          *(short *)(param_3 + 1) = (short)((int)puVar17 << 2);
          *(undefined1 *)((int)param_2 + 0xd) = uVar7;
          *(undefined2 *)(param_3 + 1) = 0;
          *(undefined1 *)(param_2 + 8) = uVar7;
          param_2[0x10] = (ushort)iVar15;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)((int)param_3 + 0x12) = uVar6;
          *(undefined1 *)((int)param_3 + 0x13) = uVar6;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)(param_2 + 10) = uVar6;
          uVar6 = *(undefined1 *)(*(byte *)((int)param_2 + 0x1f) + 0x1f);
          uVar7 = (undefined1)*(ushort *)(piVar26 + 0xbe);
          *(undefined1 *)(*(ushort *)(piVar26 + 0xbe) + 0x15) = uVar7;
          *(short *)(param_3 + 1) = (short)((uint)puVar17 >> 2);
          *(undefined1 *)(iVar15 + 0x19) = uVar7;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)(iVar15 + 0x1b) = uVar6;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar18 = (int)puVar17 << 0xe;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(short *)(param_3 + 1) = (short)(uVar18 >> 2);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(short *)(param_3 + 1) = (short)(uVar18 >> 2);
          bVar3 = *(byte *)((int)puVar17 * 0x4000 + 0x1e);
          *(undefined2 *)(param_3 + 1) = 0;
          param_2[9] = (ushort)bVar3;
          bVar4 = *(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)bVar4;
          *(ushort *)(bVar4 + 0x16) = (ushort)bVar3;
          *(short *)(param_3 + 1) = (short)(uVar18 >> 2);
          *(ushort *)((int)puVar17 * 0x4000 + 0x24) = (ushort)bVar3;
          *(undefined2 *)(param_3 + 1) = 0;
          param_2[0x1b] = 0;
          *(short *)(param_3 + 1) = (short)(uVar18 >> 2);
          *(undefined2 *)(param_3 + 1) = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar21 = *(ushort *)(*(ushort *)(param_3 + 9) + 0x32);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined2 *)(param_3 + 1) = 0;
          piVar26[0x28] = (uint)uVar21;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar26[0xc4] = (uint)uVar21;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar26[0x48] = (int)param_2;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar26[0xf0] = (int)param_2;
          param_2[0x10] = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar26[0x10] = (int)param_3;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar26[0x54] = (int)param_3;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar26[0x90] = (int)param_3;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar26[0x2c] = (int)(piVar26 + 0xb0);
          *(undefined2 *)(param_3 + 1) = 0;
          piVar26[0xe0] = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          param_2[0x10] = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          iVar15 = piVar26[0xfc];
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          iVar12 = piVar26[0xfc];
          *(short *)(iVar12 + 0x20) = (short)iVar15;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)(iVar12 + 0x1f);
          iVar15 = *piVar26;
          *(undefined2 *)(iVar12 + 0x20) = 0;
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          iVar15 = piVar26[0xe8];
          *(undefined2 *)(iVar15 + 4) = 0;
          iVar19 = piVar26[0xb4];
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(iVar15 + 4) = 0;
          *(short *)(iVar12 + 0x20) = (short)(iVar19 << 10);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(iVar12 + 0x20) = 0x19a8;
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(iVar12 + 0x20) = 0x19a8;
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          uVar9 = *(undefined2 *)(*(byte *)(iVar12 + 0x1f) + 0x2e);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(iVar12 + 0x20) = uVar9;
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          piVar16 = piVar26 + 0xbc;
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar26 + 0x30f);
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar26 + 0x30f);
          puVar17 = (uint *)(piVar26 + 0xd4);
          uVar18 = (uint)*(byte *)(*(byte *)((int)piVar26 + 0x30f) + 0x1f);
          if (uVar18 == 0) {
            *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar26 + 0x30f);
            return *(undefined2 *)(piVar26[-8] + 0x2e);
          }
          piVar13 = (int *)0x67600000;
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar26 + 0x30f);
          bVar3 = *(byte *)((int)piVar26 + 0x30f);
          puVar20 = (uint *)0x94676000;
          *(ushort *)(iVar15 + 4) = (ushort)bVar3;
          if (uVar18 == 0) goto LAB_0ca51722;
          *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar26 + 0x30f);
          piVar26[-9] = uVar18;
          uVar21 = (ushort)*(byte *)((int)piVar26 + 0x30f);
          goto LAB_0ca516c8;
        }
LAB_0ca50eb8:
        param_2[0x10] = uVar21;
        *(undefined2 *)(param_3 + 1) = uVar9;
        if (!bVar25 && bVar24 == (bool)in_OV) {
          piVar26[0xbc] = (int)param_2;
          puVar20 = puVar17;
LAB_0ca50a98:
          *(short *)(param_3 + 1) = (short)puVar22;
          *(short *)((int)puVar22 + 0x36) = (short)param_1;
          *(short *)(param_3 + 1) = (short)puVar22;
          *(short *)(param_3 + 0xf) = (short)param_1;
          piVar26[0xfc] = (int)puVar20 << 2;
          uVar9 = (undefined2)((int)puVar20 * 0x400);
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar26[0xf8] = (int)puVar20 << 2;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar26[0xf4] = (int)puVar20 << 2;
          piVar26[0xf8] = (int)puVar20 << 2;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          iVar15 = (int)puVar20 << 4;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          puVar17 = (uint *)((int)puVar20 << 0xc);
          *(undefined2 *)(param_3 + 1) = uVar9;
          uVar8 = (ushort)iVar15;
          param_2[0x10] = uVar8;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar26[0xcc] = iVar15;
          param_2[0x10] = uVar8;
          *(undefined2 *)(param_3 + 1) = uVar9;
          uVar21 = *(ushort *)((int)param_3 + 0x3e);
          *param_2 = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar26[0x88] = (uint)uVar21;
          piVar26[0xc0] = iVar15;
          piVar26[0xec] = (uint)uVar21;
          piVar26[0xc4] = iVar15;
          piVar26[0x30] = (int)param_2;
          param_2[0x10] = uVar8;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar26[200] = (int)param_2;
          piVar26[0xc0] = iVar15;
          piVar26[0xf0] = (int)param_2;
          piVar26[0xc4] = iVar15;
          bVar3 = *(byte *)((int)puVar20 * 0x400 + 0x1f);
          piVar26[0x14] = (int)param_3;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar26[200] = (int)param_3;
          *(undefined2 *)(param_3 + 1) = 0;
          piVar26[0xb0] = iVar15;
          puVar22 = (undefined4 *)((int)puVar20 * 0x400000);
          *(undefined2 *)(param_3 + 1) = 0;
          piVar26[0x9c] = (uint)bVar3;
          piVar26[0xb0] = iVar15;
          piVar26[0xb4] = (uint)*(byte *)((int)puVar22 + 0x1f);
          *(undefined2 *)(param_3 + 1) = 0;
          piVar26[0x44] = (int)(piVar26 + 0xb0);
LAB_0ca50b70:
          uVar9 = SUB42(puVar22,0);
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar26[0xc] = (int)puVar22;
          piVar26[0xa4] = iVar15;
          piVar26[0x3c] = (int)puVar22;
          piVar26[0xa8] = iVar15;
          piVar26[0xac] = (int)puVar22;
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0x10] = (ushort)iVar15;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar26[0x94] = iVar15;
          iVar15 = piVar26[200];
          uVar9 = (undefined2)((int)puVar17 << 10);
          *(undefined2 *)(param_3 + 1) = uVar9;
          uVar21 = (ushort)iVar15;
          param_2[0x10] = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0x10] = (ushort)piVar26[0x48];
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0x10] = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *param_2 = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0x10] = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *param_2 = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *param_2 = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = 0;
          piVar26[0x48] = (int)puVar17 << 2;
          iVar15 = piVar26[0x94];
          param_2[0x10] = (ushort)((int)puVar17 << 2);
          *(short *)(param_3 + 1) = (short)iVar15;
          *(undefined2 *)(param_3 + 1) = 0;
          param_2 = (ushort *)&LAB_0ca50e60;
          uRam0ca50c4c = (undefined2)((int)puVar17 << 2);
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
          piVar26[0xec] = 0xca50d60;
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
          piVar26[0xe8] = 0xca50d60;
          piVar26[0xec] = 0xca50d60;
          param_1 = (ushort *)(piVar26 + 0x84);
          unaff_r5 = (uint *)0x32943ac0;
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
          uRam0ca50d64 = 0x1020;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          uRam0ca50e80 = 0xe30;
          *(undefined2 *)(piVar26 + 0x35) = 0x1020;
          piVar26[0xe0] = (int)(piVar26 + 0x54);
          *(undefined2 *)(piVar26 + 0x81) = 0x1020;
          param_3 = piVar26 + 0xf4;
          unaff_r7 = 0;
          *(undefined2 *)(piVar26 + 0xf5) = 0;
          piVar26[0xd4] = (int)param_3;
          piVar26[0xd8] = (int)param_3;
          *(undefined2 *)(piVar26 + 0xf5) = 0;
          piVar26[0xd4] = (int)param_3;
          register0x00000054 = (BADSPACEBASE *)piVar26;
          goto code_r0x0ca50cc8;
        }
LAB_0ca50ec0:
        piVar26[0xd0] = (int)param_2;
        if (!bVar25 && bVar24 == (bool)in_OV) goto LAB_0ca50de8;
        piVar26[0xd4] = (int)param_2;
        if (!bVar25 && bVar24 == (bool)in_OV) goto LAB_0ca50e30;
LAB_0ca50ed0:
        *param_2 = uVar21;
        *(undefined2 *)(param_3 + 1) = uVar9;
        if (!bVar25 && bVar24 == (bool)in_OV) goto LAB_0ca50e60;
LAB_0ca50ed8:
        param_2[0x10] = uVar21;
        *(undefined2 *)(param_3 + 1) = uVar9;
        if (!bVar25 && bVar24 == (bool)in_OV) goto LAB_0ca50eb8;
        while( true ) {
          *param_2 = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          if (!bVar25 && bVar24 == (bool)in_OV) goto LAB_0ca50ed8;
          param_2[0x10] = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          if (bVar25 || bVar24 != (bool)in_OV) goto LAB_0ca50f20;
LAB_0ca50ef0:
          iVar15 = (int)puVar17 << 2;
          piVar26[0xb8] = (int)param_2;
          if (bVar25 || bVar24 != (bool)in_OV) {
            piVar26[0xc4] = (int)param_2;
            uVar18 = (uint)*(byte *)((int)puVar22 + 0x1f);
            goto LAB_0ca51430;
          }
          iVar15 = (int)puVar17 << 2;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          piVar26[0xbc] = (int)param_2;
          if (bVar25 || bVar24 != (bool)in_OV) {
            piVar26[0xb8] = (int)param_2;
            goto LAB_0ca50b70;
          }
          piVar26[0xc0] = (int)param_2;
          if (bVar25 || bVar24 != (bool)in_OV) {
            uVar9 = (undefined2)((uint)puVar17 >> 10);
            *(undefined2 *)(param_3 + 1) = uVar9;
            piVar26[0x80] = (int)param_2;
            *param_2 = uVar21;
            *(undefined2 *)(param_3 + 1) = uVar9;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piVar26[0xc4] = (int)param_2;
          if (bVar25 || bVar24 != (bool)in_OV) goto LAB_0ca50e50;
          piVar26[200] = (int)param_2;
          if (bVar25 || bVar24 != (bool)in_OV) break;
          piVar26[0xcc] = (int)param_2;
          if (!bVar25 && bVar24 == (bool)in_OV) {
LAB_0ca50f20:
            piVar26[0xd0] = (int)param_2;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0,0xca50f24);
            (*pcVar1)();
          }
        }
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
        bVar5 = ((uint)puVar17 & 0x40000000) != 0;
        iVar15 = (int)puVar17 * 4;
        bVar24 = iVar15 < 0;
        bVar25 = iVar15 == 0;
        *(undefined2 *)(param_3 + 1) = uVar9;
        if (in_OV == '\0') {
          *(undefined2 *)(param_3 + 1) = uVar9;
          iVar12 = (int)puVar17 * 0x4000000;
          *(undefined2 *)(param_3 + 1) = 0;
          *(ushort **)(param_2 + 0x14) = param_1;
          *param_2 = uVar21;
          *(undefined2 *)(param_3 + 1) = 0;
          *(ushort **)(iVar15 + 0x2c) = param_1;
          *(undefined2 *)(param_3 + 1) = 0;
          param_3[0x10] = (int)(piVar26 + 0xb0);
          piVar26[0xa8] = (int)(piVar26 + 0xb0);
          bVar3 = *(byte *)(iVar12 + 0x1f);
          param_3[0x11] = (int)param_1;
          piVar26[0xac] = (uint)bVar3;
          bVar3 = *(byte *)(iVar12 + 0x1f);
          puVar17[0x11] = (uint)bVar3;
          piVar26[0xb0] = (uint)bVar3;
          bVar3 = *(byte *)(iVar12 + 0x1f);
          puVar17[0x12] = (uint)param_1;
          uVar9 = (undefined2)((int)puVar17 * 4);
          *(undefined2 *)(param_3 + 1) = uVar9;
          puVar17[0x14] = (uint)bVar3;
          piVar26[0xac] = (uint)bVar3;
          param_3[0x16] = (uint)*(byte *)((int)puVar17 * 4 + 0x1f);
          bVar3 = *(byte *)((int)param_2 + 0x1f);
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(ushort **)(bVar3 + 100) = param_1;
          *(undefined2 *)(param_3 + 1) = 0;
          iVar19 = (int)puVar17 * 4;
          uVar9 = (undefined2)iVar19;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          iVar15 = *(int *)(param_3[10] + 0x3c);
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar26[0x88] = *(int *)(param_2 + 0x24);
          bVar3 = *(byte *)((int)param_2 + 0x1f);
          piVar26[0x8c] = *(int *)(*(byte *)(iVar19 + 0x1f) + 0x48);
          iVar12 = *(int *)(bVar3 + 0x4c);
          *param_2 = (ushort)iVar15;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar26[0x88] = *(int *)(iVar12 + 0x54);
          uVar10 = *(undefined4 *)(iVar15 + 0x58);
          piVar26[0x8c] = (uint)*(byte *)(iVar19 + 0x1f);
          param_2[0x10] = (ushort)((int)puVar17 << 2);
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0x10] = (ushort)uVar10;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *param_2 = (ushort)puVar17[0x1c];
          *(undefined2 *)(param_3 + 1) = uVar9;
          uVar10 = *(undefined4 *)(param_2 + 0x3c);
          bVar3 = *(byte *)((int)param_2 + 0x1f);
          uVar21 = (ushort)uVar10;
          param_2[0x10] = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          uVar6 = (undefined1)uVar10;
          *(undefined1 *)(bVar3 + 4) = uVar6;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined1 *)(puVar17 + 2) = uVar6;
          bVar3 = *(byte *)((int)param_2 + 0x1f);
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined1 *)(bVar3 + 0x10) = uVar6;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(char *)((int)puVar17 + 0x16) = (char)(piVar26 + 0xb0);
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(char *)((int)piVar26 + 0x2d9) = (char)(piVar26 + 0xb0);
          puVar20 = (uint *)((int)puVar17 * 4);
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0x10] = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          bVar3 = *(byte *)((int)param_3 + 0x1a);
          param_1 = (ushort *)(uint)bVar3;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *param_1 = (ushort)bVar3;
          param_2[0x10] = (ushort)bVar3;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(short *)puVar20 = (short)(piVar26 + 0xb0);
          piVar26[0x28] = (int)(piVar26 + 0xb0);
          bVar4 = *(byte *)(iVar19 + 0x1f);
          uVar21 = (ushort)bVar3;
          param_2[6] = uVar21;
          param_2[0x10] = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(ushort *)(puVar20 + 3) = (ushort)bVar4;
          puVar22 = (undefined4 *)((int)puVar17 << 0xc);
          uVar9 = SUB42(puVar22,0);
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(ushort *)((int)puVar17 * 4 + 0x1a) = (ushort)bVar4;
          *param_2 = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0xe] = uVar21;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(ushort *)((int)puVar17 * 4 + 0x2c) = (ushort)bVar3;
          goto LAB_0ca50a98;
        }
        piVar26[0xe4] = (int)param_2;
        piVar16 = (int *)(uint)*(byte *)((int)puVar22 + 0x1f);
        if (in_OV == '\0') goto LAB_0ca50dc0;
LAB_0ca50ea8:
        param_2[0x10] = (ushort)((int)puVar17 << 2);
        *(undefined2 *)(param_3 + 1) = uVar9;
      } while (in_OV != '\0');
      goto LAB_0ca50df8;
    }
  }
  goto LAB_0ca50d30;
LAB_0ca51722:
  *piVar13 = iVar15;
  piVar13[1] = (int)puVar20;
  piVar13[2] = (uint)bVar3;
  bVar3 = *(byte *)((int)piVar16 + 0x1f);
  *(short *)(piVar16 + 8) = (short)(piVar13 + 3);
  *(ushort *)(iVar15 + 4) = (ushort)bVar3;
  piVar13[3] = (int)puVar20;
  piVar13[4] = (int)puVar17;
  piVar13[5] = (uint)bVar3;
  bVar3 = *(byte *)((int)piVar16 + 0x1f);
  puVar22 = (undefined4 *)(uint)*(byte *)(bVar3 + 0x1f);
  *puVar22 = puVar17;
  puVar22[1] = (uint)bVar3;
  bVar3 = *(byte *)((int)piVar16 + 0x1f);
  *puVar20 = (uint)*(byte *)(bVar3 + 0x1f);
  puVar20[1] = (uint)bVar3;
  puVar27 = puVar20 + 2;
  bVar3 = *(byte *)((int)piVar16 + 0x1f);
  piVar11 = (int *)(uint)*(ushort *)(bVar3 + 0x2c);
  *puVar27 = (uint)puVar27;
  puVar20[3] = (uint)bVar3;
  bVar3 = *(byte *)((int)piVar16 + 0x1f);
  bVar4 = *(byte *)(bVar3 + 0x1f);
  *puVar27 = (uint)puVar27;
  puVar20[3] = (uint)puVar17;
  puVar20[4] = (uint)bVar3;
  *(short *)(piVar16 + 8) = (short)(piVar13 + 6);
  *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar16 + 0x1f);
  *puVar17 = (uint)bVar4;
  puVar17[1] = (uint)puVar17;
  piVar23 = (int *)(uint)*(byte *)((int)piVar16 + 0x1f);
  *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar16 + 0x1f);
  *piVar23 = iVar15;
  piVar23[1] = (int)(piVar13 + 6);
  piVar23[2] = (int)puVar27;
  *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar16 + 0x1f);
  iVar15 = *piVar11;
  *(short *)(piVar16 + 8) = (short)piVar11[1];
  *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar16 + 0x1f);
  puVar20 = puVar27;
LAB_0ca51770:
  piVar11 = piVar16;
  piVar13 = (int *)*piVar11;
  iVar12 = piVar11[1];
  piVar16 = piVar11 + 4;
  puVar20 = (uint *)((int)puVar20 << 2);
  *(ushort *)(piVar13 + 1) = (ushort)*(byte *)((int)piVar11 + 0x2f);
  iVar15 = *piVar13;
  do {
    puVar17 = (uint *)((int)puVar20 << 10);
    *(short *)(iVar15 + 4) = (short)puVar17;
    iVar12 = *(int *)(iVar12 + 8);
    iVar15 = *(int *)(iVar12 + 0xc);
    puVar20 = *(uint **)(iVar12 + 0x14);
    piVar13 = (int *)**(undefined4 **)(iVar12 + 0x18);
    bVar3 = *(byte *)((int)piVar11 + 0x2f);
    do {
      bVar5 = puVar17 == (uint *)0x0;
      *(ushort *)(iVar15 + 4) = (ushort)bVar3;
      puVar17 = (uint *)(piVar26 + 0xa8);
      *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar11 + 0x2f);
      if (bVar5) goto LAB_0ca517f0;
      bVar5 = ((uint)puVar20 & 0x4000000) != 0;
      *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar11 + 0x2f);
      if (bVar5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (bVar5) goto LAB_0ca51770;
      bVar3 = *(byte *)((int)piVar11 + 0x2f);
      puVar17 = (uint *)((int)puVar20 << 6);
      *(ushort *)(iVar15 + 4) = (ushort)bVar3;
      if ((int)puVar17 < 0) {
        *(ushort *)(iVar15 + 4) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar3 = *(byte *)((int)piVar11 + 0x2f);
    } while ((int)puVar17 < 0);
    iVar12 = (int)puVar20 << 6;
    *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar11 + 0x2f);
  } while (-1 < iVar12);
  bVar3 = *(byte *)((int)piVar11 + 0x2f);
  piVar13 = (int *)((int)puVar20 << 10);
  *(ushort *)(iVar15 + 4) = (ushort)bVar3;
  if (in_OV != '\0') {
    *(ushort *)(iVar15 + 4) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca517f0:
  if (in_OV == '\0') {
    software_interrupt(100);
    uVar21 = (ushort)((uint)puVar20 >> 10);
    *(ushort *)(iVar15 + 4) = uVar21;
LAB_0ca516c8:
    *(ushort *)(iVar15 + 4) = uVar21;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar18 = (uint)*(byte *)((int)piVar11 + 0x2f);
  do {
    *(short *)(iVar15 + 4) = (short)uVar18;
    if (((uint)puVar20 & 0x40000) != 0 && ((uint)puVar20 & 0x3ffff) != 0) {
      *(short *)(piVar11 + 0xc) = (short)piVar13;
      *(short *)(iVar15 + 4) = (short)uVar18;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar18 = (int)puVar20 << 0x12;
    *(undefined2 *)(iVar15 + 4) = 0;
  } while (uVar18 != 0 && (int)uVar18 < 0 == (bool)in_OV);
  bVar3 = *(byte *)(*(byte *)((int)piVar11 + 0x2f) + 0x1f);
  if (uVar18 != 0 && (int)uVar18 < 0 == (bool)in_OV) {
    *(ushort *)(iVar15 + 4) = (ushort)*(byte *)((int)piVar11 + 0x2f);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x34,0xca51814);
    (*pcVar1)();
  }
  *(short *)(iVar15 + 4) = (short)((uint)puVar20 >> 2);
  *piVar13 = (int)piVar13;
  piVar13[1] = (uint)bVar3;
  piVar13[2] = (int)puVar17;
  bVar3 = *(byte *)((int)piVar11 + 0x2f);
  *(short *)(piVar11 + 0xc) = (short)piVar13;
  *(ushort *)(iVar15 + 4) = (ushort)bVar3;
  *piVar13 = iVar15;
  piVar13[1] = (uint)bVar3;
  piVar13 = piVar13 + 2;
  bVar3 = *(byte *)((int)piVar11 + 0x2f);
  goto LAB_0ca51722;
}


