// FUN_0ca2c89c @ 0xca2c89c  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x0ca2d10e) */
/* WARNING: Removing unreachable block (ram,0x0ca2d116) */
/* WARNING: Removing unreachable block (ram,0x0ca2d11e) */
/* WARNING: Removing unreachable block (ram,0x0ca2ca60) */
/* WARNING: Removing unreachable block (ram,0x0ca2d97e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

int * FUN_0ca2c89c(int *param_1,int *param_2,uint param_3,uint *param_4)

{
  code *pcVar1;
  byte bVar2;
  byte bVar3;
  undefined1 uVar4;
  char cVar5;
  undefined2 uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort uVar9;
  short sVar10;
  char cVar11;
  byte bVar12;
  short sVar13;
  int *piVar14;
  int *piVar15;
  ushort *puVar16;
  ushort *puVar17;
  int *piVar18;
  int *piVar19;
  int iVar20;
  undefined1 *puVar21;
  undefined4 *puVar22;
  undefined *puVar23;
  undefined1 uVar24;
  undefined4 *puVar25;
  int *piVar26;
  undefined4 uVar27;
  int unaff_r5;
  uint uVar28;
  uint *puVar29;
  uint uVar30;
  int unaff_r6;
  undefined1 *puVar31;
  int iVar32;
  int *piVar33;
  undefined1 *puVar34;
  short sVar35;
  uint *unaff_r7;
  uint *puVar36;
  int iVar37;
  undefined4 uVar38;
  int *piVar39;
  undefined *puVar40;
  undefined1 **ppuVar41;
  undefined1 *puVar42;
  bool bVar43;
  bool bVar44;
  bool bVar45;
  undefined4 in_stack_0000000c;
  int in_stack_0000001c;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000098;
  byte in_stack_000000bc;
  uint in_stack_00000168;
  undefined4 in_stack_000001ac;
  byte in_stack_0000021a;
  byte in_stack_00000289;
  byte in_stack_000002c6;
  byte in_stack_000002c9;
  undefined1 *apuStack_1e4 [36];
  byte bStack_151;
  byte bStack_a2;
  uint *puStack_14;
  
  puStack_14 = param_4;
  uVar6 = SUB42(unaff_r7,0);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *param_2 = unaff_r5;
  param_2[1] = unaff_r6 + -0xaf;
  param_2[2] = (int)unaff_r7;
  puVar16 = (ushort *)(param_2 + 3);
  bVar2 = *(byte *)(unaff_r6 + -0x92);
  puVar31 = (undefined1 *)(unaff_r5 * 0x40);
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(uint *)param_3 = param_3;
  *(uint *)(param_3 + 4) = (uint)bVar2;
  *(uint **)(param_3 + 8) = unaff_r7;
  bVar2 = puVar31[0x1d];
  *puVar16 = (ushort)param_1;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(uint *)param_3 = param_3;
  *(uint *)(param_3 + 4) = (uint)bVar2;
  *(undefined1 **)(param_3 + 8) = puVar31;
  *(uint **)(param_3 + 0xc) = unaff_r7;
  bVar2 = puVar31[0x1d];
  *puVar16 = (ushort)puVar16;
  *(undefined2 *)(param_3 + 4) = uVar6;
  *(uint *)param_3 = param_3;
  *(uint **)(param_3 + 4) = param_4;
  *(uint *)(param_3 + 8) = (uint)bVar2;
  *(int *)(param_3 + 0xc) = unaff_r5;
  *(undefined1 **)(param_3 + 0x10) = puVar31;
  *(uint **)(param_3 + 0x14) = unaff_r7;
  bVar2 = puVar31[0x1d];
  puVar31[0x1a] = bVar2;
  *param_4 = param_3;
  param_4[1] = (uint)param_4;
  param_4[2] = (uint)bVar2;
  bVar2 = puVar31[0x1d];
  *(char *)((int)unaff_r7 + 0x1a) = (char)param_1;
  uVar28 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
  *param_4 = param_3;
  param_4[1] = (uint)param_4;
  param_4[2] = (uint)bVar2;
  param_4[3] = uVar28;
  bVar2 = puVar31[0x1d];
LAB_0ca2c8d0:
  puVar16[0x10] = (ushort)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *param_4 = (uint)bVar2;
  param_4[1] = (uint)unaff_r7;
  puVar25 = (undefined4 *)(uint)(byte)puVar31[0x1d];
  param_4 = (uint *)(uVar28 << 2);
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *puVar25 = param_4;
  puVar25[1] = puVar25;
  puVar25 = (undefined4 *)(uint)(byte)puVar31[0x1d];
LAB_0ca2c8e0:
  *(char *)(uVar28 + 0x1a) = (char)puVar25;
  *puVar25 = param_4;
  puVar25[1] = puVar25;
  puVar25[2] = unaff_r7;
  bVar2 = puVar31[0x1d];
LAB_0ca2c8e8:
  puVar25 = (undefined4 *)(uint)bVar2;
  puVar31[0x1a] = (char)param_1;
  puVar29 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  *puVar25 = param_4;
  puVar25[1] = puVar25;
  puVar25[2] = puVar31;
  puVar25[3] = unaff_r7;
  bVar2 = puVar31[0x1d];
LAB_0ca2c8f0:
  puVar16[0x10] = (ushort)param_4;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *puVar29 = param_3;
  puVar29[1] = (uint)bVar2;
  puVar29[2] = (uint)puVar29;
  bVar2 = puVar31[0x1d];
  *(byte *)((int)puVar29 + 0x1a) = bVar2;
  puVar29 = (uint *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
  *puVar29 = (uint)bVar2;
  puVar29[1] = (uint)puVar29;
  puVar29[2] = (uint)unaff_r7;
  bVar2 = puVar31[0x1d];
  puVar36 = (uint *)((int)puVar29 * 4);
  *(short *)(param_3 + 4) = (short)puVar36;
  *puVar36 = param_3;
  puVar36[1] = (uint)bVar2;
  puVar36[2] = (uint)puVar31;
  puVar16[0x10] = (ushort)param_1;
  *(short *)(param_3 + 4) = (short)(puVar36 + 3);
  puVar36[3] = param_3;
  puVar36[4] = (uint)puVar29;
  puVar36[5] = (uint)puVar31;
  unaff_r7 = puVar36 + 6;
  bVar2 = puVar31[0x1d];
  *(char *)(bVar2 + 0x1a) = (char)param_1;
  bVar3 = *(byte *)((int)puVar36 + 0x37);
  *unaff_r7 = (uint)param_4;
  puVar36[7] = (uint)bVar2;
  puVar36[8] = (uint)unaff_r7;
  bVar2 = puVar31[0x1d];
  puVar16[0x10] = (ushort)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *unaff_r7 = param_3;
  puVar36[7] = (uint)bVar2;
  puVar36[8] = (uint)bVar3;
  puVar36[9] = (uint)puVar31;
  puVar36[10] = (uint)unaff_r7;
  do {
    puVar17 = puVar16;
    piVar15 = param_1;
    *puVar17 = (ushort)piVar15;
    uVar6 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 4) = uVar6;
    iVar20 = *piVar15;
    puVar17[0x10] = (ushort)piVar15 + 8;
    *(undefined2 *)(iVar20 + 4) = uVar6;
    *(undefined2 *)(iVar20 + 4) = uVar6;
    param_3 = piVar15[3];
    param_1 = piVar15 + 7;
    *(undefined1 *)((int)piVar15 + 0x36) = *(undefined1 *)(piVar15[5] + 0x1d);
    puVar16 = puVar17 + 4;
    puVar25 = (undefined4 *)(uint)*(byte *)(piVar15[5] + 0x1d);
    *(short *)(param_3 + 4) = (short)*(undefined4 *)(puVar17 + 2) - (short)param_3;
    param_4 = (uint *)*puVar25;
    iVar37 = puVar25[4];
    uVar4 = SUB41(param_1,0);
    *(undefined1 *)((int)piVar15 + 0x36) = uVar4;
    iVar20 = *(int *)(*(byte *)(iVar37 + 0x1f) + 4);
    *(short *)(param_3 + 4) = (short)iVar37;
    iVar37 = *(int *)(iVar20 + 4);
    uVar38 = *(undefined4 *)(iVar20 + 8);
    uVar7 = (ushort)param_1;
    puVar17[0x14] = uVar7;
    *(short *)(param_3 + 4) = (short)uVar38;
    puVar31 = *(undefined1 **)(iVar37 + 4);
    puVar25 = (undefined4 *)(uint)(byte)puVar31[0x1d];
    uVar28 = iVar37 + 0xc;
LAB_0ca2c960:
    unaff_r7 = (uint *)(uVar28 + 2);
    *(short *)(param_3 + 4) = (short)unaff_r7;
    if (unaff_r7 == (uint *)0x0) goto LAB_0ca2c8e0;
    bVar45 = SCARRY4(uVar28,6);
    puVar31 = (undefined1 *)(uVar28 + 6);
    *(short *)(param_3 + 4) = (short)unaff_r7;
  } while (uVar28 < 0xfffffffa);
  bVar2 = *(byte *)(uVar28 + 0x23);
  unaff_r7 = (uint *)(uVar28 << 10);
  *(short *)(param_3 + 4) = (short)unaff_r7;
  if ((int)unaff_r7 < 0) goto LAB_0ca2c8e8;
  uVar24 = *(undefined1 *)(uVar28 + 0x23);
  *(short *)(param_3 + 4) = (short)unaff_r7;
  if (-1 < (int)(uVar28 << 10)) {
LAB_0ca2ca38:
    *(undefined1 *)((int)puVar17 + 0x1f) = uVar24;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  bVar2 = *(byte *)(uVar28 + 0x23);
  while( true ) {
    puVar25 = (undefined4 *)(uint)bVar2;
    param_4 = (uint *)(uVar28 * 4);
    uVar6 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_3 + 4) = uVar6;
    if (-1 < (int)param_4) break;
    *(undefined2 *)(param_3 + 4) = uVar6;
    if (bVar45) {
      *(undefined2 *)(param_3 + 4) = uVar6;
      *(char *)(uVar28 * 4 + 0x10) = (char)&stack0x000002ac;
      puStack_14 = (uint *)(puVar17 + 0x4e);
      puVar31[0x10] = uVar4;
      *(ushort *)puStack_14 = uVar7;
      *(undefined2 *)(param_3 + 4) = uVar6;
      *(undefined2 *)(param_3 + 4) = 0;
      uVar6 = (undefined2)((int)(uint)(byte)puVar31[0x101] >> 2);
      *(undefined2 *)(param_3 + 4) = uVar6;
      *(undefined2 *)(param_3 - 0xd8) = uVar6;
      *(undefined1 *)(param_4 + 4) = uVar4;
      uVar28 = param_3 - 0xdc & 0xff;
      iVar20 = (int)&stack0x0000037c >> uVar28;
      puVar17[0x5e] = uVar7;
      *(undefined2 *)(param_3 - 0xd8) = uVar6;
      uVar30 = (uint)(puVar31 + 0x68) & 0xff;
      bVar45 = uVar30 == 0 &&
               (uVar28 == 0 && (undefined1 *)0x7b < puVar31 + 0xe4 ||
               uVar28 != 0 && ((int)&stack0x0000037c >> uVar28 - 1 & 1U) != 0) ||
               uVar30 != 0 && ((int)param_1 >> uVar30 - 1 & 1U) != 0;
      uVar30 = (int)param_1 >> uVar30;
      puVar17[0x5e] = (ushort)param_4;
      *(undefined2 *)(param_3 - 0xd8) = uVar6;
      cVar5 = (char)iVar20;
      *(char *)(puVar17 + 0x56) = cVar5;
      *(char *)(param_3 - 0xcc) =
           (char)uVar30 + (char)puStack_14 + bVar45 + cVar5 +
           (CARRY4(uVar30,(uint)puStack_14) || CARRY4(uVar30 + (int)puStack_14,(uint)bVar45));
      *(char *)(param_3 - 0xcc) = cVar5;
      *(undefined1 *)(param_4 + 4) = 8;
      *(char *)(param_4 + 4) = cVar5;
      *(undefined2 *)(param_4 + -0x1fda1ffe) = 0x8008;
      puVar17[0x5e] = 0x8008;
      *(undefined2 *)(puVar31 + -0x7f687f90) = 0x8008;
      iVar37 = (uint)(byte)puVar31[0x85] * 0x4000;
      *(undefined2 *)(iVar20 * 2) = 0x8008;
      iVar20 = *(int *)(iVar37 + -0x7f687ff8);
      *(char *)(iVar20 + 0x10) = (char)iVar20;
      iRam80970ef3 = *(int *)(iVar20 + (int)param_4);
      *(char *)(iRam80970ef3 + 0x10) = cVar5;
      uVar28 = (uint)*(short *)(iRam80970ef3 + (uint)*(byte *)(iVar37 + 0x1d) * 0x400);
      *(uint *)(uVar28 + 8) = uVar28;
      iVar20 = (uint)*(byte *)(iVar37 + 0x1d) * 0x40000;
      param_4[0xd] = uVar28;
      puVar17[0x5e] = (ushort)iRam80970ef3;
      *(int *)(iVar20 + 0x34) = iRam80970ef3;
      iVar32 = (uint)*(byte *)(iVar37 + 0x1d) * 0x4000;
      *(char *)((int)param_4 + 0xf) = (char)iRam80970ef3;
      *(uint *)(iVar20 + 0x4c) = uVar28;
      *(uint *)(puVar17 + 0x7e) = uVar28;
      puVar17[0x5e] = uVar8;
      iVar37 = (uint)*(byte *)(iVar32 + 0x1d) * 0x400;
      puVar17[0x5e] = uVar9;
      puVar17[0x5e] = uVar8;
      *(char *)(iVar32 + 0xe) = (char)*(undefined4 *)(puVar17 + 0x6a);
      bVar2 = *(byte *)(iVar32 + 0x1d);
      *(char *)(iVar32 + 0xe) = (char)*(undefined4 *)(*(int *)(iVar37 + 0x38) + 0x4c);
      bVar3 = *(byte *)(iVar32 + 0x1d);
      *(undefined1 *)(*(byte *)(iVar32 + 0x1d) + 0xe) = 0;
      iVar20 = *(int *)(iVar32 + 0x7c);
      *(ushort *)puStack_14 = uVar8;
      *(undefined1 *)((uint)bVar3 * 0x4000 + 3) = 0;
      *(ushort *)puStack_14 = (ushort)iVar20;
      *(char *)(iVar20 + 4) = (char)iVar20;
      cVar11 = (char)&stack0xfffffff0;
      *(char *)(iVar37 + 0xe) = (char)iVar20;
      *(char *)((uint)bVar2 * 0x40000 + 0xd) = cVar11 + -0x44;
      cVar5 = cVar11 + -0x44;
      *(char *)(puVar17 + 0x58) = cVar5;
      iVar20 = (uint)*(byte *)(iVar32 + 0x1d) * 0x400;
      *(char *)(*(byte *)(iVar32 + 0x1d) + 0x1f) = cVar5;
      uVar8 = (ushort)puStack_14;
      *(ushort *)puStack_14 = uVar8;
      *(ushort *)puStack_14 = uVar9;
      *(ushort *)puStack_14 = (ushort)*(byte *)((int)puVar17 + 0x9f);
      *(char *)(iVar32 + 0xd) = cVar5;
      *(undefined1 *)(iVar20 + 0xd) = *(undefined1 *)(iVar20 + 3);
      *(char *)(iVar20 + 0xd) = cVar5;
      *(ushort *)puStack_14 = (ushort)*(byte *)(iVar32 + 0xc);
      iVar20 = (uint)*(byte *)(iVar32 + 0x1d) * 0x400;
      bVar2 = *(byte *)(iVar20 + 0xf);
      puVar17[0x5e] = uVar9;
      puVar17[0x5e] = (ushort)bVar2;
      puVar17[0x5e] = (ushort)*(byte *)(iVar20 + 0x15);
      iVar20 = (uint)*(byte *)(iVar32 + 0x1d) * 0x400;
      puVar17[0x5e] = (ushort)in_stack_000002c6;
      *(ushort *)puStack_14 = uVar9;
      bVar2 = *(byte *)(iVar20 + 0x1c);
      uVar9 = (ushort)iVar37;
      puVar17[0x5e] = uVar9;
      *(short *)(*(byte *)(iVar20 + 0x1f) + 10) = (short)&stack0x000002ac;
      uVar4 = SUB41(&stack0x000002ac,0);
      *(undefined1 *)(iVar37 + 0xc) = uVar4;
      uVar7 = (ushort)bVar2;
      uRam80970ec5 = uVar7;
      *(ushort *)(iVar32 + 0x20) = uVar7;
      *(byte *)(iVar37 + 0xc) = bVar2;
      *(ushort *)(iVar37 + 0x24) = uVar7;
      *(undefined1 *)(iVar37 + 0xc) = uVar4;
      *(ushort *)(bVar2 + 0x28) = uVar7;
      *(byte *)(bVar2 + 0xc) = bVar2;
                    /* WARNING: Read-only address (ram,0x0ca2d1e0) is written */
      uRam0ca2d1e0 = 0xd1e0;
                    /* WARNING: Read-only address (ram,0x0ca2d200) is written */
      uRam0ca2d200 = 0xd088;
                    /* WARNING: Read-only address (ram,0x0ca2d30a) is written */
      UNK_0ca2d30a = cVar11 + -0x44;
      uRam80970eb3 = 0xd300;
                    /* WARNING: Read-only address (ram,0x0ca2d30a) is written */
                    /* WARNING: Read-only address (ram,0x0ca2d30a) is written */
      puVar31 = &stack0x0000021c;
      iVar20 = 0;
      sVar35 = 0;
      ppuVar41 = apuStack_1e4;
      if (&stack0x00000000 == (undefined1 *)0xfffffd54) {
        piVar15 = (int *)&stack0x0000037c;
        piVar18 = (int *)&stack0x0000022c;
        if ((int *)&stack0x0000037c != (int *)0x0) goto LAB_0ca2d012;
        sVar35 = (ushort)in_stack_00000289 << 10;
      }
      else {
        apuStack_1e4[0] = puVar31;
        if ((int *)&stack0x0000037c != (int *)0x0) {
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      *(short *)(apuStack_1e4[0] + 4) = sVar35;
      return (int *)&stack0x0000037c;
    }
    uVar24 = puVar31[0x1d];
    *(undefined1 *)((int)piVar15 + 0x35) = uVar24;
    if (bVar45) {
      *puVar16 = uVar7;
      *(undefined2 *)(param_3 + 4) = uVar6;
      goto LAB_0ca2ca38;
    }
    puVar25 = (undefined4 *)(uint)(byte)puVar31[0x1d];
    *(undefined1 *)((int)puVar17 + 0x21) = uVar4;
    uVar30 = (uint)*(byte *)((int)unaff_r7 + 0x1f);
    uVar28 = uVar30;
    if (bVar45) break;
    bVar2 = puVar31[0x1d];
    puVar29 = (uint *)(uVar30 << 2);
    *(undefined2 *)(param_3 + 4) = uVar6;
    if (!bVar45) goto LAB_0ca2c8f0;
    puVar31 = &stack0x000002ac;
    *(undefined2 *)(param_3 + 4) = uVar6;
    unaff_r7 = (uint *)0x0;
    *(undefined2 *)(param_3 + 4) = 0;
    if (!bVar45) {
      puVar17[0x14] = (ushort)param_4;
      *(undefined2 *)(param_3 + 4) = 0;
      *(undefined2 *)(param_3 + 4) = 0;
      *(undefined1 *)((int)piVar15 + 0x2d) = uVar4;
      *(byte *)(in_stack_0000021a + 0x11) = in_stack_000002c9;
      *(undefined2 *)(in_stack_0000021a + 4) = 0;
      *(undefined2 *)((in_stack_00000168 >> 0x18) + 4) = 0;
      bVar2 = *(byte *)((int)param_4 + 2);
      *(undefined2 *)(in_stack_000000bc + 4) = 0;
      *(ushort *)((int)param_4 + 0x1e) = (ushort)bVar2;
      *(ushort *)(bRam0000001f + 0x1e) = (ushort)*(byte *)(in_stack_0000000c._1_1_ + 2);
      *(undefined2 *)(in_stack_0000000c._1_1_ + 4) = 0;
      *(undefined2 *)(bStack_a2 + 4) = 0;
      bVar2 = bRam0000001f;
      *(undefined2 *)(bStack_151 + 4) = 0;
      *(undefined2 *)(bStack_151 + 4) = 0;
      *(ushort *)(bStack_151 + 4) = bVar2 - 2;
      *(undefined2 *)(bStack_151 + 4) = 0;
      *(short *)(bStack_151 + 4) = (short)in_stack_0000005c + -2;
      *(ushort *)(bStack_151 + 4) = (ushort)((uint)in_stack_0000005c >> 0x1a);
      *(undefined2 *)(bStack_151 + 4) = 0;
      bVar2 = *(byte *)(in_stack_0000001c + 1);
      *(undefined2 *)(bStack_151 + 4) = 0;
      *(undefined2 *)(in_stack_00000098._1_1_ + 4) = 0;
      sVar35 = (short)&puStack_14 + 0x160;
      if (*(char *)((int)puVar17 + 9) != '\0') {
        sRam000000b3 = sVar35;
        return (int *)(uint)bVar2;
      }
      sRam000000b3 = sVar35;
      *(short *)(in_stack_00000098._1_1_ + 4) = sVar35;
      *(short *)(in_stack_00000098._1_1_ + 4) = sVar35;
      return (int *)((int)(uint)bVar2 << 0x18);
    }
    uVar28 = uVar30 * 0x10;
    *(undefined2 *)(param_3 + 4) = 0;
    if (!bVar45) {
      puVar25 = (undefined4 *)(uint)in_stack_000002c9;
      bVar45 = SBORROW4(uVar28,param_3);
      unaff_r7 = (uint *)(uVar28 - param_3);
      *(short *)(param_3 + 4) = (short)unaff_r7;
      if (unaff_r7 != (uint *)0x0 && (int)param_3 <= (int)uVar28) goto LAB_0ca2c8e0;
      puVar31 = &stack0x000002ac;
      *(short *)(param_3 + 4) = (short)unaff_r7;
      bVar2 = in_stack_000002c9;
      if (unaff_r7 == (uint *)0x0 || (int)uVar28 < (int)param_3) goto LAB_0ca2c8d0;
    }
    puVar31 = &stack0x000002ac;
    uVar28 = uVar30 << 6;
    *(short *)(param_3 + 4) = (short)unaff_r7;
    bVar2 = in_stack_000002c9;
    if (uVar30 != 0 && !bVar45) {
      *(undefined2 *)(param_3 + 4) = 0;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xf4,0xca2c9dc);
      (*pcVar1)();
    }
  }
  goto LAB_0ca2c960;
LAB_0ca2d012:
  *(short *)(puVar31 + 4) = (short)iVar20;
  puVar31 = (undefined1 *)*piVar15;
  piVar14 = piVar15 + 4;
  *(undefined2 *)(puVar31 + 4) = 0;
  piVar26 = (int *)piVar18[1];
  piVar33 = (int *)piVar18[2];
  piVar19 = piVar18 + 4;
  bVar2 = *(byte *)((int)piVar33 + 0x1d);
LAB_0ca2d020:
  bVar45 = SCARRY4((uint)bVar2,2);
  *(ushort *)(puVar31 + 4) = bVar2 + 2;
  puVar31 = (undefined1 *)*piVar26;
  piVar26 = (int *)piVar26[2];
  uVar4 = SUB41(piVar14,0);
  *(undefined1 *)(*(byte *)((int)piVar33 + 0x1d) + 8) = uVar4;
  iVar20 = *piVar26;
  iVar37 = piVar26[2];
  sVar35 = (short)piVar14;
  *(short *)(piVar18 + 0xc) = sVar35;
  *(short *)(puVar31 + 4) = (short)iVar37;
  piVar26 = *(int **)(iVar20 + 4);
  puVar23 = &UNK_0ca2d2fc;
  *(short *)(puVar31 + 4) = (short)*(undefined4 *)(iVar20 + 0xc);
FUN_0ca2d040:
  puVar23[8] = (char)piVar26;
  piVar39 = (int *)((uint)*(byte *)((int)piVar33 + 0x1d) * 0x400);
  *(short *)(puVar31 + 4) = (short)piVar39;
  iVar20 = *piVar39;
  piVar33 = (int *)piVar39[2];
  puVar23[8] = uVar4;
  iVar37 = piVar39[4];
  *(char *)(piVar39[3] + 8) = (char)piVar26;
  piVar26 = *(int **)(iVar37 + 8);
  *(short *)(piVar18 + 0xc) = sVar35;
  *(short *)(iVar20 + 4) = (short)piVar26;
  puVar31 = (undefined1 *)*piVar26;
  iVar20 = piVar26[3];
  uVar28 = (uint)*(byte *)((int)piVar33 + 0x1d);
  piVar26 = (int *)(uVar28 << 0xe);
  uVar6 = (undefined2)iVar20;
  *(undefined2 *)(puVar31 + 4) = uVar6;
  if (uVar28 == 0) {
LAB_0ca2d128:
    uVar6 = (undefined2)(uVar28 << 2);
    *(undefined2 *)(puVar31 + 4) = uVar6;
    if (uVar28 == 0 || bVar45) {
      *(char *)((int)piVar26 + 5) = (char)piVar26;
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0x6c,0xca2d15c);
      (*pcVar1)();
    }
    *(undefined2 *)(puVar31 + 4) = uVar6;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x1c,0xca2d134);
    (*pcVar1)();
  }
  bVar43 = (*(byte *)((int)piVar33 + 0x1d) & 0x40) != 0;
  puVar23 = (undefined *)((uint)*(byte *)((int)piVar33 + 0x1d) * 0x4000000);
  bVar44 = (int)puVar23 < 0;
  *(undefined2 *)(puVar31 + 4) = uVar6;
  if (puVar23 != (undefined *)0x0) goto LAB_0ca2d098;
  piVar33 = (int *)0x0;
  *(undefined2 *)(puVar31 + 4) = uVar6;
  uVar28 = (uint)bRam0000001d;
  bVar43 = ((int)uVar28 >> 1 & 1U) != 0;
  iVar20 = (int)uVar28 >> 2;
  bVar44 = false;
  *(short *)(puVar31 + 4) = (short)iVar20;
  if (!bVar43) goto LAB_0ca2d100;
LAB_0ca2d088:
  bVar44 = false;
  *(short *)(piVar18 + 0xc) = sVar35;
  uVar6 = (undefined2)iVar20;
  *(undefined2 *)(puVar31 + 4) = uVar6;
  if (!bVar43) goto LAB_0ca2d140;
  bVar2 = *(byte *)((int)piVar33 + 0x1d);
  *(short *)(piVar18 + 0xc) = 0;
  *(undefined2 *)(puVar31 + 4) = uVar6;
  if (bVar43) {
LAB_0ca2d098:
    do {
      *(short *)(piVar18 + 0xc) = sVar35;
      uVar6 = (undefined2)iVar20;
      *(undefined2 *)(puVar31 + 4) = uVar6;
      if (!bVar43) goto FUN_0ca2d040;
      *(short *)(piVar18 + 0xc) = (short)piVar19;
      *(undefined2 *)(puVar31 + 4) = uVar6;
    } while (!bVar43);
    *(short *)(piVar18 + 0xc) = 0;
    *(undefined2 *)(puVar31 + 4) = uVar6;
    if (!bVar44) {
      *(short *)(piVar18 + 0xc) = sVar35;
      *(undefined2 *)(puVar31 + 4) = uVar6;
      if (bVar44) {
        *(char *)((int)piVar26 + 5) = (char)piVar26;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xa0,0xca2d174);
        (*pcVar1)();
      }
      do {
        *(short *)piVar19 = sVar35;
        uVar6 = (undefined2)iVar20;
        *(undefined2 *)(puVar31 + 4) = uVar6;
        if (bVar44) {
LAB_0ca2d1a0:
          *(char *)((int)piVar26 + 5) = (char)piVar26;
          software_interrupt(0x20);
          *(short *)(piVar18 + 0xc) = sVar35;
          *(undefined2 *)(puVar31 + 4) = uVar6;
          software_interrupt(0x40);
          *(undefined1 *)((int)piVar26 + 5) = uVar4;
          software_interrupt(0x4c);
FUN_0ca2d1b8:
          uVar24 = SUB41(piVar26,0);
          *(undefined1 *)((int)piVar26 + 5) = uVar24;
          software_interrupt(0x5c);
          *(short *)(piVar18 + 0xc) = sVar35;
          *(undefined2 *)(puVar31 + 4) = uVar6;
          software_interrupt(0x6c);
          *(undefined1 *)((int)piVar26 + 5) = uVar4;
          software_interrupt(0x7c);
          *(short *)(piVar18 + 0xc) = sVar35;
          *(undefined2 *)(puVar31 + 4) = uVar6;
          software_interrupt(0x84);
          puVar23[5] = uVar24;
          software_interrupt(0x90);
          *(undefined1 *)((int)piVar26 + 5) = uVar4;
          software_interrupt(0xa0);
          *(short *)(piVar18 + 0xc) = sVar35;
          *(undefined2 *)(puVar31 + 4) = uVar6;
          software_interrupt(0xd4);
          puVar23[5] = uVar24;
          software_interrupt(0xe0);
          *(undefined1 *)((int)piVar26 + 5) = uVar4;
          software_interrupt(0xf4);
          *(short *)(piVar18 + 0xc) = sVar35;
          *(undefined2 *)(puVar31 + 4) = uVar6;
          *(undefined1 *)((int)piVar26 + 5) = uVar4;
          *(short *)(piVar18 + 0xc) = sVar35;
          *(undefined2 *)(puVar31 + 4) = uVar6;
          *(undefined1 *)((int)piVar14 * 0x20000 + 3) = uVar24;
          *(undefined1 *)((int)piVar18 + 0x13) = 0;
          bVar2 = *(byte *)(iVar20 + 0x1f);
          iVar20 = (uint)bVar2 * 0x400;
          *(short *)(puVar31 + 4) = (short)iVar20;
          *(short *)(puVar31 + 4) = (short)iVar20;
          bVar2 = *(byte *)((uint)bVar2 * 0x40 + 0x1d);
          *(undefined1 *)(iVar20 + 2) = 0;
          bVar3 = *(byte *)(iVar20 + 0x1f);
          puVar34 = (undefined1 *)(uint)*(byte *)(bVar2 + 0x1d);
          do {
            iVar20 = (uint)bVar3 * 4;
            *(short *)(puVar31 + 4) = (short)iVar20;
            bVar2 = puVar34[0x1d];
            *(undefined1 *)(iVar20 + 2) = 0;
            bVar3 = *(byte *)(iVar20 + 0x1f);
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 4) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 4) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(char *)(bVar3 + 2) = (char)((uint)piVar19 >> 8);
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 4) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 4) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 4) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            puVar23[2] = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            sVar35 = (short)puVar23;
            *(short *)(piVar19 + 8) = sVar35;
            *(undefined2 *)(puVar31 + 4) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            puVar31[2] = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            puVar23[2] = (byte)((uint)piVar19 >> 0x1e);
            bVar2 = *(byte *)(bVar2 + 0x1d);
            puVar23[2] = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            bVar3 = bRam0000001f >> 2;
            *(ushort *)(puVar31 + 4) = (ushort)bVar3;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(ushort *)(puVar31 + 4) = (ushort)bVar3;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            puVar31[2] = (char)((int)piVar19 >> 3);
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(ushort *)(puVar31 + 4) = (ushort)bVar3;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 4) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 4) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 4) = 0;
            *(undefined1 *)(*(byte *)(bVar2 + 0x1d) + 1) = 0;
            sVar13 = bRam0000001f - 6;
            *(undefined2 *)(puVar31 + 4) = 0;
            *(short *)piVar19 = sVar35;
            *(undefined2 *)(puVar31 + 4) = 0x34;
            *(short *)piVar19 = sVar13;
            *(undefined2 *)(puVar31 + 4) = 0x6c;
            *(short *)(piVar19 + 8) = sVar35;
            *(undefined2 *)(puVar31 + 4) = 0x9c;
            puVar23[1] = 0x51;
            uRamffffff52 = 0x51;
            *(short *)(piVar19 + 8) = sVar35;
            *(undefined2 *)(puVar31 + 4) = 0x9c;
            *(short *)(piVar19 + 8) = sVar13;
            *(undefined2 *)(puVar31 + 4) = 0x9c;
            puVar23[1] = (char)sVar13;
            uVar28 = (uint)bRam000000bb;
            *(undefined2 *)(puVar31 + 4) = 0;
            sVar10 = (short)(uVar28 * 0x400);
            *(short *)(puVar31 + 4) = sVar10;
            *(short *)piVar19 = sVar13;
            *(short *)(puVar31 + 4) = sVar10;
            *(short *)piVar19 = sVar35;
            *(short *)(puVar31 + 4) = sVar10;
            *(short *)(puVar31 + 4) = sVar10;
            *(short *)(puVar31 + 4) = sVar10;
            *(short *)(piVar19 + 0x18) = sVar35;
            *(short *)(puVar31 + 0x7c) = sVar10;
            puVar34 = puVar31 + 0x158;
            *(short *)(puVar31 + 0x15c) = sVar10;
            *(short *)(puVar31 + 0x15c) = sVar10;
            *puVar34 = 0x75;
            *(short *)(puVar31 + 0x15c) = sVar10;
            *(short *)(puVar31 + 0x15c) = sVar10;
            sVar35 = sVar10 + 0x20;
            *(short *)(puVar31 + 0x15c) = sVar35;
            *(short *)(puVar31 + 0x15c) = sVar35;
            *(short *)(puVar31 + 0x15c) = sVar35;
            puVar16 = (ushort *)(piVar19 + -0x13);
            bVar2 = *(byte *)(uVar28 * 0x400 + 0x3f);
            *(short *)(puVar31 + 0x15c) = sVar10 + -0x20;
            *(ushort *)(puVar31 + 0x15c) = (ushort)bVar2 << 10;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            *(undefined2 *)(puVar31 + 0x15c) = 0x5b8e;
            bVar2 = *(byte *)(*(byte *)(bRam80978425 + 0x1d) + 0x1d);
            uVar8 = (ushort)uRam7ffd7028;
            *(ushort *)(piVar19 + -0xb) = uVar8;
            *(undefined2 *)(puVar31 + 0x15c) = 0x8408;
            uVar28 = (uint)*(byte *)(bVar2 + 0x1d);
            uVar38 = *(undefined4 *)(uVar28 + 0x78);
            bVar2 = *(byte *)(uVar28 + 0x1d);
            *puVar16 = uVar8;
            *(undefined2 *)(puVar31 + 0x15c) = 0x800b;
            bVar3 = bRam8097802a;
            uVar28 = (uint)bRam8097802a;
            bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1d) + 0x1d);
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            sVar35 = *(short *)(bVar2 + 0xac);
            uVar6 = (undefined2)(uVar28 * 0x400);
            *(undefined2 *)(puVar31 + 0x15c) = uVar6;
            *(undefined4 *)(uVar28 * 0x400 + 8) = uVar38;
            *(short *)(piVar19 + -0xb) = sVar35;
            *(undefined2 *)(puVar31 + 0x15c) = uVar6;
            *(undefined4 *)(sVar35 + 0xc) = uVar38;
            *(ushort *)(puVar31 + 0x15c) = (ushort)(bVar3 >> 2);
            *(undefined4 *)(sVar35 + 0x4c) = uVar38;
            bVar2 = *(byte *)((bVar3 >> 2) + 0x1f);
            *(undefined4 *)(puVar31 + 0x1bc) = *(undefined4 *)(puVar31 + 0x1d0);
            *(ushort *)(puVar31 + 0x15c) = (ushort)(bVar2 >> 2);
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            iVar20 = (uint)bVar2 * 0x4000000;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            bVar2 = *(byte *)((uint)bVar2 * 0x4000000 + 0x1f);
            *puVar16 = (ushort)*(undefined4 *)(piVar19[-3] + 0x40);
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            sVar35 = (ushort)bVar2 + (short)puVar34;
            *(short *)(puVar31 + 0x15c) = sVar35;
            *(short *)(puVar31 + 0x15c) = sVar35;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            iVar37 = *(int *)(piVar19[0xc] + 0x74);
            uVar28 = (uint)bRam0000001f;
            *puVar34 = (char)iVar37;
            uVar38 = *(undefined4 *)(uVar28 + 0x74);
            *(char *)(iVar20 + 3) = (char)uVar38;
            uVar8 = (ushort)uVar38;
            *(ushort *)(piVar19 + -0xb) = uVar8;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            *(char *)(iVar37 + 3) = (char)iVar37;
            iVar37 = *(int *)(iVar37 + 0x74);
            uVar28 = (uint)bRam0000001f;
                    /* WARNING: Ignoring partial resolution of indirect */
            uVar4 = (undefined1)iVar37;
            puRam00000000._3_1_ = uVar4;
            *puVar16 = uVar8;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            *(undefined1 *)(uVar28 + 4) = uVar4;
            uVar38 = *(undefined4 *)(iVar37 + 0x74);
            *(undefined1 *)(iVar37 + 6) = uVar4;
            sVar35 = (short)uVar38;
            *(short *)(piVar19 + -0xb) = sVar35;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            *(undefined1 *)(iVar20 + 8) = uVar4;
            uVar27 = *(undefined4 *)(iVar20 + 0x74);
            *(char *)(bRam0000001f + 0xb) = (char)uVar38;
            *(short *)(piVar19 + -0xb) = sVar35;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            uRam00000010 = (undefined1)uVar27;
            uRam0000001e = (undefined1)*(undefined4 *)(iVar20 + 0x74);
            *puVar16 = (ushort)*(undefined4 *)(iVar20 + 0x74);
            uRam00000013 = uRam0000001e;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            puVar31[0x16c] = uRam0000001e;
            *(undefined1 *)(*(int *)(puVar31 + 0x1cc) + 0x18) = uRam0000001e;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            uVar28 = (uint)bRam0000001f;
            bVar2 = *(byte *)(bRam0000001d + 0x1d);
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(short *)(piVar19 + -0xb) = 0;
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(ushort *)(piVar19 + -0xb) = (ushort)*(byte *)(iVar20 + 0xc);
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 0x15c) = 0;
            bVar3 = *(byte *)(((int)uVar28 >> 2) * 0x40000 + 0xd);
            uVar28 = (uint)bVar3;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            puVar34 = puVar31 + 0x207;
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            *(ushort *)(bVar2 + 0x16) = (ushort)bVar3;
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            *(ushort *)(uVar28 + 0x1c) = (ushort)bVar3;
            bVar12 = bRam0000001f;
            bVar2 = *(byte *)((int)ppuVar41 + 0x2dd);
            *(undefined2 *)(bVar2 + 0x1e) = 0xec84;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            *(ushort *)(uVar28 + 0x26) = (ushort)bVar3;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *puVar16 = (ushort)bVar3;
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            *(short *)((int)piVar19 + -0x26) = -0x137c;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            *(ushort *)(uVar28 + 0x2c) = (ushort)(bVar12 >> 6);
            uVar28 = (uint)*(byte *)(bVar2 + 0x1d);
            *(short *)(uVar28 + 0x2e) = (short)piVar19[9];
            uRam0000003a = (undefined2)piVar19[9];
            uVar28 = (uint)*(byte *)(*(byte *)(uVar28 + 0x1d) + 0x1d);
            iVar20 = *(int *)(puVar31 + 0x277);
            uRam00000032 = uRam0000003a;
            *(undefined2 *)(uVar28 + 0x32) = uRam0000003a;
            uVar28 = (uint)*(byte *)(uVar28 + 0x1d);
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            *(undefined2 *)(uVar28 + 0x3a) = uRam0000003a;
            bVar2 = *(byte *)(uVar28 + 0x1d);
            sRam0000003e = (short)iVar20;
            *(short *)(piVar19 + -0xb) = sRam0000003e;
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            iVar20 = *(int *)(iVar20 + 0x70);
            bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1d) + 0x1d);
            uVar28 = (uint)bRam0000001f;
            *(short *)(iVar20 + 0x3e) = (short)iVar20;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(short *)(puVar31 + 0x20b) = (short)((int)uVar28 >> 2);
            uVar28 = (uint)*(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            uVar8 = *(ushort *)(uVar28 + 0x20);
            bVar2 = *(byte *)(uVar28 + 0x1d);
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *puVar16 = uVar8;
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            bVar2 = *(byte *)(*(byte *)(bVar2 + 0x1d) + 0x1d);
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            uVar8 = (ushort)puVar16;
            *puVar16 = uVar8;
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *puVar16 = uVar8;
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *puVar16 = uVar8;
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            bVar2 = *(byte *)(bVar2 + 0x1d);
            *(undefined2 *)(puVar31 + 0x20b) = 0;
            ppuVar41[0xc] = (undefined1 *)*(undefined4 *)(*(byte *)(bVar2 + 0x1d) + 0x68);
            puVar40 = (undefined *)((uint)bRam0000001f * 4);
            uVar6 = SUB42(puVar40,0);
            *(undefined2 *)(puVar31 + 0x20b) = uVar6;
            *ppuVar41 = (undefined1 *)puVar16;
            *(undefined2 *)(puVar31 + 0x20b) = uVar6;
            ppuVar41[0xf4] = (undefined1 *)puVar16;
            bVar2 = puVar40[0x1f];
            ppuVar41[0x5c] = puVar34;
            uVar38 = *(undefined4 *)(bVar2 + 0x68);
            ppuVar41[200] = puVar34;
            uVar8 = (ushort)uVar38;
            *puVar16 = uVar8;
            *(undefined2 *)(puVar31 + 0x20b) = uVar6;
            ppuVar41[0xd4] = puVar34;
            *(undefined2 *)(puVar31 + 0x20b) = uVar6;
            ppuVar41[0xcc] = puVar40;
            ppuVar41[0xec] = puVar40;
            *puVar16 = uVar8;
            *(undefined2 *)(puVar31 + 0x20b) = uVar6;
            ppuVar41[0xf8] = puVar40;
            *puVar16 = (ushort)ppuVar41[0x10];
            *(undefined2 *)(puVar31 + 0x20b) = uVar6;
            bVar2 = puVar40[0x1f];
            *(short *)(piVar19 + -0xb) = (short)ppuVar41[0x54];
            *(undefined2 *)(puVar31 + 0x20b) = uVar6;
            uVar38 = ppuVar41[100];
            *(undefined2 *)(puVar31 + 0x20b) = uVar6;
            piVar19 = (int *)ppuVar41[0x2c];
            *(undefined2 *)(bVar2 + 0x26) = uVar6;
            *(undefined2 *)(puVar31 + 0x20b) = uVar6;
            puVar31 = ppuVar41[0x3c];
            *(undefined2 *)(puVar31 + 4) = uVar6;
            *(short *)(piVar19 + 8) = (short)ppuVar41[0x1c];
            *(undefined2 *)(puVar31 + 4) = uVar6;
            sVar35 = (short)uVar38;
            *(short *)(piVar19 + 8) = sVar35;
            *(undefined2 *)(puVar31 + 4) = uVar6;
            *(short *)piVar19 = sVar35;
            *(undefined2 *)(puVar31 + 4) = uVar6;
            *(short *)piVar19 = (short)ppuVar41[0xe0];
            *(undefined2 *)(puVar31 + 4) = uVar6;
            *(short *)piVar19 = sVar35;
            *(undefined2 *)(puVar31 + 4) = uVar6;
            *(short *)(piVar19 + 8) = sVar35;
            *(undefined2 *)(puVar31 + 4) = uVar6;
            *(short *)(piVar19 + 8) = (short)piVar19[0x19];
            *(undefined2 *)(puVar31 + 4) = uVar6;
            *(undefined2 *)(puVar31 + 4) = uVar6;
            *(undefined2 *)(puVar31 + 4) = uVar6;
            *(short *)(piVar19 + 8) = (short)*(undefined4 *)(puVar40 + 0x60);
            *(undefined2 *)(puVar31 + 4) = uVar6;
            uVar38 = *(undefined4 *)(puVar40 + 0x60);
            puVar25 = ppuVar41;
            while( true ) {
              *(short *)piVar19 = (short)uVar38;
              *(short *)(puVar31 + 4) = (short)puVar40;
              piVar19 = (int *)&UNK_0ca2dad0;
              puVar34 = (undefined1 *)puVar25;
              do {
                puVar42 = puVar34;
                puVar21 = puVar31;
                *(short *)(puVar21 + 4) = (short)puVar40;
                puVar22 = (undefined4 *)(puVar21 + -0xaf);
                *(short *)(puVar21 + -0xab) = (short)puVar40;
                puVar40 = &UNK_0ca2dc68;
                *(undefined2 *)(puVar21 + -0xab) = 0xdc68;
                    /* WARNING: Read-only address (ram,0x0ca2daf0) is written */
                *(undefined2 *)(puVar21 + -0xab) = 0xdc68;
                *(undefined2 *)(puVar21 + -0xab) = 0xdc68;
                bVar2 = puVar42[0x1fd];
                *(undefined2 *)(puVar21 + -0xab) = 0xdc68;
                ppuVar41 = (undefined1 **)(puVar42 + -0x160);
                puVar25 = (undefined4 *)(puVar42 + -0x160);
                bVar2 = *(byte *)(bVar2 + 0x1d);
                *(undefined2 *)(puVar21 + -0xab) = 0xdc68;
                bVar2 = *(byte *)(bVar2 + 0x1d);
                *(undefined2 *)(puVar21 + -0xab) = 0xdc68;
                *puVar22 = puVar22;
                *(undefined4 *)(puVar21 + -0xab) = 0;
                *(undefined **)(puVar21 + -0xa7) = &UNK_0ca2dc68;
                bVar2 = *(byte *)(bVar2 + 0x1d);
                    /* WARNING: Read-only address (ram,0x0ca2daf0) is written */
                _UNK_0ca2daf0 = 0;
                *(undefined2 *)(puVar21 + -0xab) = 0xdc68;
                *puVar22 = 0x7c000000;
                *(undefined4 *)(puVar21 + -0xab) = 0;
                *(undefined4 *)(puVar21 + -0xa7) = 0;
                *(undefined **)(puVar21 + -0xa3) = &UNK_0ca2dc68;
                puVar31 = puVar21 + -0x9f;
                uVar28 = (uint)*(byte *)(bVar2 + 0x1d);
                puVar23 = &UNK_0ca2dcb4;
                *(undefined2 *)(puVar21 + -0x9b) = 0xdc68;
                *(undefined1 **)puVar31 = puVar31;
                *(undefined **)(puVar21 + -0x9b) = &UNK_0ca2dcb4;
                *(undefined4 *)(puVar21 + -0x97) = 0;
                *(uint *)(puVar21 + -0x93) = uVar28;
                *(undefined **)(puVar21 + -0x8f) = &UNK_0ca2dc68;
                bVar45 = SCARRY4((uint)*(byte *)(uVar28 + 0x1d),0xaf);
                *(undefined2 *)(puVar21 + -0x9b) = 0xdc68;
                puVar34 = puVar42 + -0x160;
              } while (!bVar45);
              puVar34 = puVar42 + 0x160;
              *(undefined2 *)(puVar21 + -0x9b) = 0xdc68;
              if (bVar45) break;
              uVar38 = 0x80978408;
              if (!bVar45) {
                *(undefined2 *)(puVar21 + -0x9b) = 0xdc68;
                if ((int)puVar31 < 0x7f) {
                  *(undefined2 *)(puVar21 + -0x9b) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
                  halt_baddata();
                }
                *(undefined2 *)(puVar21 + -0x9b) = 0;
                    /* WARNING: Does not return */
                pcVar1 = (code *)software_udf(0xb8,0xca2da1c);
                (*pcVar1)();
              }
            }
            bVar3 = 0x7f;
          } while( true );
        }
        bVar2 = *(byte *)((int)piVar33 + 0x1d);
        *(short *)(piVar18 + 0xc) = 0;
        *(undefined2 *)(puVar31 + 4) = uVar6;
        if (bVar44) goto LAB_0ca2d020;
        piVar26 = (int *)0xfffffe30;
        *(undefined2 *)(puVar31 + 4) = uVar6;
        if (bVar44) {
          *(short *)piVar19 = sVar35;
          *(undefined2 *)(puVar31 + 4) = uVar6;
          if (!bVar44) {
            puVar31[5] = 0x30;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0x28,0xca2d13c);
            (*pcVar1)();
          }
          *(short *)(piVar18 + 0xc) = (short)piVar19;
          *(undefined2 *)(puVar31 + 4) = uVar6;
          if (!bVar44) goto LAB_0ca2d1a0;
          *(short *)(piVar18 + 0xc) = sVar35;
          *(undefined2 *)(puVar31 + 4) = uVar6;
          if (!bVar44) goto FUN_0ca2d1b8;
        }
        puVar23[6] = uVar4;
        bVar2 = *(byte *)(iVar20 + 0x1f);
        if (!bVar44) goto LAB_0ca2d010;
        uVar28 = (uint)*(byte *)((int)piVar33 + 0x1d);
        while( true ) {
          *(short *)(piVar18 + 0xc) = 0;
          uVar6 = (undefined2)iVar20;
          *(undefined2 *)(puVar31 + 4) = uVar6;
          if (bVar45) {
            *(undefined2 *)(puVar31 + 4) = uVar6;
            if (uVar28 != 0 && !bVar45) {
              *(undefined1 *)((int)piVar26 + 5) = uVar4;
                    /* WARNING: Does not return */
              pcVar1 = (code *)software_udf(0x60,0xca2d154);
              (*pcVar1)();
            }
            uVar28 = (uint)*(byte *)(uVar28 * 0x40 + 0x1d);
            goto LAB_0ca2d128;
          }
          piVar26 = (int *)0xfffffe30;
          *(undefined2 *)(puVar31 + 4) = uVar6;
          if (bVar45) break;
          uVar28 = (uint)*(byte *)((int)piVar33 + 0x1d);
LAB_0ca2d100:
          *(short *)piVar19 = sVar35;
          *(short *)(puVar31 + 4) = (short)iVar20;
          if (!bVar45) {
            bVar43 = false;
            iVar20 = (uint)*(byte *)((int)piVar33 + 0x1d) << 10;
            *(short *)(puVar31 + 4) = (short)iVar20;
            goto LAB_0ca2d088;
          }
        }
      } while( true );
    }
LAB_0ca2d140:
    puVar23[5] = uVar4;
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0x38,0xca2d144);
    (*pcVar1)();
  }
  iVar20 = (uint)bVar2 << 10;
  *(undefined2 *)(puVar31 + 4) = uVar6;
  *piVar14 = (int)piVar26;
  piVar14 = piVar15 + 5;
  bVar2 = *(byte *)((int)piVar33 + 0x1d);
  *(ushort *)(puVar31 + 4) = (ushort)bVar2 << 10;
  *piVar19 = iVar20;
  piVar18[5] = (int)piVar26;
  piVar18[6] = (uint)bVar2;
  piVar18[7] = (int)piVar33;
  piVar19 = piVar18 + 8;
  *(undefined2 *)(puVar31 + 4) = 0;
  *piVar33 = (int)puVar31;
  piVar33[1] = iVar20;
  piVar33[2] = (int)piVar26;
  piVar33[3] = (int)piVar33;
  piVar33[4] = 0;
  *(undefined2 *)(puVar31 + 4) = 0;
  uRam00000008 = 0;
  bVar2 = *(byte *)((int)piVar33 + 0x1d);
  puRam00000000 = puVar31;
  piRam00000004 = piVar33;
LAB_0ca2d010:
  iVar20 = (uint)bVar2 << 10;
  piVar15 = piVar14;
  piVar18 = piVar19;
  goto LAB_0ca2d012;
}


