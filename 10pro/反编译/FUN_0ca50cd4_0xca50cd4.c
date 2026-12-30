// FUN_0ca50cd4 @ 0xca50cd4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca50e8e) */
/* WARNING: Removing unreachable block (ram,0x0ca50e96) */
/* WARNING: Removing unreachable block (ram,0x0ca50f38) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined2 FUN_0ca50cd4(ushort *param_1,ushort *param_2,int *param_3,int *param_4)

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
  undefined4 *puVar13;
  int iVar14;
  int *piVar15;
  int *piVar16;
  uint *unaff_r5;
  uint uVar17;
  int iVar18;
  uint *puVar19;
  ushort uVar20;
  int *unaff_r7;
  int *piVar21;
  uint *puVar22;
  undefined4 in_lr;
  char in_OV;
  bool bVar23;
  bool bVar24;
  int *piVar25;
  uint *puVar26;
  
code_r0x0ca50cd4:
  *(int **)((int)register0x00000054 + 0x350) = param_3;
  cVar2 = *(char *)((int)unaff_r7 + 0x1f);
  piVar25 = (int *)((int)register0x00000054 + -0x160);
  uVar9 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 1) = uVar9;
  if (cVar2 != '\0') {
    param_2[0x10] = (ushort)param_4;
    *(undefined2 *)(param_3 + 1) = uVar9;
    param_4 = (int *)((int)unaff_r5 << 2);
    *(undefined2 *)(param_3 + 1) = uVar9;
    piVar16 = (int *)((int)register0x00000054 + 0x160);
    *(undefined2 *)(param_3 + 1) = uVar9;
    piVar25 = (int *)((int)register0x00000054 + -0x160);
    if (param_1 == (ushort *)0x0) goto LAB_0ca50d62;
    *(undefined2 *)(param_3 + 1) = uVar9;
    *(undefined4 *)((int)register0x00000054 + -0x164) = in_lr;
    *(int **)((int)register0x00000054 + -0x168) = unaff_r7;
    *(uint **)((int)register0x00000054 + -0x16c) = unaff_r5;
    piVar25 = (int *)((int)register0x00000054 + -0x170);
    *piVar25 = (int)param_4;
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (piVar16 == (int *)0x0) {
      unaff_r5 = (uint *)((int)unaff_r5 << 2);
    }
    *(undefined2 *)(param_3 + 1) = uVar9;
    param_1 = (ushort *)
              (((uint)param_1 >> 0x10) << 0x18 | ((uint)param_1 >> 0x18) << 0x10 |
               ((uint)param_1 & 0xff) << 8 | (uint)param_1 >> 8 & 0xff);
    param_2[0x10] = (ushort)param_1;
    *(undefined2 *)(param_3 + 1) = uVar9;
  }
  param_2[0x10] = (ushort)param_4;
  *(undefined2 *)(param_3 + 1) = uVar9;
  piVar25[0x90] = (int)param_3;
  software_hlt(8);
LAB_0ca50d30:
  *param_2 = (ushort)param_1;
  uVar9 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 1) = uVar9;
  piVar16 = unaff_r7;
  if (param_1 != (ushort *)0x0) goto LAB_0ca50d82;
  *(undefined2 *)(param_3 + 1) = uVar9;
  software_bkpt(0x34);
  *(undefined2 *)(param_3 + 1) = uVar9;
  unaff_r5 = (uint *)((int)unaff_r5 << 4);
  *(undefined2 *)(param_3 + 1) = uVar9;
  *(int **)((int)piVar25 + 0x1d0) = param_3;
  piVar16 = (int *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
LAB_0ca50d58:
  do {
    *(short *)(param_3 + 1) = (short)unaff_r7;
    param_2[0x10] = (ushort)param_1;
LAB_0ca50d62:
    *(short *)(param_3 + 1) = (short)unaff_r7;
    *param_3 = (int)param_3;
    param_3[1] = (int)piVar16;
    bVar3 = *(byte *)((int)param_2 + 0x1f);
LAB_0ca50d68:
    param_2[0x10] = (ushort)param_4;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    *param_3 = (int)param_3;
    param_3[1] = (uint)bVar3;
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    *(int **)((int)piVar25 + 0x180) = param_3;
    bVar4 = *(byte *)((int)unaff_r7 + 0x1f);
    *param_3 = (int)param_4;
    param_3[1] = (uint)bVar4;
    param_3[2] = (uint)bVar3;
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    *(int **)((int)piVar25 + 400) = param_3 + 3;
    bVar4 = *(byte *)((int)unaff_r7 + 0x1f);
    param_3[3] = (int)param_4;
    param_3[4] = (uint)bVar4;
    param_3[5] = (int)unaff_r5;
    param_3[6] = (uint)bVar3;
    param_3 = param_3 + 7;
    *(int **)((int)piVar25 + 0x1a0) = param_3;
    piVar16 = unaff_r7;
LAB_0ca50d82:
    *param_4 = (int)param_3;
    param_4[1] = (int)piVar16;
    param_4 = param_4 + 2;
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    uVar9 = SUB42(piVar16,0);
    *(undefined2 *)(param_3 + 1) = uVar9;
    *unaff_r5 = (uint)bVar3;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    param_2[0x10] = (ushort)param_4;
    *(undefined2 *)(param_3 + 1) = uVar9;
    unaff_r5[1] = (uint)param_4;
    unaff_r5[2] = (uint)piVar16;
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    *(undefined2 *)(param_3 + 1) = uVar9;
    *piVar16 = (int)param_3;
    piVar16[1] = (int)param_4;
    piVar16[2] = (int)(piVar25 + 0xb0);
    piVar16[3] = (int)(unaff_r5 + 3);
    piVar16[4] = (uint)bVar3;
    unaff_r7 = piVar16 + 5;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
    piVar25[0x54] = (int)param_3;
    *unaff_r7 = (int)param_3;
    piVar16[6] = (int)param_4;
    piVar16[7] = (uint)*(byte *)((int)piVar16 + 0x33);
    piVar16[8] = (int)unaff_r7;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    param_1 = param_1 + 8;
LAB_0ca50db0:
    *(short *)(param_3 + 1) = (short)unaff_r7;
    puVar13 = (undefined4 *)param_3[1];
    unaff_r7 = (int *)param_3[3];
    *(short *)(*param_3 + 4) = (short)unaff_r7;
    param_3 = (int *)*puVar13;
LAB_0ca50dc0:
    piVar25[0x40] = (int)param_3;
    piVar25[0x44] = (int)param_3;
    param_3 = *(int **)(uint)*(byte *)((int)unaff_r7 + 0x1f);
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    unaff_r7 = (int *)(((undefined4 *)(uint)*(byte *)((int)unaff_r7 + 0x1f))[2] << 2);
    *(short *)(param_3 + 1) = (short)unaff_r7;
    iVar14 = *(int *)(uint)bVar3;
    unaff_r5 = (uint *)((int *)(uint)bVar3)[1];
    bVar3 = *(byte *)((int)param_2 + 0x1f);
LAB_0ca50dd8:
    param_2[0x10] = (ushort)iVar14;
    *(short *)(param_3 + 1) = (short)unaff_r7;
    unaff_r7 = *(int **)(bVar3 + 8);
    bVar5 = ((uint)unaff_r5 & 0x40000000) != 0;
    bVar23 = (int)unaff_r5 << 2 < 0;
    bVar24 = (int)unaff_r5 << 2 == 0;
    uVar9 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 1) = uVar9;
    uVar20 = (ushort)param_1;
    if (bVar24) goto LAB_0ca50df0;
LAB_0ca50de8:
    param_2[0x10] = uVar20;
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (bVar24) goto LAB_0ca50e20;
LAB_0ca50df0:
    piVar25[0x28] = (int)param_3;
    piVar16 = (int *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
    if (bVar24) goto LAB_0ca50ef0;
LAB_0ca50df8:
    param_4 = (int *)((int)unaff_r5 << 2);
    *param_2 = uVar20;
    *(undefined2 *)(param_3 + 1) = uVar9;
  } while (bVar24);
  iVar14 = (int)unaff_r5 << 2;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
  param_2[0x10] = (ushort)param_2;
  *(undefined2 *)(param_3 + 1) = uVar9;
  if (bVar24) {
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    piVar25[0x1c] = (int)param_3;
    if (!bVar24) goto LAB_0ca50dd8;
    *param_2 = uVar20;
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (bVar5) goto LAB_0ca50e30;
  }
  while( true ) {
    piVar25[0x18] = (int)param_3;
    if (bVar5) goto LAB_0ca50ec0;
LAB_0ca50e20:
    param_4 = (int *)((int)unaff_r5 << 2);
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (!bVar5) goto LAB_0ca50ed0;
    piVar25[0x14] = (int)param_3;
    if (!bVar5) break;
LAB_0ca50e30:
    param_4 = (int *)((int)unaff_r5 << 2);
    piVar16 = piVar25 + 0xb0;
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (bVar23 == false) goto LAB_0ca50ea8;
    piVar25[0x10] = (int)param_3;
    piVar16 = (int *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
    if (bVar23 == false) goto LAB_0ca50d58;
    bVar3 = *(byte *)((int)param_2 + 0x1f);
    param_2[0x10] = uVar20;
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (bVar23 == false) goto LAB_0ca50d68;
    piVar25[0xc] = (int)param_3;
    if (bVar23 == false) goto LAB_0ca50db0;
LAB_0ca50e50:
    bVar5 = ((uint)unaff_r5 & 0x40000000) != 0;
    bVar23 = (int)unaff_r5 << 2 < 0;
    bVar24 = (int)unaff_r5 << 2 == 0;
    *(undefined2 *)(param_3 + 1) = uVar9;
    if (bVar23) {
      piVar25[8] = (int)param_3;
LAB_0ca50e60:
      bVar5 = ((uint)unaff_r5 & 0x40000000) != 0;
      iVar14 = (int)unaff_r5 << 2;
      bVar23 = iVar14 < 0;
      bVar24 = iVar14 == 0;
      *(undefined2 *)(param_3 + 1) = uVar9;
      if (in_OV != '\0') goto LAB_0ca50ef0;
      piVar25[4] = (int)param_3;
      param_2[0x10] = (ushort)iVar14;
      *(undefined2 *)(param_3 + 1) = uVar9;
      param_2[0x10] = uVar20;
      *(undefined2 *)(param_3 + 1) = uVar9;
      param_2[0x10] = (ushort)iVar14;
      *(undefined2 *)(param_3 + 1) = uVar9;
      *(undefined2 *)(param_3 + 1) = uVar9;
      do {
        *(undefined2 *)(param_3 + 1) = uVar9;
        if (!bVar24 && bVar23 == (bool)in_OV) {
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(ushort *)(param_3 + -0x1c) = (ushort)*(byte *)((int)param_2 + 0x1f);
          param_2[0x10] = (ushort)((int)unaff_r5 << 2);
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar25[0x24] = (int)param_1;
          in_OV = SBORROW4((int)(piVar25 + 0xb0),0xfc);
          *(undefined2 *)(param_3 + -0x59) = 0;
          param_2[0x10] = 0xab;
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar25[0x18] = 0x7ffc8fdc;
          sRam809701cc = ((short)unaff_r5 + -0x74) * 4;
          *(ushort *)(param_3 + -0x59) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar25[0x14] = 0x7ffc8e10;
          piVar25[0x18] = 0x7ffc8e10;
          piVar25[0x1c] = 0x7ffc8e10;
          piVar25[0x20] = 0x7ffc8e10;
          piVar25[0x24] = 0x7ffc8e10;
          *(ushort *)(param_3 + -0x59) = (ushort)bRam809701cb;
          piVar25[0x20] = 0x7ffc8e10;
          param_2 = (ushort *)0x809702ab;
          piVar25[0x24] = 0x7ffc8e10;
          piVar25[0x28] = 0x7ffc8e10;
          piVar25[0x24] = 0x7ffc8e10;
          uRam7ffc8f70 = (ushort)bRam809702ca;
          uRam7ffc8f68 = (ushort)bRam809702ca;
          param_3 = (int *)0x809700ab;
          piVar25[8] = 0x7ffc8e10;
          piVar25[0xc] = 0x7ffc8e10;
          piVar25[0x10] = 0x7ffc8e10;
          *(uint *)(*(byte *)(bRam809702ca + 0x1f) + 0x809705ae) =
               (uint)*(byte *)(bRam809702ca + 0x1f);
          uRamfff91fe8 = CONCAT22(uRamfff91fe8._2_2_,(short)(piVar25 + 0xb0));
          uRam012e0859 = 0x10;
          uRamdc1347f4 = 0x10;
          uVar6 = (undefined1)uRam7ffc9032;
          *(undefined1 *)((uint)*(byte *)(bRam809702ca + 0x1f) + (uint)bRam809702ca) = uVar6;
          *(undefined1 *)(bRam809702ca + 0x7ffc8ff4) = uVar6;
          uRam00000060 = (uint)bRam0093929f;
          iVar14 = 0;
          iRam0000002c = (int)(short)uRamfff91fe8;
          uRam809702ab = (ushort)bRam0093929f;
          uRam809702cb = uRam16b8003a;
          unaff_r5 = (uint *)0x0;
          uRam809700af = (ushort)bRam809702ca;
          unaff_r7 = (int *)(uint)bRam809702ca;
          uVar17 = uRam0000006c;
          uRam7ffc8ff8 = uRam00000060;
          uRam809702b3 = uRam00000060;
LAB_0ca51430:
          *(short *)(param_3 + 1) = (short)unaff_r7;
          *(char *)(uVar17 + 3) = (char)uVar17;
          uVar6 = (undefined1)*(ushort *)(iVar14 + 0x3a);
          *(undefined1 *)(*(ushort *)(iVar14 + 0x3a) + 4) = uVar6;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar7 = SUB41(piVar25 + 0xb0,0);
          *(undefined1 *)((int)piVar25 + 0x2c5) = uVar7;
          *(short *)(param_3 + 1) = (short)((int)unaff_r5 * 0x400);
          *(undefined1 *)((int)unaff_r5 * 0x400 + 7) = uVar7;
          *(short *)(param_3 + 1) = (short)((int)unaff_r5 << 2);
          *(undefined1 *)((int)param_2 + 0xd) = uVar7;
          *(undefined2 *)(param_3 + 1) = 0;
          *(undefined1 *)(param_2 + 8) = uVar7;
          param_2[0x10] = (ushort)iVar14;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)((int)param_3 + 0x12) = uVar6;
          *(undefined1 *)((int)param_3 + 0x13) = uVar6;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)(param_2 + 10) = uVar6;
          uVar6 = *(undefined1 *)(*(byte *)((int)param_2 + 0x1f) + 0x1f);
          uVar7 = (undefined1)*(ushort *)(piVar25 + 0xbe);
          *(undefined1 *)(*(ushort *)(piVar25 + 0xbe) + 0x15) = uVar7;
          *(short *)(param_3 + 1) = (short)((uint)unaff_r5 >> 2);
          *(undefined1 *)(iVar14 + 0x19) = uVar7;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined1 *)(iVar14 + 0x1b) = uVar6;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar17 = (int)unaff_r5 << 0xe;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(short *)(param_3 + 1) = (short)(uVar17 >> 2);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(short *)(param_3 + 1) = (short)(uVar17 >> 2);
          bVar3 = *(byte *)((int)unaff_r5 * 0x4000 + 0x1e);
          *(undefined2 *)(param_3 + 1) = 0;
          param_2[9] = (ushort)bVar3;
          bVar4 = *(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)bVar4;
          *(ushort *)(bVar4 + 0x16) = (ushort)bVar3;
          *(short *)(param_3 + 1) = (short)(uVar17 >> 2);
          *(ushort *)((int)unaff_r5 * 0x4000 + 0x24) = (ushort)bVar3;
          *(undefined2 *)(param_3 + 1) = 0;
          param_2[0x1b] = 0;
          *(short *)(param_3 + 1) = (short)(uVar17 >> 2);
          *(undefined2 *)(param_3 + 1) = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          uVar20 = *(ushort *)(*(ushort *)(param_3 + 9) + 0x32);
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          *(undefined2 *)(param_3 + 1) = 0;
          piVar25[0x28] = (uint)uVar20;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar25[0xc4] = (uint)uVar20;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar25[0x48] = (int)param_2;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar25[0xf0] = (int)param_2;
          param_2[0x10] = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar25[0x10] = (int)param_3;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar25[0x54] = (int)param_3;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar25[0x90] = (int)param_3;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          piVar25[0x2c] = (int)(piVar25 + 0xb0);
          *(undefined2 *)(param_3 + 1) = 0;
          piVar25[0xe0] = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          param_2[0x10] = 0;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          iVar14 = piVar25[0xfc];
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)((int)param_2 + 0x1f);
          iVar12 = piVar25[0xfc];
          *(short *)(iVar12 + 0x20) = (short)iVar14;
          *(ushort *)(param_3 + 1) = (ushort)*(byte *)(iVar12 + 0x1f);
          iVar14 = *piVar25;
          *(undefined2 *)(iVar12 + 0x20) = 0;
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          iVar14 = piVar25[0xe8];
          *(undefined2 *)(iVar14 + 4) = 0;
          iVar18 = piVar25[0xb4];
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(iVar14 + 4) = 0;
          *(short *)(iVar12 + 0x20) = (short)(iVar18 << 10);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(iVar12 + 0x20) = 0x19a8;
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(iVar12 + 0x20) = 0x19a8;
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          uVar9 = *(undefined2 *)(*(byte *)(iVar12 + 0x1f) + 0x2e);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(undefined2 *)(iVar12 + 0x20) = uVar9;
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)(iVar12 + 0x1f);
          piVar16 = piVar25 + 0xbc;
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar25 + 0x30f);
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar25 + 0x30f);
          puVar22 = (uint *)(piVar25 + 0xd4);
          uVar17 = (uint)*(byte *)(*(byte *)((int)piVar25 + 0x30f) + 0x1f);
          if (uVar17 == 0) {
            *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar25 + 0x30f);
            return *(undefined2 *)(piVar25[-8] + 0x2e);
          }
          piVar15 = (int *)0x67600000;
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar25 + 0x30f);
          bVar3 = *(byte *)((int)piVar25 + 0x30f);
          puVar19 = (uint *)0x94676000;
          *(ushort *)(iVar14 + 4) = (ushort)bVar3;
          if (uVar17 == 0) goto LAB_0ca51722;
          *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar25 + 0x30f);
          piVar25[-9] = uVar17;
          uVar20 = (ushort)*(byte *)((int)piVar25 + 0x30f);
          goto LAB_0ca516c8;
        }
LAB_0ca50eb8:
        param_2[0x10] = uVar20;
        *(undefined2 *)(param_3 + 1) = uVar9;
        if (!bVar24 && bVar23 == (bool)in_OV) {
          piVar25[0xbc] = (int)param_2;
          puVar22 = unaff_r5;
LAB_0ca50a98:
          *(short *)(param_3 + 1) = (short)unaff_r7;
          *(short *)((int)unaff_r7 + 0x36) = (short)param_1;
          *(short *)(param_3 + 1) = (short)unaff_r7;
          *(short *)(param_3 + 0xf) = (short)param_1;
          piVar25[0xfc] = (int)puVar22 << 2;
          uVar9 = (undefined2)((int)puVar22 * 0x400);
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar25[0xf8] = (int)puVar22 << 2;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar25[0xf4] = (int)puVar22 << 2;
          piVar25[0xf8] = (int)puVar22 << 2;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          iVar14 = (int)puVar22 << 4;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          unaff_r5 = (uint *)((int)puVar22 << 0xc);
          *(undefined2 *)(param_3 + 1) = uVar9;
          uVar8 = (ushort)iVar14;
          param_2[0x10] = uVar8;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar25[0xcc] = iVar14;
          param_2[0x10] = uVar8;
          *(undefined2 *)(param_3 + 1) = uVar9;
          uVar20 = *(ushort *)((int)param_3 + 0x3e);
          *param_2 = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar25[0x88] = (uint)uVar20;
          piVar25[0xc0] = iVar14;
          piVar25[0xec] = (uint)uVar20;
          piVar25[0xc4] = iVar14;
          piVar25[0x30] = (int)param_2;
          param_2[0x10] = uVar8;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar25[200] = (int)param_2;
          piVar25[0xc0] = iVar14;
          piVar25[0xf0] = (int)param_2;
          piVar25[0xc4] = iVar14;
          bVar3 = *(byte *)((int)puVar22 * 0x400 + 0x1f);
          piVar25[0x14] = (int)param_3;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar25[200] = (int)param_3;
          *(undefined2 *)(param_3 + 1) = 0;
          piVar25[0xb0] = iVar14;
          unaff_r7 = (int *)((int)puVar22 * 0x400000);
          *(undefined2 *)(param_3 + 1) = 0;
          piVar25[0x9c] = (uint)bVar3;
          piVar25[0xb0] = iVar14;
          piVar25[0xb4] = (uint)*(byte *)((int)unaff_r7 + 0x1f);
          *(undefined2 *)(param_3 + 1) = 0;
          piVar25[0x44] = (int)(piVar25 + 0xb0);
LAB_0ca50b70:
          uVar9 = SUB42(unaff_r7,0);
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar25[0xc] = (int)unaff_r7;
          piVar25[0xa4] = iVar14;
          piVar25[0x3c] = (int)unaff_r7;
          piVar25[0xa8] = iVar14;
          piVar25[0xac] = (int)unaff_r7;
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0x10] = (ushort)iVar14;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar25[0x94] = iVar14;
          iVar14 = piVar25[200];
          uVar9 = (undefined2)((int)unaff_r5 << 10);
          *(undefined2 *)(param_3 + 1) = uVar9;
          uVar20 = (ushort)iVar14;
          param_2[0x10] = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0x10] = (ushort)piVar25[0x48];
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0x10] = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *param_2 = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0x10] = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *param_2 = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *param_2 = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = 0;
          piVar25[0x48] = (int)unaff_r5 << 2;
          iVar14 = piVar25[0x94];
          param_2[0x10] = (ushort)((int)unaff_r5 << 2);
          *(short *)(param_3 + 1) = (short)iVar14;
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
          piVar25[0xec] = 0xca50d60;
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
          piVar25[0xe8] = 0xca50d60;
          piVar25[0xec] = 0xca50d60;
          param_1 = (ushort *)(piVar25 + 0x84);
          unaff_r5 = (uint *)0x32943ac0;
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
          uRam0ca50d64 = 0x1020;
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          uRam0ca50e80 = 0xe30;
          *(undefined2 *)(piVar25 + 0x35) = 0x1020;
          piVar25[0xe0] = (int)(piVar25 + 0x54);
          *(undefined2 *)(piVar25 + 0x81) = 0x1020;
          param_3 = piVar25 + 0xf4;
          *(undefined2 *)(piVar25 + 0xf5) = 0;
          piVar25[0xd4] = (int)param_3;
          piVar25[0xd8] = (int)param_3;
          *(undefined2 *)(piVar25 + 0xf5) = 0;
          piVar25[0xd4] = (int)param_3;
          param_4 = (int *)0xca50eb00;
          *(undefined2 *)(piVar25 + 0xf5) = 0;
          unaff_r7 = piVar25 + 0xec;
          piVar25[0xd0] = (int)param_3;
          register0x00000054 = (BADSPACEBASE *)piVar25;
          goto code_r0x0ca50cd4;
        }
LAB_0ca50ec0:
        piVar25[0xd0] = (int)param_2;
        if (!bVar24 && bVar23 == (bool)in_OV) goto LAB_0ca50de8;
        piVar25[0xd4] = (int)param_2;
        if (!bVar24 && bVar23 == (bool)in_OV) goto LAB_0ca50e30;
LAB_0ca50ed0:
        *param_2 = uVar20;
        *(undefined2 *)(param_3 + 1) = uVar9;
        if (!bVar24 && bVar23 == (bool)in_OV) goto LAB_0ca50e60;
LAB_0ca50ed8:
        param_2[0x10] = uVar20;
        *(undefined2 *)(param_3 + 1) = uVar9;
        if (!bVar24 && bVar23 == (bool)in_OV) goto LAB_0ca50eb8;
        while( true ) {
          *param_2 = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          if (!bVar24 && bVar23 == (bool)in_OV) goto LAB_0ca50ed8;
          param_2[0x10] = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          if (bVar24 || bVar23 != (bool)in_OV) goto LAB_0ca50f20;
LAB_0ca50ef0:
          iVar14 = (int)unaff_r5 << 2;
          piVar25[0xb8] = (int)param_2;
          if (bVar24 || bVar23 != (bool)in_OV) {
            piVar25[0xc4] = (int)param_2;
            uVar17 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
            goto LAB_0ca51430;
          }
          iVar14 = (int)unaff_r5 << 2;
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
          piVar25[0xbc] = (int)param_2;
          if (bVar24 || bVar23 != (bool)in_OV) {
            piVar25[0xb8] = (int)param_2;
            goto LAB_0ca50b70;
          }
          piVar25[0xc0] = (int)param_2;
          if (bVar24 || bVar23 != (bool)in_OV) {
            uVar9 = (undefined2)((uint)unaff_r5 >> 10);
            *(undefined2 *)(param_3 + 1) = uVar9;
            piVar25[0x80] = (int)param_2;
            *param_2 = uVar20;
            *(undefined2 *)(param_3 + 1) = uVar9;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          piVar25[0xc4] = (int)param_2;
          if (bVar24 || bVar23 != (bool)in_OV) goto LAB_0ca50e50;
          piVar25[200] = (int)param_2;
          if (bVar24 || bVar23 != (bool)in_OV) break;
          piVar25[0xcc] = (int)param_2;
          if (!bVar24 && bVar23 == (bool)in_OV) {
LAB_0ca50f20:
            piVar25[0xd0] = (int)param_2;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0,0xca50f24);
            (*pcVar1)();
          }
        }
                    /* WARNING: Read-only address (ram,0x0ca50c4c) is written */
                    /* WARNING: Read-only address (ram,0x0ca50d64) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e60) is written */
                    /* WARNING: Read-only address (ram,0x0ca50e80) is written */
        bVar5 = ((uint)unaff_r5 & 0x40000000) != 0;
        iVar14 = (int)unaff_r5 * 4;
        bVar23 = iVar14 < 0;
        bVar24 = iVar14 == 0;
        *(undefined2 *)(param_3 + 1) = uVar9;
        if (in_OV == '\0') {
          *(undefined2 *)(param_3 + 1) = uVar9;
          iVar12 = (int)unaff_r5 * 0x4000000;
          *(undefined2 *)(param_3 + 1) = 0;
          *(ushort **)(param_2 + 0x14) = param_1;
          *param_2 = uVar20;
          *(undefined2 *)(param_3 + 1) = 0;
          *(ushort **)(iVar14 + 0x2c) = param_1;
          *(undefined2 *)(param_3 + 1) = 0;
          param_3[0x10] = (int)(piVar25 + 0xb0);
          piVar25[0xa8] = (int)(piVar25 + 0xb0);
          bVar3 = *(byte *)(iVar12 + 0x1f);
          param_3[0x11] = (int)param_1;
          piVar25[0xac] = (uint)bVar3;
          bVar3 = *(byte *)(iVar12 + 0x1f);
          unaff_r5[0x11] = (uint)bVar3;
          piVar25[0xb0] = (uint)bVar3;
          bVar3 = *(byte *)(iVar12 + 0x1f);
          unaff_r5[0x12] = (uint)param_1;
          uVar9 = (undefined2)((int)unaff_r5 * 4);
          *(undefined2 *)(param_3 + 1) = uVar9;
          unaff_r5[0x14] = (uint)bVar3;
          piVar25[0xac] = (uint)bVar3;
          param_3[0x16] = (uint)*(byte *)((int)unaff_r5 * 4 + 0x1f);
          bVar3 = *(byte *)((int)param_2 + 0x1f);
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(ushort **)(bVar3 + 100) = param_1;
          *(undefined2 *)(param_3 + 1) = 0;
          iVar18 = (int)unaff_r5 * 4;
          uVar9 = (undefined2)iVar18;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          iVar14 = *(int *)(param_3[10] + 0x3c);
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar25[0x88] = *(int *)(param_2 + 0x24);
          bVar3 = *(byte *)((int)param_2 + 0x1f);
          piVar25[0x8c] = *(int *)(*(byte *)(iVar18 + 0x1f) + 0x48);
          iVar12 = *(int *)(bVar3 + 0x4c);
          *param_2 = (ushort)iVar14;
          *(undefined2 *)(param_3 + 1) = uVar9;
          piVar25[0x88] = *(int *)(iVar12 + 0x54);
          uVar10 = *(undefined4 *)(iVar14 + 0x58);
          piVar25[0x8c] = (uint)*(byte *)(iVar18 + 0x1f);
          param_2[0x10] = (ushort)((int)unaff_r5 << 2);
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0x10] = (ushort)uVar10;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *param_2 = (ushort)unaff_r5[0x1c];
          *(undefined2 *)(param_3 + 1) = uVar9;
          uVar10 = *(undefined4 *)(param_2 + 0x3c);
          bVar3 = *(byte *)((int)param_2 + 0x1f);
          uVar20 = (ushort)uVar10;
          param_2[0x10] = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          uVar6 = (undefined1)uVar10;
          *(undefined1 *)(bVar3 + 4) = uVar6;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined1 *)(unaff_r5 + 2) = uVar6;
          bVar3 = *(byte *)((int)param_2 + 0x1f);
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined1 *)(bVar3 + 0x10) = uVar6;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(char *)((int)unaff_r5 + 0x16) = (char)(piVar25 + 0xb0);
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(char *)((int)piVar25 + 0x2d9) = (char)(piVar25 + 0xb0);
          puVar22 = (uint *)((int)unaff_r5 * 4);
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0x10] = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(undefined2 *)(param_3 + 1) = uVar9;
          bVar3 = *(byte *)((int)param_3 + 0x1a);
          param_1 = (ushort *)(uint)bVar3;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *param_1 = (ushort)bVar3;
          param_2[0x10] = (ushort)bVar3;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(short *)puVar22 = (short)(piVar25 + 0xb0);
          piVar25[0x28] = (int)(piVar25 + 0xb0);
          bVar4 = *(byte *)(iVar18 + 0x1f);
          uVar20 = (ushort)bVar3;
          param_2[6] = uVar20;
          param_2[0x10] = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(ushort *)(puVar22 + 3) = (ushort)bVar4;
          unaff_r7 = (int *)((int)unaff_r5 << 0xc);
          uVar9 = SUB42(unaff_r7,0);
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(ushort *)((int)unaff_r5 * 4 + 0x1a) = (ushort)bVar4;
          *param_2 = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          param_2[0xe] = uVar20;
          *(undefined2 *)(param_3 + 1) = uVar9;
          *(ushort *)((int)unaff_r5 * 4 + 0x2c) = (ushort)bVar3;
          goto LAB_0ca50a98;
        }
        piVar25[0xe4] = (int)param_2;
        piVar16 = (int *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
        if (in_OV == '\0') goto LAB_0ca50dc0;
LAB_0ca50ea8:
        param_2[0x10] = (ushort)((int)unaff_r5 << 2);
        *(undefined2 *)(param_3 + 1) = uVar9;
      } while (in_OV != '\0');
      goto LAB_0ca50df8;
    }
  }
  goto LAB_0ca50d30;
LAB_0ca51722:
  *piVar15 = iVar14;
  piVar15[1] = (int)puVar19;
  piVar15[2] = (uint)bVar3;
  bVar3 = *(byte *)((int)piVar16 + 0x1f);
  *(short *)(piVar16 + 8) = (short)(piVar15 + 3);
  *(ushort *)(iVar14 + 4) = (ushort)bVar3;
  piVar15[3] = (int)puVar19;
  piVar15[4] = (int)puVar22;
  piVar15[5] = (uint)bVar3;
  bVar3 = *(byte *)((int)piVar16 + 0x1f);
  puVar13 = (undefined4 *)(uint)*(byte *)(bVar3 + 0x1f);
  *puVar13 = puVar22;
  puVar13[1] = (uint)bVar3;
  bVar3 = *(byte *)((int)piVar16 + 0x1f);
  *puVar19 = (uint)*(byte *)(bVar3 + 0x1f);
  puVar19[1] = (uint)bVar3;
  puVar26 = puVar19 + 2;
  bVar3 = *(byte *)((int)piVar16 + 0x1f);
  piVar11 = (int *)(uint)*(ushort *)(bVar3 + 0x2c);
  *puVar26 = (uint)puVar26;
  puVar19[3] = (uint)bVar3;
  bVar3 = *(byte *)((int)piVar16 + 0x1f);
  bVar4 = *(byte *)(bVar3 + 0x1f);
  *puVar26 = (uint)puVar26;
  puVar19[3] = (uint)puVar22;
  puVar19[4] = (uint)bVar3;
  *(short *)(piVar16 + 8) = (short)(piVar15 + 6);
  *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar16 + 0x1f);
  *puVar22 = (uint)bVar4;
  puVar22[1] = (uint)puVar22;
  piVar21 = (int *)(uint)*(byte *)((int)piVar16 + 0x1f);
  *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar16 + 0x1f);
  *piVar21 = iVar14;
  piVar21[1] = (int)(piVar15 + 6);
  piVar21[2] = (int)puVar26;
  *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar16 + 0x1f);
  iVar14 = *piVar11;
  *(short *)(piVar16 + 8) = (short)piVar11[1];
  *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar16 + 0x1f);
  puVar19 = puVar26;
LAB_0ca51770:
  piVar11 = piVar16;
  piVar15 = (int *)*piVar11;
  iVar12 = piVar11[1];
  piVar16 = piVar11 + 4;
  puVar19 = (uint *)((int)puVar19 << 2);
  *(ushort *)(piVar15 + 1) = (ushort)*(byte *)((int)piVar11 + 0x2f);
  iVar14 = *piVar15;
  do {
    puVar22 = (uint *)((int)puVar19 << 10);
    *(short *)(iVar14 + 4) = (short)puVar22;
    iVar12 = *(int *)(iVar12 + 8);
    iVar14 = *(int *)(iVar12 + 0xc);
    puVar19 = *(uint **)(iVar12 + 0x14);
    piVar15 = (int *)**(undefined4 **)(iVar12 + 0x18);
    bVar3 = *(byte *)((int)piVar11 + 0x2f);
    do {
      bVar5 = puVar22 == (uint *)0x0;
      *(ushort *)(iVar14 + 4) = (ushort)bVar3;
      puVar22 = (uint *)(piVar25 + 0xa8);
      *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar11 + 0x2f);
      if (bVar5) goto LAB_0ca517f0;
      bVar5 = ((uint)puVar19 & 0x4000000) != 0;
      *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar11 + 0x2f);
      if (bVar5) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      if (bVar5) goto LAB_0ca51770;
      bVar3 = *(byte *)((int)piVar11 + 0x2f);
      puVar22 = (uint *)((int)puVar19 << 6);
      *(ushort *)(iVar14 + 4) = (ushort)bVar3;
      if ((int)puVar22 < 0) {
        *(ushort *)(iVar14 + 4) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar3 = *(byte *)((int)piVar11 + 0x2f);
    } while ((int)puVar22 < 0);
    iVar12 = (int)puVar19 << 6;
    *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar11 + 0x2f);
  } while (-1 < iVar12);
  bVar3 = *(byte *)((int)piVar11 + 0x2f);
  piVar15 = (int *)((int)puVar19 << 10);
  *(ushort *)(iVar14 + 4) = (ushort)bVar3;
  if (in_OV != '\0') {
    *(ushort *)(iVar14 + 4) = (ushort)bVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
LAB_0ca517f0:
  if (in_OV == '\0') {
    software_interrupt(100);
    uVar20 = (ushort)((uint)puVar19 >> 10);
    *(ushort *)(iVar14 + 4) = uVar20;
LAB_0ca516c8:
    *(ushort *)(iVar14 + 4) = uVar20;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar17 = (uint)*(byte *)((int)piVar11 + 0x2f);
  do {
    *(short *)(iVar14 + 4) = (short)uVar17;
    if (((uint)puVar19 & 0x40000) != 0 && ((uint)puVar19 & 0x3ffff) != 0) {
      *(short *)(piVar11 + 0xc) = (short)piVar15;
      *(short *)(iVar14 + 4) = (short)uVar17;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar17 = (int)puVar19 << 0x12;
    *(undefined2 *)(iVar14 + 4) = 0;
  } while (uVar17 != 0 && (int)uVar17 < 0 == (bool)in_OV);
  bVar3 = *(byte *)(*(byte *)((int)piVar11 + 0x2f) + 0x1f);
  if (uVar17 != 0 && (int)uVar17 < 0 == (bool)in_OV) {
    *(ushort *)(iVar14 + 4) = (ushort)*(byte *)((int)piVar11 + 0x2f);
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x34,0xca51814);
    (*pcVar1)();
  }
  *(short *)(iVar14 + 4) = (short)((uint)puVar19 >> 2);
  *piVar15 = (int)piVar15;
  piVar15[1] = (uint)bVar3;
  piVar15[2] = (int)puVar22;
  bVar3 = *(byte *)((int)piVar11 + 0x2f);
  *(short *)(piVar11 + 0xc) = (short)piVar15;
  *(ushort *)(iVar14 + 4) = (ushort)bVar3;
  *piVar15 = iVar14;
  piVar15[1] = (uint)bVar3;
  piVar15 = piVar15 + 2;
  bVar3 = *(byte *)((int)piVar11 + 0x2f);
  goto LAB_0ca51722;
}


