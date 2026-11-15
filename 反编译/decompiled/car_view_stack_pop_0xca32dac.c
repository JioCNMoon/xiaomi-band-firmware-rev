/* car_view_stack_pop @ 0xca32dac */

/* WARNING: Control flow encountered bad instruction data */

void car_view_stack_pop(uint param_1,ushort *param_2,int param_3,undefined4 param_4)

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
  int *piVar10;
  int iVar11;
  uint unaff_r5;
  undefined1 *unaff_r6;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  undefined4 *puVar15;
  int iVar16;
  int iVar17;
  int unaff_r8;
  int in_r12;
  undefined1 *puVar18;
  undefined1 *puVar19;
  int *piVar20;
  int in_lr;
  bool bVar21;
  char in_OV;
  bool bVar22;
  undefined4 in_cr7;
  undefined8 in_d7;
  undefined8 in_d24;
  
code_r0x0ca32dac:
  *(short *)(param_3 + 4) = (short)(unaff_r5 << 10);
  param_3 = 0xca3312c;
  bVar21 = false;
  bVar22 = true;
  uRam0ca33130 = 0;
  uVar9 = (uint)*(ushort *)(unaff_r6 + *(byte *)(param_1 + 0x1e));
  uVar12 = (ushort)*(byte *)(uVar9 + 0x1e);
  puVar18 = (undefined1 *)register0x00000054;
code_r0x0ca32dcc:
  *param_2 = (ushort)uVar9;
  *(ushort *)(param_3 + 4) = uVar12;
  bVar3 = *(byte *)(uVar9 + 0x1e);
  param_2[0x10] = (ushort)param_4;
  *(ushort *)(param_3 + 4) = (ushort)bVar3;
  uVar13 = (uint)*(byte *)(uVar9 + 0x1e);
  puVar1 = puVar18;
code_r0x0ca32ddc:
  puVar19 = puVar1;
  register0x00000054 = (BADSPACEBASE *)(puVar19 + 0xf0);
  puVar18 = puVar19 + 0xf0;
  bVar3 = *(byte *)(*(byte *)(uVar9 + 0x1e) + 0x1f);
  bVar4 = *(byte *)(*(ushort *)((uint)*(byte *)(uVar13 + 0x1f) + (uint)*(byte *)(uVar9 + 0x1e)) +
                   0x1e);
code_r0x0ca32dec:
  piVar10 = (int *)(uint)*(ushort *)((uint)bVar3 + (uint)bVar4);
  uVar13 = (uint)*(byte *)(bVar4 + 0x1f);
  uVar9 = (uint)param_2 & 0xff;
  bVar3 = *(byte *)(uVar9 + 0x1e);
  do {
    uVar14 = (uint)bVar3;
    unaff_r6 = puVar19 + 0x3b0;
    *(ushort *)(param_3 + 4) = (ushort)bVar3;
    if (piVar10 != (int *)0x0) {
      *(undefined2 *)(param_3 + 4) = 0;
      *(int *)(puVar19 + 0xec) = in_lr;
      *(uint *)(puVar19 + 0xe8) = uVar13 << 0x12;
      *(uint *)(puVar19 + 0xe4) = uVar13;
      *(undefined4 *)(puVar19 + 0xe0) = param_4;
      *(int *)(puVar19 + 0xdc) = param_3;
      bVar3 = *(byte *)(uVar9 + 0x1e);
      param_2[0x10] = (ushort)param_4;
      *(ushort *)(param_3 + 4) = (ushort)bVar3;
      *(int *)(puVar19 + 0xd8) = in_lr;
      *(uint *)(puVar19 + 0xd4) = (uint)bVar3;
      *(undefined1 **)(puVar19 + 0xd0) = unaff_r6;
      *(int *)(puVar19 + 0xcc) = param_3;
      *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
code_r0x0ca32e44:
    *param_2 = (ushort)uVar9;
    *(short *)(param_3 + 4) = (short)uVar14;
    if (bVar21 && !bVar22) {
      uVar14 = (uint)*(byte *)(uVar9 + 0x1e);
    }
    param_1 = (uint)*(ushort *)((int)unaff_r6 * 2);
    bVar3 = *(byte *)(uVar14 + 0x1f);
    *(int *)param_3 = param_3;
    *(undefined4 *)(param_3 + 4) = param_4;
    *(int **)(param_3 + 8) = piVar10;
    *(uint *)(param_3 + 0xc) = (uint)bVar3;
    *(undefined2 *)(param_3 + 4) = 0;
    *(ushort *)(*piVar10 + 4) = (ushort)*(byte *)(param_1 + 0x1e);
    piVar10 = *(int **)(puVar19 + 0x3b8);
    *(undefined2 *)(*(int *)(puVar19 + 0x3b0) + 4) = 0;
    param_3 = *piVar10;
    uVar9 = piVar10[2];
    bVar21 = (uVar9 & 0x400000) != 0;
    puVar15 = (undefined4 *)(uVar9 * 0x400);
    bVar22 = puVar15 == (undefined4 *)0x0;
    *(short *)(param_3 + 4) = (short)puVar15;
    param_4 = *puVar15;
    unaff_r6 = (undefined1 *)puVar15[1];
    unaff_r5 = (uint)*(byte *)(*(byte *)(param_1 + 0x1e) + 0x1f);
    if (bVar22) goto code_r0x0ca32dac;
    *(ushort *)(param_3 + 4) = (ushort)*(byte *)(param_1 + 0x1e);
    if (!bVar22) {
      *(undefined2 *)(param_3 + 4) = 0;
      *(undefined2 *)(param_3 + 4) = 0;
      SignedSaturate(0,7);
      SignedDoesSaturate(0,7);
      *(undefined2 *)(param_3 + 4) = 0;
      UnsignedSaturate(0,7);
      UnsignedDoesSaturate(0,7);
      uVar9 = (uint)bRam0000001f;
      iVar17 = uVar9 * 0x40000;
      *(undefined2 *)(param_3 + 4) = 0;
      *(int *)(in_r12 + 0x87) = iVar17;
      bVar3 = *(byte *)(iVar17 + 0x1f);
      uVar13 = (uint)bVar3;
      coprocessor_store(0xf,in_cr7,(uint)*(ushort *)((int)param_2 + uVar9));
      *(undefined2 *)(param_3 + 4) = 0;
      coprocessor_loadlong(0xf,in_cr7,unaff_r8 + -0x21c);
      *(ushort *)(param_3 + 4) = (ushort)(bVar3 >> 2);
      FloatVectorPairwiseMin(in_d24,in_d7,2);
      uVar8 = (undefined2)((int)uVar13 >> 2);
      *(undefined2 *)(param_3 + 4) = uVar8;
      param_2[0x10] = (ushort)param_4;
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = uVar8;
code_r0x0ca32f34:
      uVar8 = (undefined2)(uVar13 << 10);
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = uVar8;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = uVar8;
      uVar8 = (undefined2)(uVar13 << 0xc);
      *(undefined2 *)(param_3 + 4) = uVar8;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(short *)(param_3 + 4) = (short)(uVar13 << 0xc);
      *(undefined2 *)(param_3 + 4) = 0;
      uVar8 = (undefined2)(uVar13 << 0xc);
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = uVar8;
      uVar8 = (undefined2)(uVar13 * 0x4000);
      *(undefined2 *)(param_3 + 4) = uVar8;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = uVar8;
      param_2[0x10] = (ushort)(puVar19 + 0x3b0);
      *(undefined2 *)(param_3 + 4) = uVar8;
      param_2[0x10] = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = uVar8;
      bVar3 = *(byte *)(uVar13 * 0x4000 + 0x1f);
      *(undefined2 *)(param_3 + -0xab) = uVar8;
      *(undefined2 *)(param_3 + -0xab) = uVar8;
      *(ushort *)(param_3 + -0xab) = (ushort)bVar3 + (short)param_3 + -0xaf;
      param_2 = (ushort *)0xc8;
      *(undefined2 *)(param_3 + -0xab) = 0;
      bVar3 = *(byte *)((uint)bVar3 * 0x40000 + 0x3f);
      *(undefined2 *)(param_3 + -0x97) = 0x20;
      *(undefined2 *)(param_3 + -0x97) = 0;
      uRam000000c8 = 200;
      *(undefined2 *)(iRam0ca3329c + 4) = 0;
      param_3 = iRam0ca33334;
code_r0x0ca33054:
      *(undefined2 *)(param_3 + 4) = 0;
      iVar17 = iRam0ca333dc;
      uVar12 = *(ushort *)((uint)*(ushort *)(iRam0ca333dc + param_3) + param_3);
      uVar9 = (uint)*(byte *)((uint)bVar3 * 0x40000 + 0x1f);
      uVar5 = param_2[0xf];
      *(short *)(param_3 + 4) = (short)uRam0ca332b4;
      *(uint *)((uint)uVar12 * 2) = (uint)(byte)uVar5;
      uVar12 = param_2[0xf];
      *(undefined2 *)(param_3 + 4) = 0;
      *(char *)(uVar9 * 0x40001) = (char)uVar12;
      bVar3 = *(byte *)(uVar9 * 0x40000 + 0x1f);
      param_2[0x10] = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = 0;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = 0;
      param_2[0x10] = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = 0;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = 0;
      *(undefined2 *)(param_3 + 4) = 0;
      *(ushort *)(param_3 + 4) = (ushort)bVar3 << 10;
      *(short *)(param_3 + 4) = (short)(puVar19 + 0x3b0);
      *(undefined2 *)(param_3 + 4) = 0;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = 0;
      param_2[0x10] = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = 0;
      *(undefined2 *)(param_3 + 4) = 0;
      *(undefined2 *)(param_3 + 4) = 0;
      uVar12 = param_2[0xf];
      *(ushort *)(param_3 + 4) = (ushort)(bVar3 >> 2);
      *(uint *)(param_2 + 8) = (uint)(byte)uVar12;
      uVar12 = param_2[0xf];
      *(undefined2 *)(param_3 + 4) = 0;
      *(uint *)((byte)uVar12 + 0x48) = (uint)(byte)uVar12;
      *(undefined2 *)(param_3 + 4) = 0;
      *(undefined1 **)(bVar3 + 0x4c) = puVar19 + 0x3b0;
      iVar16 = (uint)bVar3 * 0x4000000;
      *(undefined2 *)(param_3 + 4) = 0;
      iVar11 = *(int *)(param_2 + 10);
      bVar3 = *(byte *)(iVar16 + 0x1f);
      *(char *)(iVar16 + 4) = (char)*(undefined2 *)(iVar11 + (uint)(byte)param_2[0xf]);
      *(undefined2 *)(param_3 + 4) = 0;
      *(char *)(iVar11 + 7) = (char)iVar11;
      uVar12 = param_2[0xf];
      sVar7 = bVar3 - 2;
      *(short *)(param_3 + 4) = sVar7;
      puVar19[0x3c0] = (char)uVar12;
      uVar9 = (uint)*(byte *)(bVar3 + 0x1d);
      uVar6 = (undefined1)*(undefined2 *)(param_3 + (uint)(byte)param_2[0xf]);
      *(undefined1 *)(uVar9 + 0x15) = uVar6;
      uVar12 = param_2[0xf];
      *param_2 = (ushort)(byte)uVar12;
      *(short *)(param_3 + 4) = sVar7;
      *(undefined1 *)((byte)uVar12 + 0x16) = uVar6;
      *(short *)(param_3 + 4) = sVar7;
      *(char *)(iVar17 + 0x19) = (char)(puVar19 + 0x3b0);
      iVar16 = (int)uVar9 >> 2;
      uVar8 = (undefined2)iVar16;
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = uVar8;
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = uVar8;
      param_2[0x10] = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = uVar8;
      *param_2 = (ushort)param_2;
      *(undefined2 *)(param_3 + 4) = uVar8;
      param_2[0x10] = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = uVar8;
      bVar3 = *(byte *)(*(byte *)(uVar9 + 0x18) + 0x1e);
      *(undefined2 *)(param_3 + 4) = uVar8;
      param_2[0xd] = (ushort)bVar3;
      iVar11 = *(int *)((uint)(byte)param_2[0xf] + iVar16);
      *(short *)(iVar11 + 0x1e) = (short)iVar11;
      *(short *)(param_3 + 0x26) = (short)*(undefined4 *)((int)param_2 + iVar16);
      iVar11 = *(int *)((int)param_2 + iVar16);
      *(ushort *)(param_3 + 0x28) = (ushort)(byte)param_2[0xf];
      *(short *)(iVar11 + 0x28) = (short)*(undefined4 *)(param_3 + iVar16);
      bVar3 = *(byte *)(iVar16 + 0x1f);
      uVar12 = (ushort)*(undefined4 *)(param_3 + iVar16);
      param_2[0x15] = uVar12;
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(ushort *)(bVar3 + 0x2e) = uVar12;
      *(ushort *)(iVar16 + 0x34) = uVar12;
      *(ushort *)(iVar17 + 0x36) = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(short *)(param_3 + 0x38) = (short)(puVar19 + 0x3b0);
      *(short *)(iVar17 + 0x38) = (short)(puVar19 + 0x3b0);
      *(short *)((byte)param_2[0xf] + 0x3c) = (short)*(undefined4 *)(param_3 + iVar16);
      *param_2 = (ushort)(byte)param_2[0xf];
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = uVar8;
      bVar3 = *(byte *)(iVar16 + 0x1f);
      sVar7 = (ushort)bVar3 << 2;
      *(short *)(param_3 + 4) = sVar7;
      *(short *)(param_3 + 4) = sVar7;
      *(short *)(param_3 + 4) = sVar7;
      iVar17 = (uint)bVar3 << 0xc;
      uVar8 = (undefined2)iVar17;
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(uint *)(puVar19 + 0x480) = (uint)(byte)param_2[0xf];
      *(int *)(puVar19 + 0x4b0) = param_3;
      *(undefined4 *)(puVar19 + 0x430) = *(undefined4 *)((int)(puVar19 + 0x3b0) * 2);
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(int *)(puVar19 + 0x480) = iVar17;
      param_2[0x10] = (ushort)(puVar19 + 0x3b0);
      *(undefined2 *)(param_3 + 4) = uVar8;
      *(undefined2 *)(param_3 + 4) = 0;
      sVar7 = (short)*(undefined4 *)(puVar19 + 0x160) + 2;
      *(short *)(param_3 + 4) = sVar7;
      uRam0ca3358c = (ushort)bRam0ca335aa;
      *(short *)(param_3 + 4) = sVar7;
      *(short *)(param_3 + 4) = sVar7;
      puVar18 = puVar19 + 0x450;
      uRam0ca335f4 = (ushort)bRam0ca33612;
      puVar1 = puVar19 + 0x3b0;
      puVar2 = puVar19 + 0x490;
      piVar10 = (int *)(puVar19 + 0x50);
      piVar20 = (int *)(puVar19 + 0x50);
      uRam0ca33440 = SUB42(puVar2,0);
      if (*(int *)(puVar18 + (int)puVar1) == 0) {
code_r0x0ca3331a:
        *(undefined1 **)(puVar19 + 0x4c) = puVar18;
        iVar17 = *(int *)(puVar18 + (int)puVar1);
        *(undefined1 **)(puVar19 + 0x48) = puVar1;
        *(undefined4 *)(puVar19 + 0x44) = 0xca3343c;
        bVar3 = puVar19[0x4af];
        *(undefined1 **)(puVar19 + 0x40) = puVar2;
        piVar10 = (int *)(puVar19 + 0x3c);
        *piVar10 = (int)puVar18;
      }
      else {
        iVar17 = *(int *)(puVar18 + (int)puVar1);
        bVar3 = puVar19[0x4af];
        if (bRam0ca33612 != 0) {
          uRam0ca33614 = (ushort)bRam0ca33612;
          bVar3 = puVar19[0x4af];
          if (*(int *)(puVar18 + (int)puVar1) == 0) goto code_r0x0ca33350;
          if (bRam0ca33612 == 0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (*(int *)(puVar1 + *(int *)(puVar18 + (int)puVar1)) == 0) {
            uRam0ca335f4 = (ushort)bRam0ca33612;
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          goto code_r0x0ca3331a;
        }
      }
      piVar10[-1] = (int)puVar2;
      piVar10[-2] = iVar17;
      piVar10[-3] = (int)puVar18;
      piVar10[-4] = (int)puVar2;
      piVar10[-5] = (int)puVar1;
      piVar10[-6] = (uint)bVar3;
      piVar10[-7] = in_lr;
      piVar10[-8] = (uint)bVar3;
      piVar20 = piVar10 + -9;
      *piVar20 = (int)puVar18;
      iVar17 = *(int *)(puVar19 + 0xca339a4);
      bVar3 = puVar19[0x4af];
code_r0x0ca33350:
      piVar20[-1] = in_lr;
      piVar20[-2] = (int)puVar2;
      uRam0ca335f4 = (ushort)bRam0ca33612;
      piVar20[-3] = in_lr;
      piVar20[-4] = (int)puVar2;
      piVar20[-5] = (uint)bVar3;
      piVar20[-6] = iVar17;
      bVar3 = puVar19[0x4af];
      piVar20[-7] = in_lr;
      piVar20[-8] = (int)puVar2;
      piVar20[-9] = (int)puVar1;
      piVar20[-10] = (uint)bVar3;
      piVar20[-0xb] = iVar17;
      uRam0ca33614 = (short)puVar18;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar13 = (uint)*(byte *)(param_1 + 0x1e);
    uVar5 = *(ushort *)(unaff_r6 + param_3);
    uVar9 = (uint)uVar5;
    bVar3 = *(byte *)(uVar13 + 0x1f);
    puVar1 = puVar19 + 0xf0;
    if (!bVar22) goto code_r0x0ca32ddc;
    bVar4 = *(byte *)(uVar9 + 0x1e);
    param_2[0x10] = (ushort)param_4;
    *(ushort *)(param_3 + 4) = (ushort)bVar4;
    if (bVar21) goto code_r0x0ca32dec;
    uVar13 = (uint)*(byte *)(*(byte *)(uVar9 + 0x1e) + 0x1f);
    if (bVar21) {
      *(ushort *)(param_3 + 4) =
           (ushort)*(byte *)(*(ushort *)((int)param_2 + (uint)*(byte *)(uVar9 + 0x1e)) + 0x1e);
      return;
    }
    bVar3 = *(byte *)(uVar9 + 0x1e);
    *param_2 = uVar5;
    *(ushort *)(param_3 + 4) = (ushort)bVar3;
    if (!bVar21) goto code_r0x0ca32f34;
    uVar12 = (ushort)*(byte *)(uVar9 + 0x1e);
    piVar10 = (int *)(puVar19 + 0x3b0);
    *(ushort *)(param_3 + 4) = uVar12;
    if (!bVar21 || bVar22) goto code_r0x0ca32dcc;
    bVar3 = *(byte *)(uVar9 + 0x1e);
    *param_2 = uVar5;
    *(ushort *)(param_3 + 4) = (ushort)bVar3;
  } while (!bVar21 || bVar22);
  uVar14 = (uint)*(byte *)(uVar9 + 0x1e);
  uVar9 = (uint)*(ushort *)(uVar14 + uVar13);
  bVar3 = *(byte *)(uVar14 + 0x1f);
  if (bVar21 && !bVar22) {
    *(undefined2 *)(param_3 + 4) = 0;
    goto code_r0x0ca33054;
  }
  piVar10 = (int *)(uint)*(ushort *)((int)unaff_r6 * 2);
  if (in_OV != '\0') {
    uVar14 = (uint)*(byte *)(uVar9 + 0x1e);
  }
  goto code_r0x0ca32e44;
}

