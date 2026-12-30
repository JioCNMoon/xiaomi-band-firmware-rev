// FUN_0ca46cd4 @ 0xca46cd4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca46cd4(undefined4 param_1,undefined2 *param_2,undefined4 param_3,int param_4)

{
  byte *pbVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  ushort uVar9;
  undefined1 uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint unaff_r5;
  undefined1 *unaff_r6;
  int unaff_r7;
  undefined1 *puVar13;
  bool in_ZR;
  bool in_CY;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined1 *in_stack_00000330;
  uint in_stack_000003c0;
  
  iVar6 = -0x7f68fb53;
  uVar7 = (uint)(byte)unaff_r6[0x1e];
  if (!in_CY || in_ZR) goto LAB_0ca46d34;
  uVar11 = (uint)*(byte *)(unaff_r7 + 0x1f);
  iVar6 = -0x7f687bf8;
  bVar15 = 0xaa < uVar11;
  bVar14 = uVar11 == 0xab;
  uVar4 = (undefined2)unaff_r7;
  *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar4;
  bVar2 = unaff_r6[0x1e];
  param_2[0x10] = (short)param_4;
  *(undefined2 *)(bVar2 + 4) = uVar4;
  bVar2 = unaff_r6[0x1e];
  param_2[0x10] = 0x8408;
  *(undefined2 *)(bVar2 + 4) = uVar4;
  param_4 = -0x7f687bf8;
  uVar7 = (uint)(byte)unaff_r6[0x1e];
  if (uVar11 < 0xac) goto LAB_0ca46d2c;
  uVar7 = (uint)*(byte *)(unaff_r7 + 0x1f);
LAB_0ca46cfc:
  uVar10 = (undefined1)uVar7;
  unaff_r5 = 0x8097840b;
  if (!bVar15 || bVar14) goto LAB_0ca46d3c;
  bVar2 = unaff_r6[0x1e];
  param_2[0x10] = (short)param_4;
  *(short *)(bVar2 + 4) = (short)unaff_r7;
LAB_0ca46d0c:
  unaff_r5 = 0x7ffcd72c;
  if (!bVar15 || bVar14) goto LAB_0ca46d44;
  uVar11 = (uint)*(byte *)(unaff_r7 + 0x1f);
  uVar7 = (uint)bRam80978426;
  param_2[0x10] = (short)iVar6;
  *(short *)(uVar7 + 4) = (short)unaff_r7;
LAB_0ca46d1c:
  uVar7 = (uint)bRam7ffcd8ea;
  param_2[0x10] = (short)param_4;
  *(short *)(uVar7 + 4) = (short)unaff_r7;
  unaff_r6 = (undefined1 *)0x7ffcd7fc;
  uVar7 = (uint)bRam7ffcd81a;
  param_4 = unaff_r5 << 2;
  *(short *)(uVar7 + 4) = (short)unaff_r7;
LAB_0ca46d2c:
  *(short *)(uVar7 + iVar6) = (short)uVar11;
  uVar7 = (uint)(byte)unaff_r6[0x1e];
  param_2[0x10] = (short)param_4;
  *(short *)(uVar7 + 4) = (short)unaff_r7;
LAB_0ca46d34:
  *(short *)(param_4 + uVar7) = (short)iVar6;
  uVar10 = (undefined1)(unaff_r5 >> 0x16);
  *(short *)((byte)unaff_r6[0x1e] + 4) = (short)unaff_r7;
LAB_0ca46d3c:
  *(undefined1 *)(unaff_r5 + unaff_r7) = uVar10;
  unaff_r5 = unaff_r5 >> 0x12;
  *(short *)((byte)unaff_r6[0x1e] + 4) = (short)unaff_r7;
LAB_0ca46d44:
  do {
    uVar7 = (uint)(byte)unaff_r6[0x1e];
    bVar16 = SBORROW4(unaff_r5,uVar7);
    unaff_r7 = unaff_r5 - uVar7;
    *(short *)(uVar7 + 4) = (short)unaff_r7;
    bVar2 = unaff_r6[0x1e];
    param_2[0x10] = (short)param_4;
    *(short *)(bVar2 + 4) = (short)unaff_r7;
    while( true ) {
      uVar3 = *(ushort *)(unaff_r6 + unaff_r7);
      bVar2 = unaff_r6[0x1e];
      uVar4 = (undefined2)iVar6;
      param_2[0x10] = uVar4;
      *(short *)(bVar2 + 4) = (short)unaff_r7;
      uVar7 = (uint)*(byte *)((uint)uVar3 + iVar6);
      unaff_r7 = unaff_r5 * 0x4000000;
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      *(uint *)(iVar6 + 4) = uVar7;
      bVar15 = ((int)unaff_r5 >> 1 & 1U) != 0;
      param_4 = (int)unaff_r5 >> 2;
      bVar14 = param_4 == 0;
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      *(uint *)(unaff_r5 + 0x1c) = uVar7;
      if (bVar15 && !bVar14) goto LAB_0ca46cfc;
      *(uint *)(*(byte *)(unaff_r7 + 0x1f) + 0x24) = (uint)*(byte *)(unaff_r7 + 0x1f);
      if (bVar15 && !bVar14) goto LAB_0ca46d0c;
      uVar11 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(uint *)((byte)unaff_r6[0x1e] + 0x2c) = uVar11;
      if (bVar15 && !bVar14) goto LAB_0ca46d1c;
      *(int *)(*(byte *)(unaff_r7 + 0x1f) + 0x30) = iVar6;
      bVar2 = unaff_r6[0x1e];
      param_2[0x10] = uVar4;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(int *)(unaff_r7 + 0x34) = iVar6;
      bVar2 = unaff_r6[0x1e];
      param_2[0x10] = (short)param_4;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(int *)(unaff_r6 + 0x3c) = iVar6;
      bVar2 = unaff_r6[0x1e];
      *param_2 = uVar4;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(int *)(bVar2 + 0x40) = iVar6;
      bVar15 = (unaff_r5 & 0x4000) != 0;
      unaff_r7 = unaff_r5 * 0x40000;
      bVar14 = unaff_r7 == 0;
      *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
      *(int *)(param_4 + 0x54) = iVar6;
      if (bVar15 && !bVar14) goto LAB_0ca46d0c;
      uVar11 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(int *)((byte)unaff_r6[0x1e] + 100) = iVar6;
      if (bVar15 && !bVar14) goto LAB_0ca46d1c;
      uVar11 = (uint)*(byte *)(unaff_r7 + 0x1f);
      *(uint *)(unaff_r6 + 0x6c) = uVar11;
      uVar7 = (uint)(byte)unaff_r6[0x1e];
      if (bVar15 && !bVar14) goto LAB_0ca46d2c;
      *(uint *)(unaff_r6 + 0x74) = (uint)*(byte *)(unaff_r7 + 0x1f);
      bVar2 = unaff_r6[0x1e];
      param_2[0x10] = uVar4;
      *(undefined2 *)(bVar2 + 4) = 0;
      *(int *)(unaff_r6 + 0x78) = iVar6;
      uVar7 = (uint)(byte)unaff_r6[0x1e];
      if (bVar15 && !bVar14) goto LAB_0ca46d34;
      if (bVar15 && !bVar14) break;
      if (!bVar15 || bVar14) {
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        bVar2 = unaff_r6[0x1e];
        *param_2 = uVar4;
        *(undefined2 *)(bVar2 + 4) = 0;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        iVar6 = *(int *)(unaff_r5 + 0x18);
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        bVar2 = unaff_r6[0x1e];
        param_2[0x10] = (short)*(undefined4 *)(param_2 + 0x16);
        *(undefined2 *)(bVar2 + 4) = 0;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        bVar2 = unaff_r6[0x1e];
        param_2[0x10] = (short)*(undefined4 *)(iVar6 + 0x34);
        *(undefined2 *)(bVar2 + 4) = 0;
        uVar7 = *(uint *)((unaff_r5 >> 0x12) + 0x38);
        uVar11 = unaff_r5 * 0x400;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        uVar12 = *(undefined4 *)(uVar7 + 0x4c);
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        *(char *)(unaff_r5 * 0x100000 + 0x12) = (char)uVar12;
        bVar15 = (uVar11 & 0x40000000) != 0;
        bVar14 = (unaff_r5 & 0xfffff) != 0;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
        uVar10 = (undefined1)uVar7;
        *(undefined1 *)((int)param_2 + 0x15) = uVar10;
        if (bVar15 && bVar14) goto LAB_0ca46f14;
        *(undefined1 *)(uVar7 + 0x16) = uVar10;
        puVar13 = (undefined1 *)register0x00000054;
        if (bVar15 && bVar14) goto LAB_0ca46f24;
        bVar2 = *(byte *)(unaff_r5 * 0x100000 + 0x1f);
        *(byte *)(uVar11 + 0x16) = bVar2;
        *(short *)((byte)unaff_r6[0x1e] + 4) = (short)(uVar11 >> 2);
        *(undefined1 *)(param_2 + 0xf) = uVar10;
        *(short *)((byte)unaff_r6[0x1e] + 4) = (short)unaff_r5;
        param_2[7] = (short)uVar7;
        pbVar1 = unaff_r6 + 0x1e;
        unaff_r6 = (undefined1 *)(unaff_r5 * 0x1000000);
        *(short *)(*pbVar1 + 4) = (short)unaff_r5;
        *(ushort *)(unaff_r6 + 0x20) = (ushort)bVar2;
        uVar4 = (undefined2)(uVar11 >> 2);
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar4;
        param_2[0x1e] = (ushort)bVar2;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar4;
        uVar4 = SUB42((undefined1 *)(uVar11 >> 2),0);
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar4;
        bVar2 = unaff_r6[0x1e];
        param_2[0x10] = (short)uVar7;
        *(undefined2 *)(bVar2 + 4) = uVar4;
        uVar3 = *(ushort *)(unaff_r6 + 0x26);
        bVar2 = unaff_r6[0x1e];
        param_2[0x10] = (short)(unaff_r5 << 0xc);
        *(undefined2 *)(bVar2 + 4) = uVar4;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar4;
        uVar7 = (uint)*(ushort *)(uVar3 + 0x34);
        uVar3 = (ushort)(uVar11 >> 0x10);
        uVar9 = uVar3 >> 10;
        *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = uVar4;
        puVar13 = (undefined1 *)(uVar11 >> 2);
        if ((uVar11 >> 0x19 & 1) != 0 && uVar11 >> 0x1a != 0) goto LAB_0ca46ef4;
        bVar2 = unaff_r6[0x1e];
        param_2[0x10] = uVar3 >> 10;
        *(undefined2 *)(bVar2 + 4) = uVar4;
        bVar16 = SBORROW4(uVar11,2);
        sVar5 = (short)uVar11 + -2;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar5;
        uVar7 = 0xaf;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar5;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar5;
        bVar15 = (in_stack_000003c0 & 0x40000000) != 0;
        uVar11 = in_stack_000003c0 << 2;
        *(short *)((byte)unaff_r6[0x1e] + 4) = sVar5;
        uVar3 = uVar3 >> 10;
        if (bVar15 && uVar11 != 0) goto LAB_0ca46edc;
        if (bVar15 && uVar11 != 0) goto LAB_0ca46eec;
        do {
          *(short *)((byte)unaff_r6[0x1e] + 4) = (short)in_stack_00000330;
          uVar3 = (ushort)(uVar11 << 2);
LAB_0ca46edc:
          uVar9 = uVar3;
          uVar8 = (uint)(byte)unaff_r6[0x1e];
          bVar16 = SCARRY4(uVar11,uVar8);
          in_stack_00000330 = (undefined1 *)(uVar11 + uVar8);
          *(short *)(uVar8 + 4) = (short)in_stack_00000330;
LAB_0ca46eec:
          bVar2 = unaff_r6[0x1e];
          *(ushort *)((int)register0x00000054 + 0x250) = uVar9;
          *(short *)(bVar2 + 4) = (short)in_stack_00000330;
          puVar13 = in_stack_00000330;
LAB_0ca46ef4:
          do {
            do {
            } while (!bVar16);
            bVar2 = unaff_r6[0x1e];
            *(short *)((int)register0x00000054 + 0x360) = (short)uVar7;
            *(short *)(bVar2 + 4) = (short)puVar13;
            param_2 = (undefined2 *)((int)register0x00000054 + 0x370);
            puVar13 = (undefined1 *)0x0;
            *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
          } while (!bVar16);
LAB_0ca46f14:
          *(undefined2 *)((byte)unaff_r6[0x1e] + 4) = 0;
          bVar2 = *(byte *)((int)register0x00000054 + 0x25e);
          param_2[0x10] = (short)uVar7;
          *(undefined2 *)(bVar2 + 4) = 0;
          puVar13 = (undefined1 *)register0x00000054;
LAB_0ca46f24:
          unaff_r6 = puVar13 + 0x2e0;
          uVar11 = uVar11 << 10;
          *(undefined2 *)((byte)puVar13[0x2fe] + 4) = 0;
          in_stack_00000330 = puVar13 + 0x2d0;
          uVar4 = SUB42(in_stack_00000330,0);
          *(undefined2 *)((byte)puVar13[0x2fe] + 4) = uVar4;
          bVar2 = puVar13[0x2fe];
          *param_2 = (short)uVar7;
          *(undefined2 *)(bVar2 + 4) = uVar4;
          register0x00000054 = (BADSPACEBASE *)(puVar13 + -0x50);
          *(undefined2 *)((byte)puVar13[0x2fe] + 4) = uVar4;
        } while (!bVar16);
        bVar2 = puVar13[0x2fe];
        *(undefined2 *)(bVar2 + 4) = uVar4;
        *(undefined1 **)(puVar13 + -0x54) = unaff_r6;
        *(undefined4 *)(puVar13 + -0x58) = 0;
        *(uint *)(puVar13 + -0x5c) = (uint)bVar2;
        *(undefined2 *)((byte)puVar13[0x2fe] + 4) = uVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  } while( true );
}


