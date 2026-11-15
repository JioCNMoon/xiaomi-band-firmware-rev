/* car_view_switch_back @ 0xca32db4 */

/* WARNING: Control flow encountered bad instruction data */

void car_view_switch_back(uint param_1,ushort *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  ushort uVar5;
  undefined1 uVar6;
  short sVar7;
  undefined2 uVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  undefined1 *unaff_r6;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  int unaff_r8;
  int in_r12;
  undefined1 *puVar19;
  undefined1 *puVar20;
  int *piVar21;
  int in_lr;
  bool bVar22;
  char in_OV;
  bool bVar23;
  undefined4 in_cr7;
  undefined8 in_d7;
  undefined8 in_d24;
  
code_r0x0ca32db4:
  iVar10 = 0xca3312c;
  bVar22 = false;
  bVar23 = true;
  uRam0ca33130 = 0;
  uVar9 = (uint)*(ushort *)(unaff_r6 + *(byte *)(param_1 + 0x1e));
  uVar13 = (ushort)*(byte *)(uVar9 + 0x1e);
  puVar19 = (undefined1 *)register0x00000054;
code_r0x0ca32dcc:
  *param_2 = (ushort)uVar9;
  *(ushort *)(iVar10 + 4) = uVar13;
  bVar3 = *(byte *)(uVar9 + 0x1e);
  param_2[0x10] = (ushort)param_4;
  *(ushort *)(iVar10 + 4) = (ushort)bVar3;
  uVar14 = (uint)*(byte *)(uVar9 + 0x1e);
  puVar1 = puVar19;
code_r0x0ca32ddc:
  puVar20 = puVar1;
  register0x00000054 = (BADSPACEBASE *)(puVar20 + 0xf0);
  puVar19 = puVar20 + 0xf0;
  bVar3 = *(byte *)(*(byte *)(uVar9 + 0x1e) + 0x1f);
  bVar4 = *(byte *)(*(ushort *)((uint)*(byte *)(uVar14 + 0x1f) + (uint)*(byte *)(uVar9 + 0x1e)) +
                   0x1e);
code_r0x0ca32dec:
  piVar11 = (int *)(uint)*(ushort *)((uint)bVar3 + (uint)bVar4);
  uVar14 = (uint)*(byte *)(bVar4 + 0x1f);
  uVar9 = (uint)param_2 & 0xff;
  bVar3 = *(byte *)(uVar9 + 0x1e);
  do {
    uVar15 = (uint)bVar3;
    unaff_r6 = puVar20 + 0x3b0;
    *(ushort *)(iVar10 + 4) = (ushort)bVar3;
    if (piVar11 != (int *)0x0) {
      *(undefined2 *)(iVar10 + 4) = 0;
      *(int *)(puVar20 + 0xec) = in_lr;
      *(uint *)(puVar20 + 0xe8) = uVar14 << 0x12;
      *(uint *)(puVar20 + 0xe4) = uVar14;
      *(undefined4 *)(puVar20 + 0xe0) = param_4;
      *(int *)(puVar20 + 0xdc) = iVar10;
      bVar3 = *(byte *)(uVar9 + 0x1e);
      param_2[0x10] = (ushort)param_4;
      *(ushort *)(iVar10 + 4) = (ushort)bVar3;
      *(int *)(puVar20 + 0xd8) = in_lr;
      *(uint *)(puVar20 + 0xd4) = (uint)bVar3;
      *(undefined1 **)(puVar20 + 0xd0) = unaff_r6;
      *(int *)(puVar20 + 0xcc) = iVar10;
      *(undefined2 *)(iVar10 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
code_r0x0ca32e44:
    *param_2 = (ushort)uVar9;
    *(short *)(iVar10 + 4) = (short)uVar15;
    if (bVar22 && !bVar23) {
      uVar15 = (uint)*(byte *)(uVar9 + 0x1e);
    }
    param_1 = (uint)*(ushort *)((int)unaff_r6 * 2);
    bVar3 = *(byte *)(uVar15 + 0x1f);
    *(int *)iVar10 = iVar10;
    *(undefined4 *)(iVar10 + 4) = param_4;
    *(int **)(iVar10 + 8) = piVar11;
    *(uint *)(iVar10 + 0xc) = (uint)bVar3;
    *(undefined2 *)(iVar10 + 4) = 0;
    *(ushort *)(*piVar11 + 4) = (ushort)*(byte *)(param_1 + 0x1e);
    piVar11 = *(int **)(puVar20 + 0x3b8);
    *(undefined2 *)(*(int *)(puVar20 + 0x3b0) + 4) = 0;
    iVar10 = *piVar11;
    uVar9 = piVar11[2];
    bVar22 = (uVar9 & 0x400000) != 0;
    puVar16 = (undefined4 *)(uVar9 * 0x400);
    bVar23 = puVar16 == (undefined4 *)0x0;
    *(short *)(iVar10 + 4) = (short)puVar16;
    param_4 = *puVar16;
    unaff_r6 = (undefined1 *)puVar16[1];
    if (bVar23) {
      *(ushort *)(iVar10 + 4) = (ushort)*(byte *)(*(byte *)(param_1 + 0x1e) + 0x1f) << 10;
      goto code_r0x0ca32db4;
    }
    *(ushort *)(iVar10 + 4) = (ushort)*(byte *)(param_1 + 0x1e);
    if (!bVar23) {
      *(undefined2 *)(iVar10 + 4) = 0;
      *(undefined2 *)(iVar10 + 4) = 0;
      SignedSaturate(0,7);
      SignedDoesSaturate(0,7);
      *(undefined2 *)(iVar10 + 4) = 0;
      UnsignedSaturate(0,7);
      UnsignedDoesSaturate(0,7);
      uVar9 = (uint)bRam0000001f;
      iVar18 = uVar9 * 0x40000;
      *(undefined2 *)(iVar10 + 4) = 0;
      *(int *)(in_r12 + 0x87) = iVar18;
      bVar3 = *(byte *)(iVar18 + 0x1f);
      uVar14 = (uint)bVar3;
      coprocessor_store(0xf,in_cr7,(uint)*(ushort *)((int)param_2 + uVar9));
      *(undefined2 *)(iVar10 + 4) = 0;
      coprocessor_loadlong(0xf,in_cr7,unaff_r8 + -0x21c);
      *(ushort *)(iVar10 + 4) = (ushort)(bVar3 >> 2);
      FloatVectorPairwiseMin(in_d24,in_d7,2);
      uVar8 = (undefined2)((int)uVar14 >> 2);
      *(undefined2 *)(iVar10 + 4) = uVar8;
      param_2[0x10] = (ushort)param_4;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(undefined2 *)(iVar10 + 4) = uVar8;
code_r0x0ca32f34:
      uVar8 = (undefined2)(uVar14 << 10);
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = uVar8;
      uVar8 = (undefined2)(uVar14 << 0xc);
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(short *)(iVar10 + 4) = (short)(uVar14 << 0xc);
      *(undefined2 *)(iVar10 + 4) = 0;
      uVar8 = (undefined2)(uVar14 << 0xc);
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      uVar8 = (undefined2)(uVar14 * 0x4000);
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = uVar8;
      param_2[0x10] = (ushort)(puVar20 + 0x3b0);
      *(undefined2 *)(iVar10 + 4) = uVar8;
      param_2[0x10] = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      bVar3 = *(byte *)(uVar14 * 0x4000 + 0x1f);
      *(undefined2 *)(iVar10 + -0xab) = uVar8;
      *(undefined2 *)(iVar10 + -0xab) = uVar8;
      *(ushort *)(iVar10 + -0xab) = (ushort)bVar3 + (short)iVar10 + -0xaf;
      param_2 = (ushort *)0xc8;
      *(undefined2 *)(iVar10 + -0xab) = 0;
      bVar3 = *(byte *)((uint)bVar3 * 0x40000 + 0x3f);
      *(undefined2 *)(iVar10 + -0x97) = 0x20;
      *(undefined2 *)(iVar10 + -0x97) = 0;
      uRam000000c8 = 200;
      *(undefined2 *)(iRam0ca3329c + 4) = 0;
      iVar10 = iRam0ca33334;
code_r0x0ca33054:
      *(undefined2 *)(iVar10 + 4) = 0;
      iVar18 = iRam0ca333dc;
      uVar13 = *(ushort *)((uint)*(ushort *)(iRam0ca333dc + iVar10) + iVar10);
      uVar9 = (uint)*(byte *)((uint)bVar3 * 0x40000 + 0x1f);
      uVar5 = param_2[0xf];
      *(short *)(iVar10 + 4) = (short)uRam0ca332b4;
      *(uint *)((uint)uVar13 * 2) = (uint)(byte)uVar5;
      uVar13 = param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = 0;
      *(char *)(uVar9 * 0x40001) = (char)uVar13;
      bVar3 = *(byte *)(uVar9 * 0x40000 + 0x1f);
      param_2[0x10] = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = 0;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = 0;
      param_2[0x10] = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = 0;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = 0;
      *(undefined2 *)(iVar10 + 4) = 0;
      *(ushort *)(iVar10 + 4) = (ushort)bVar3 << 10;
      *(short *)(iVar10 + 4) = (short)(puVar20 + 0x3b0);
      *(undefined2 *)(iVar10 + 4) = 0;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = 0;
      param_2[0x10] = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = 0;
      *(undefined2 *)(iVar10 + 4) = 0;
      *(undefined2 *)(iVar10 + 4) = 0;
      uVar13 = param_2[0xf];
      *(ushort *)(iVar10 + 4) = (ushort)(bVar3 >> 2);
      *(uint *)(param_2 + 8) = (uint)(byte)uVar13;
      uVar13 = param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = 0;
      *(uint *)((byte)uVar13 + 0x48) = (uint)(byte)uVar13;
      *(undefined2 *)(iVar10 + 4) = 0;
      *(undefined1 **)(bVar3 + 0x4c) = puVar20 + 0x3b0;
      iVar17 = (uint)bVar3 * 0x4000000;
      *(undefined2 *)(iVar10 + 4) = 0;
      iVar12 = *(int *)(param_2 + 10);
      bVar3 = *(byte *)(iVar17 + 0x1f);
      *(char *)(iVar17 + 4) = (char)*(undefined2 *)(iVar12 + (uint)(byte)param_2[0xf]);
      *(undefined2 *)(iVar10 + 4) = 0;
      *(char *)(iVar12 + 7) = (char)iVar12;
      uVar13 = param_2[0xf];
      sVar7 = bVar3 - 2;
      *(short *)(iVar10 + 4) = sVar7;
      puVar20[0x3c0] = (char)uVar13;
      uVar9 = (uint)*(byte *)(bVar3 + 0x1d);
      uVar6 = (undefined1)*(undefined2 *)(iVar10 + (uint)(byte)param_2[0xf]);
      *(undefined1 *)(uVar9 + 0x15) = uVar6;
      uVar13 = param_2[0xf];
      *param_2 = (ushort)(byte)uVar13;
      *(short *)(iVar10 + 4) = sVar7;
      *(undefined1 *)((byte)uVar13 + 0x16) = uVar6;
      *(short *)(iVar10 + 4) = sVar7;
      *(char *)(iVar18 + 0x19) = (char)(puVar20 + 0x3b0);
      iVar17 = (int)uVar9 >> 2;
      uVar8 = (undefined2)iVar17;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      param_2[0x10] = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *param_2 = (ushort)param_2;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      param_2[0x10] = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      bVar3 = *(byte *)(*(byte *)(uVar9 + 0x18) + 0x1e);
      *(undefined2 *)(iVar10 + 4) = uVar8;
      param_2[0xd] = (ushort)bVar3;
      iVar12 = *(int *)((uint)(byte)param_2[0xf] + iVar17);
      *(short *)(iVar12 + 0x1e) = (short)iVar12;
      *(short *)(iVar10 + 0x26) = (short)*(undefined4 *)((int)param_2 + iVar17);
      iVar12 = *(int *)((int)param_2 + iVar17);
      *(ushort *)(iVar10 + 0x28) = (ushort)(byte)param_2[0xf];
      *(short *)(iVar12 + 0x28) = (short)*(undefined4 *)(iVar10 + iVar17);
      bVar3 = *(byte *)(iVar17 + 0x1f);
      uVar13 = (ushort)*(undefined4 *)(iVar10 + iVar17);
      param_2[0x15] = uVar13;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(ushort *)(bVar3 + 0x2e) = uVar13;
      *(ushort *)(iVar17 + 0x34) = uVar13;
      *(ushort *)(iVar18 + 0x36) = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(short *)(iVar10 + 0x38) = (short)(puVar20 + 0x3b0);
      *(short *)(iVar18 + 0x38) = (short)(puVar20 + 0x3b0);
      *(short *)((byte)param_2[0xf] + 0x3c) = (short)*(undefined4 *)(iVar10 + iVar17);
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      bVar3 = *(byte *)(iVar17 + 0x1f);
      sVar7 = (ushort)bVar3 << 2;
      *(short *)(iVar10 + 4) = sVar7;
      *(short *)(iVar10 + 4) = sVar7;
      *(short *)(iVar10 + 4) = sVar7;
      iVar18 = (uint)bVar3 << 0xc;
      uVar8 = (undefined2)iVar18;
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(uint *)(puVar20 + 0x480) = (uint)(byte)param_2[0xf];
      *(int *)(puVar20 + 0x4b0) = iVar10;
      *(undefined4 *)(puVar20 + 0x430) = *(undefined4 *)((int)(puVar20 + 0x3b0) * 2);
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(int *)(puVar20 + 0x480) = iVar18;
      param_2[0x10] = (ushort)(puVar20 + 0x3b0);
      *(undefined2 *)(iVar10 + 4) = uVar8;
      *(undefined2 *)(iVar10 + 4) = 0;
      sVar7 = (short)*(undefined4 *)(puVar20 + 0x160) + 2;
      *(short *)(iVar10 + 4) = sVar7;
      uRam0ca3358c = (ushort)bRam0ca335aa;
      *(short *)(iVar10 + 4) = sVar7;
      *(short *)(iVar10 + 4) = sVar7;
      puVar19 = puVar20 + 0x450;
      uRam0ca335f4 = (ushort)bRam0ca33612;
      puVar1 = puVar20 + 0x3b0;
      puVar2 = puVar20 + 0x490;
      piVar11 = (int *)(puVar20 + 0x50);
      piVar21 = (int *)(puVar20 + 0x50);
      uRam0ca33440 = SUB42(puVar2,0);
      if (*(int *)(puVar19 + (int)puVar1) == 0) {
code_r0x0ca3331a:
        *(undefined1 **)(puVar20 + 0x4c) = puVar19;
        iVar10 = *(int *)(puVar19 + (int)puVar1);
        *(undefined1 **)(puVar20 + 0x48) = puVar1;
        *(undefined4 *)(puVar20 + 0x44) = 0xca3343c;
        bVar3 = puVar20[0x4af];
        *(undefined1 **)(puVar20 + 0x40) = puVar2;
        piVar11 = (int *)(puVar20 + 0x3c);
        *piVar11 = (int)puVar19;
      }
      else {
        iVar10 = *(int *)(puVar19 + (int)puVar1);
        bVar3 = puVar20[0x4af];
        if (bRam0ca33612 != 0) {
          uRam0ca33614 = (ushort)bRam0ca33612;
          bVar3 = puVar20[0x4af];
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
      piVar11[-1] = (int)puVar2;
      piVar11[-2] = iVar10;
      piVar11[-3] = (int)puVar19;
      piVar11[-4] = (int)puVar2;
      piVar11[-5] = (int)puVar1;
      piVar11[-6] = (uint)bVar3;
      piVar11[-7] = in_lr;
      piVar11[-8] = (uint)bVar3;
      piVar21 = piVar11 + -9;
      *piVar21 = (int)puVar19;
      iVar10 = *(int *)(puVar20 + 0xca339a4);
      bVar3 = puVar20[0x4af];
code_r0x0ca33350:
      piVar21[-1] = in_lr;
      piVar21[-2] = (int)puVar2;
      uRam0ca335f4 = (ushort)bRam0ca33612;
      piVar21[-3] = in_lr;
      piVar21[-4] = (int)puVar2;
      piVar21[-5] = (uint)bVar3;
      piVar21[-6] = iVar10;
      bVar3 = puVar20[0x4af];
      piVar21[-7] = in_lr;
      piVar21[-8] = (int)puVar2;
      piVar21[-9] = (int)puVar1;
      piVar21[-10] = (uint)bVar3;
      piVar21[-0xb] = iVar10;
      uRam0ca33614 = (short)puVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar14 = (uint)*(byte *)(param_1 + 0x1e);
    uVar5 = *(ushort *)(unaff_r6 + iVar10);
    uVar9 = (uint)uVar5;
    bVar3 = *(byte *)(uVar14 + 0x1f);
    puVar1 = puVar20 + 0xf0;
    if (!bVar23) goto code_r0x0ca32ddc;
    bVar4 = *(byte *)(uVar9 + 0x1e);
    param_2[0x10] = (ushort)param_4;
    *(ushort *)(iVar10 + 4) = (ushort)bVar4;
    if (bVar22) goto code_r0x0ca32dec;
    uVar14 = (uint)*(byte *)(*(byte *)(uVar9 + 0x1e) + 0x1f);
    if (bVar22) {
      *(ushort *)(iVar10 + 4) =
           (ushort)*(byte *)(*(ushort *)((int)param_2 + (uint)*(byte *)(uVar9 + 0x1e)) + 0x1e);
      return;
    }
    bVar3 = *(byte *)(uVar9 + 0x1e);
    *param_2 = uVar5;
    *(ushort *)(iVar10 + 4) = (ushort)bVar3;
    if (!bVar22) goto code_r0x0ca32f34;
    uVar13 = (ushort)*(byte *)(uVar9 + 0x1e);
    piVar11 = (int *)(puVar20 + 0x3b0);
    *(ushort *)(iVar10 + 4) = uVar13;
    if (!bVar22 || bVar23) goto code_r0x0ca32dcc;
    bVar3 = *(byte *)(uVar9 + 0x1e);
    *param_2 = uVar5;
    *(ushort *)(iVar10 + 4) = (ushort)bVar3;
  } while (!bVar22 || bVar23);
  uVar15 = (uint)*(byte *)(uVar9 + 0x1e);
  uVar9 = (uint)*(ushort *)(uVar15 + uVar14);
  bVar3 = *(byte *)(uVar15 + 0x1f);
  if (bVar22 && !bVar23) {
    *(undefined2 *)(iVar10 + 4) = 0;
    goto code_r0x0ca33054;
  }
  piVar11 = (int *)(uint)*(ushort *)((int)unaff_r6 * 2);
  if (in_OV != '\0') {
    uVar15 = (uint)*(byte *)(uVar9 + 0x1e);
  }
  goto code_r0x0ca32e44;
}

