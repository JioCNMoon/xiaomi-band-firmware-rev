// FUN_0c96fe3a @ 0xc96fe3a  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c96fe3a(char *param_1,undefined4 param_2,int param_3)

{
  code cVar1;
  undefined1 uVar2;
  code cVar3;
  undefined2 uVar4;
  ushort uVar5;
  undefined3 uVar6;
  uint3 uVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint uVar14;
  int *piVar15;
  byte bVar16;
  byte bVar17;
  char cVar18;
  char cVar19;
  code *pcVar20;
  uint uVar21;
  int *piVar22;
  char cVar23;
  int iVar24;
  int iVar25;
  undefined1 *puVar26;
  undefined4 unaff_r4;
  char *pcVar27;
  int iVar28;
  undefined4 uVar29;
  int *piVar30;
  uint uVar31;
  uint unaff_r6;
  int iVar32;
  undefined1 *puVar33;
  uint uVar34;
  undefined1 *puVar35;
  undefined1 *puVar36;
  uint uVar37;
  int unaff_r10;
  undefined8 uVar38;
  int in_stack_000000c0;
  int in_stack_000000d0;
  undefined4 in_stack_000000e0;
  undefined4 in_stack_000000f0;
  int *in_stack_00000130;
  undefined1 uStack00000135;
  code *in_stack_00000150;
  int *in_stack_000001c0;
  byte in_stack_000002ad;
  byte in_stack_000002af;
  ushort in_stack_000002cc;
  int *in_stack_00000340;
  undefined1 auStack_30 [4];
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  byte *pbStack_20;
  byte *pbStack_1c;
  
  puVar26 = auStack_30;
  puVar33 = auStack_30;
  puVar35 = auStack_30;
  puVar36 = auStack_30;
  func_0x0ca00c40(auStack_30 + param_3,0);
  uStack_2c = CONCAT13(0xff,(undefined3)uStack_2c);
  if (*param_1 != '#') {
    return uStack_2c;
  }
  pcVar27 = param_1 + 1;
  pbVar11 = (byte *)func_0x0ca00c88(pcVar27);
  if (pbVar11 < (byte *)0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)((int)pbVar11 << 1));
    pbVar12 = (byte *)((int)&uStack_24 + 1);
    pbVar13 = pbVar11;
    if (pbVar11 != (byte *)0x0) goto LAB_0c96fed0;
  }
  else {
    pbVar12 = (byte *)FUN_0c689664((uint)(pbVar11 + 0x10) & 0xfffffff0);
    unaff_r6 = (uint)(pbVar11 + 0x10) & 0xfffffff0 | 1;
    uStack_24 = unaff_r6;
    pbStack_20 = pbVar11;
    pbStack_1c = pbVar12;
LAB_0c96fed0:
    pbVar13 = (byte *)func_0x0ca01220(pbVar12,pcVar27,pbVar11);
    pbVar12 = pbVar13;
  }
  bVar8 = (byte)((uint)unaff_r4 >> 8);
  pbVar12[(int)pbVar11] = 0;
  uVar21 = uStack_24 & 1;
  if ((uStack_24 & 1) == 0) {
    iVar24 = (uStack_24 >> 1 & 0x7f) - 3;
    pcVar20 = (code *)&UNK_0c96feec;
    uVar38 = CONCAT44(&UNK_0c96feec,pbVar13);
    uVar14 = uVar21;
    switch(iVar24) {
    case 2:
    case 4:
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(ushort *)(uVar21 + 4) = (ushort)*(byte *)(bVar8 + 0xcd);
      pbVar12 = pbVar13 + -0x6c;
      *(short *)(uVar21 + 4) = (short)((int)pbVar11 * 0x10);
      bVar8 = *(byte *)((int)pbVar11 * 0x10 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      pcVar20 = (code *)0xc96fdd8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      bVar16 = (byte)pbVar12;
      *(byte *)((int)pbVar11 * 4 + 0xf) = bVar16;
      bVar8 = *(byte *)(bVar8 + 0x1d);
                    /* WARNING: Read-only address (ram,0x0c96fdf8) is written */
      *(ushort *)(uVar21 - 0x34) = (ushort)bVar8;
      uVar14 = uVar21 - 0xe4;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      param_1[0x10] = (char)pcVar27;
      bVar8 = *(byte *)(bVar8 + 0x1d);
                    /* WARNING: Read-only address (ram,0x0c96fdf8) is written */
      *(ushort *)(uVar21 - 0xe0) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(uVar21 - 0xe0) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(byte *)((int)pbVar11 * 0x10 + -0x41) = bVar16;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(char *)((int)pbVar11 * 0x10 + -0x41) = (char)(param_1 + -0xe7);
      bVar8 = *(byte *)(bVar8 + 0x1d);
                    /* WARNING: Read-only address (ram,0x0c96fdd8) is written */
      *(ushort *)(uVar21 - 0xe0) = (ushort)bVar8;
      unaff_r6 = unaff_r6 - 0x18c;
      bVar8 = *(byte *)(bVar8 + 0x1d);
                    /* WARNING: Read-only address (ram,0x0c96fdd8) is written */
      uRam0c96fdd8 = 0xfdd8;
      *(ushort *)(uVar21 - 0xe0) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 - 0x23);
      *(ushort *)(uVar21 - 0xe0) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 - 0x97);
                    /* WARNING: Read-only address (ram,0x0c96fdf8) is written */
      *(ushort *)(uVar21 - 0xe0) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 - 0x9b);
      pbVar13[-0x5d] = bVar16;
      bVar8 = *(byte *)(bVar8 + 0x1d);
                    /* WARNING: Read-only address (ram,0x0c96fdf8) is written */
      *(ushort *)(uVar21 - 0xe0) = (ushort)bVar8;
      uVar34 = (uint)(param_1 + -0xe7) ^ (uint)pbVar12;
      uVar31 = (uint)*(byte *)(bVar8 + 0x1d);
      *(char *)(uVar31 + 0xe) = (char)uVar34;
      uVar31 = (uint)*(byte *)(uVar31 + 0x1d);
      pbVar13[-0x5d] = bVar16;
      pbVar11 = (byte *)(uint)*(byte *)(uVar31 + 0x1f);
      bVar8 = *(byte *)(uVar31 + 0x1d);
      *(ushort *)(uVar21 - 0xe0) = (ushort)bVar8;
                    /* WARNING: Read-only address (ram,0x0c96fdf8) is written */
      sRam0c96fdf8 = (short)((uint)pbVar12 >> (int)pbVar11) +
                     (short)(uVar34 >> ((uint)pbVar12 & 0xff));
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(uVar21 - 0xe0) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      puVar26 = (undefined1 *)(uint)bVar8;
      pcVar27 = &stack0x00000290;
      *(ushort *)(uVar21 - 0xe0) = (ushort)bVar8;
    case 5:
      iVar24 = -uVar14;
      bVar8 = puVar26[0x1d];
      pbVar11[0xe] = (byte)pcVar27;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(char *)(unaff_r6 + 0xe) = (char)iVar24;
      bVar16 = *(byte *)(bVar8 + 0x1d);
      iVar25 = (uint)*(byte *)(bVar8 + 0x1f) * 0x400;
      *(ushort *)(uVar14 + 4) = (ushort)bVar16;
      bVar8 = *(byte *)(bVar16 + 0x1d);
      *(short *)(pcVar20 + 0x20) = (short)iVar24;
      *(ushort *)(uVar14 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(uVar14 + 4) = (ushort)bVar8;
      cVar1 = (code)((char)&stack0x00000290 + (char)iVar24);
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(code *)(iVar25 + 0xe) = cVar1;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      uVar2 = (undefined1)(iVar24 + unaff_r10);
      (&stack0x0000029e)[iVar24] = uVar2;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(uVar14 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      uVar4 = (undefined2)iVar25;
      *(undefined2 *)(pcVar20 + 0x20) = uVar4;
      *(ushort *)(uVar14 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(code *)(uVar14 + 0xe) = cVar1;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(undefined2 *)(pcVar20 + 0x20) = uVar4;
      *(ushort *)(uVar14 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(undefined1 *)(uVar14 + 0xe) = uVar2;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(undefined2 *)(pcVar20 + 0x20) = uVar4;
      *(ushort *)(uVar14 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      pcVar20[0xe] = cVar1;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(undefined1 *)(uVar14 + 0xe) = uVar2;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(code *)(uVar14 + 0xe) = cVar1;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(undefined1 *)(iVar25 + 0xe) = uVar2;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(short *)(pcVar20 + 0x20) = (short)(iVar24 + unaff_r10);
      *(ushort *)(uVar14 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      uVar2 = SUB41(pcVar20,0);
      *(undefined1 *)(uVar14 + 0xe) = uVar2;
      uVar38 = (*pcVar20)();
      iVar28 = (int)((ulonglong)uVar38 >> 0x20);
      bVar8 = *(byte *)(bVar8 + 0x1d);
      uRam80978419 = (undefined1)uVar38;
      *(undefined1 *)(iVar25 + 0xe) = uRam80978419;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(undefined1 *)(iVar25 + 0xe) = uVar2;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(short *)(iVar28 + 0x20) = (short)iVar25;
      uRam7ffd729c = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(short *)(iVar28 + 0x20) = (short)uVar38;
      uVar21 = 0x80978408;
      iVar24 = -0x7f687bf5;
      bVar8 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar8 + 0x1d) + 0x1d) + 0x1d) + 0x1d
                                 ) + 0x1d);
      uRam80978416 = uVar2;
      *(undefined2 *)(iVar28 + 0x20) = 0x840b;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(short *)(iVar28 + 0x20) = (short)uVar38;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      puVar33 = (undefined1 *)(uint)bVar8;
      uRam8097840c = (ushort)bVar8;
    case 3:
      pcVar20 = (code *)((ulonglong)uVar38 >> 0x20);
      iVar28 = (int)uVar38;
      *(ushort *)(uVar21 + 4) = (ushort)(byte)puVar33[0x1d];
      *(undefined2 *)(uVar21 + 4) = 0xc06b;
      *(undefined2 *)(uVar21 + 4) = 0;
      *(int *)(uVar21 + 0x6b80000) = iVar28;
      uVar14 = (uint)bRam06b8001d;
      *(ushort *)(uVar21 + 4) = (ushort)bRam06b8001d;
      *(undefined4 *)(pcVar20 + -0x1fda3fa) = 0xfe025c06;
      bVar8 = *(byte *)(uVar14 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(int *)(iVar24 + 0x5c06b800) = iVar28;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)uVar38;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(undefined4 *)(iVar24 + 0x5c06b800) = 0xfe025c06;
      uVar14 = (uint)*(byte *)(bVar8 + 0x1d);
      pcVar20[0xd] = (code)0x6;
      *(undefined4 *)(uVar14 + 0x25c06b80) = 0xfe025c06;
      bVar8 = *(byte *)(uVar14 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)iVar24;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(undefined2 *)(iVar28 + 0x25c06b80) = 0x5c06;
      uVar34 = (uint)*(byte *)(bVar8 + 0x1d);
      cVar1 = SUB81(uVar38,0);
      pcVar20[0xd] = cVar1;
      bVar8 = *(byte *)(uVar34 + 0x1f);
      uVar14 = (uint)bVar8;
      *(undefined2 *)(iVar28 + 0x25c06b80) = 0x5c06;
      bVar16 = *(byte *)(uVar34 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      *(ushort *)(uVar21 + bVar16) = (ushort)uVar38;
      bVar16 = *(byte *)(bVar16 + 0x1d);
      cVar3 = (code)(bVar8 * '@');
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      *(code *)(iVar28 + uVar14) = cVar3;
      bVar8 = *(byte *)(bVar16 + 0x1d);
      iVar24 = uVar14 * 0x4000;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(code *)(uVar14 * 0x80) = cVar1;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      pcVar20[iVar24] = cVar3;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(code *)(uVar14 + 0xc) = cVar3;
      uVar14 = (uint)*(byte *)(bVar8 + 0x1d);
      *(code *)(iVar24 + 0xc) = cVar1;
      uVar34 = (uint)*(byte *)(uVar14 + 0x1d);
      *(char *)(iVar24 + 0xc) = (char)*(undefined4 *)(iVar28 + (uint)*(byte *)(uVar14 + 0x1f));
      pbVar11 = (byte *)(uint)*(byte *)(uVar34 + 0x1f);
      bVar8 = *(byte *)(uVar34 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      pbVar13 = (byte *)(uint)*(byte *)((int)pcVar20 * 2);
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)*(byte *)((int)pcVar20 * 2);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      iVar24 = (int)pbVar11 << 2;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      puVar35 = (undefined1 *)(uint)*(byte *)(bVar8 + 0x1d);
    case 1:
      *(short *)(uVar21 + 4) = (short)puVar35;
      unaff_r6 = (int)pbVar11 * 0x10000;
      *(ushort *)(uVar21 + 4) = (ushort)(byte)puVar35[0x1d];
      uVar14 = (uint)((int)pbVar11 * 0x400) >> 2;
      *(short *)(uVar21 + 4) = (short)uVar14;
      iVar28 = (int)*(short *)(iVar24 + uVar14);
      bVar8 = *(byte *)(uVar14 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)iVar24;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(int *)((int)pbVar11 * 0x400 + 4) = iVar28;
      uVar34 = (uint)*(byte *)(bVar8 + 0x1d);
      *(char *)(uVar34 + 0xb) = (char)pbVar13;
      uVar14 = (uint)*(byte *)(uVar34 + 0x1f);
      *(int *)(uVar14 + 8) = iVar28;
      bVar8 = *(byte *)(uVar34 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)iVar24;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(int *)(iVar24 + 0xc) = iVar28;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)pbVar13;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(byte **)(uVar14 + 0xc) = pbVar13;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(int *)(iVar24 + 0x18) = iVar28;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(byte **)(uVar14 * 4 + 0x20) = pbVar13;
      uVar34 = (uint)*(byte *)(bVar8 + 0x1d);
      *(char *)(iVar24 + 0xb) = (char)&stack0x00000290;
      bVar8 = *(byte *)(uVar34 + 0x1f);
      uVar14 = (uint)bVar8;
      *(undefined1 **)(unaff_r6 + 0x28) = &stack0x00000290;
      bVar16 = *(byte *)(uVar34 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      *(undefined1 **)(bVar16 + 0x30) = &stack0x00000290;
      bVar16 = *(byte *)(bVar16 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)bVar8 << 10;
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      *(byte **)(bVar16 + 0x38) = pbVar13;
      bVar8 = *(byte *)(bVar16 + 0x1d);
      iVar24 = uVar14 << 10;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(byte **)(bVar8 + 0x3c) = pbVar13;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      pcVar27 = (char *)(uVar14 << 0x16);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(char **)(unaff_r6 + 0x4c) = pcVar27;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      pbVar11 = (byte *)(uVar14 * 0x4000000);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(char **)(pbVar11 + 0x5c) = pcVar27;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      puVar36 = (undefined1 *)(uint)bVar8;
      *(ushort *)(pcVar20 + 0x20) = (ushort)iVar24;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(char **)(puVar36 + 0x60) = pcVar27;
    case 0:
      bVar8 = puVar36[0x1d];
      uVar5 = (ushort)pbVar13;
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(byte **)(pbVar13 + 0x68) = pbVar13;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      pbVar11[10] = (byte)pbVar13;
      *(char **)(unaff_r6 + 0x68) = pcVar27;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(char **)(pbVar13 + 0x6c) = pcVar27;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)iVar24;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(byte **)(iVar24 + 0x70) = pbVar13;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(char *)(iVar24 + 10) = (char)pcVar27;
      *(char **)(pcVar20 + 0x74) = pcVar27;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      pcVar27[10] = (byte)pbVar13;
      *(char **)(pbVar13 + 0x78) = pcVar27;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      *(byte **)(pbVar13 + 0x7c) = pbVar13;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      uVar29 = *(undefined4 *)(pcVar20 + 0x10);
      uVar14 = (uint)*(byte *)(bVar8 + 0x1d);
      *(char *)(uVar21 + 10) = (char)uVar29;
      bVar8 = *(byte *)(uVar14 + 0x1d);
      *(char *)(iVar24 + 10) = (char)*(undefined4 *)(*(byte *)(uVar14 + 0x1f) + 0x10);
      iVar28 = *(int *)(uVar21 + 0x14);
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(char *)(iVar24 + 10) = (char)uVar29;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(char *)(iVar24 + 10) = (char)iVar28;
      iVar25 = *(int *)(iVar28 + 0x24);
      uVar34 = (uint)*(byte *)(bVar8 + 0x1d);
      uVar2 = (undefined1)iVar25;
      *(undefined1 *)(iVar24 + 10) = uVar2;
      uVar14 = (uint)*(byte *)(uVar34 + 0x1f);
      bVar8 = *(byte *)(uVar34 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)iVar24;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      iVar28 = uVar14 * 4;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)*(undefined4 *)(uVar21 + 0x44);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      iVar32 = uVar14 * 0x4000;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      iVar24 = *(int *)(iVar25 + 0x60);
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(char *)(iVar24 + 10) = (char)iVar24;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      uVar5 = (ushort)iVar28;
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      uVar29 = *(undefined4 *)(uVar21 + 0x74);
      uVar14 = (uint)*(byte *)(bVar8 + 0x1d);
      *(undefined1 *)(uVar14 + 9) = uVar2;
      bVar8 = *(byte *)(uVar14 + 0x1f);
      uVar34 = (uint)bVar8;
      iVar25 = *(int *)(uVar34 + 0x74);
      bVar16 = *(byte *)(uVar14 + 0x1d);
      *(ushort *)pcVar20 = (ushort)uVar29;
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      iVar24 = *(int *)(uVar21 + 0x78);
      bVar16 = *(byte *)(bVar16 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)iVar24;
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      uVar29 = *(undefined4 *)(iVar25 + 0x78);
      *(ushort *)(uVar21 + 4) = bVar8 + 2;
      cVar1 = SUB41(iVar24,0);
      *(code *)(iVar24 + 2) = cVar1;
      bVar8 = *(byte *)(uVar34 + 0x1f);
      *(ushort *)(pcVar20 + 0x20) = (ushort)iVar24;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      uVar2 = (undefined1)uVar29;
      *(undefined1 *)(iVar24 + 2) = uVar2;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      pcVar20[3] = cVar1;
      *(ushort *)(uVar21 + 4) = (ushort)*(byte *)(bVar8 + 0x1d);
      *(code *)(iVar24 + 0xd) = cVar1;
      *(short *)(uVar21 + 4) = (short)((int)&stack0x00000290 * 0x400);
      *(undefined1 *)(iVar28 + 0x13) = uVar2;
      uVar14 = (uint)*(byte *)((int)&stack0x00000290 * 0x400 + 0x1d);
      pcVar20[9] = cVar1;
      bVar8 = *(byte *)(uVar14 + 0x1f);
      *(undefined1 *)(iVar24 + 0x15) = uVar2;
      bVar16 = *(byte *)(uVar14 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      *(undefined1 *)(bVar16 + 0x15) = uVar2;
      *(undefined2 *)(uVar21 + 4) = 0;
      bVar8 = *(byte *)((uint)bVar8 * 0x40000 + 0x1d);
      *(ushort *)pcVar20 = (ushort)pcVar20;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      uVar14 = (uint)*(byte *)(bVar8 + 0x1d);
      *(undefined1 *)(iVar32 + 8) = *(undefined1 *)(iVar32 + 6);
      bVar8 = *(byte *)(uVar14 + 0x1f);
      bVar16 = *(byte *)(uVar14 + 0x1d);
      *(ushort *)pcVar20 = (ushort)*(byte *)(iVar32 + 0xb);
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      bVar16 = *(byte *)(bVar16 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      cVar1 = pcVar20[0xe];
      bVar16 = *(byte *)(bVar16 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)(byte)cVar1;
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      bVar16 = *(byte *)(bVar16 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      uVar2 = *(undefined1 *)(bVar16 + 0x10);
      bVar16 = *(byte *)(bVar16 + 0x1d);
      *(code *)(iVar28 + 8) = cVar1;
      cVar1 = pcVar20[0x11];
      bVar16 = *(byte *)(bVar16 + 0x1d);
      *(undefined1 *)(iVar28 + 8) = uVar2;
      bVar9 = *(byte *)(iVar28 + 0x11);
      bVar16 = *(byte *)(bVar16 + 0x1d);
      *(code *)(bVar9 + 8) = cVar1;
      uVar14 = (uint)*(byte *)(bVar16 + 0x1d);
      *(byte *)(bVar9 + 8) = bVar9;
      bVar16 = *(byte *)(uVar14 + 0x1f);
      uVar31 = (uint)bVar16;
      bVar9 = *(byte *)(uVar14 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar9;
      bVar8 = *(byte *)((uint)bVar8 * 0x40000000 + 0x16);
      bVar9 = *(byte *)(bVar9 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar9;
      *(ushort *)(uVar21 + 4) = (ushort)*(byte *)(bVar9 + 0x1d);
      *(undefined2 *)(uVar21 + 4) = 0;
      bVar9 = *(byte *)(uVar31 * 0x4000000 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar9;
      *(ushort *)(bVar9 + 4) = (ushort)bVar8;
      bVar9 = *(byte *)(bVar9 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar9;
      *(undefined2 *)((bVar16 >> 2) + 0xc) = 0;
      bVar9 = *(byte *)(bVar9 + 0x1d);
      uVar14 = (uint)(bVar16 >> 2);
      *(ushort *)(uVar21 + 4) = (ushort)bVar9;
      *(undefined2 *)(uVar14 + 0x10) = 0;
      uVar37 = (uint)*(byte *)(bVar9 + 0x1d);
      *(byte *)(uVar31 * 0x400000 + 7) = bVar8;
      bVar9 = *(byte *)(uVar37 + 0x1f);
      *(ushort *)(pcVar20 + 0x16) = (ushort)bVar8;
      bVar10 = *(byte *)(uVar37 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar10;
      uVar5 = (ushort)bVar8;
      *(ushort *)(uVar21 + 0x1a) = uVar5;
      bVar10 = *(byte *)(bVar10 + 0x1d);
      *(undefined1 *)(bVar9 + 7) = 0;
      *(ushort *)(uVar14 + 0x1e) = uVar5;
      bVar9 = *(byte *)(bVar10 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar9;
      *(undefined2 *)(uVar31 * 0x40000000 + 0x22) = 0;
      bVar9 = *(byte *)(bVar9 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar9;
      *(short *)(uVar14 + 0x24) = (short)&stack0x00000290;
      bVar9 = *(byte *)(bVar9 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar9;
      *(ushort *)(bVar9 + 0x24) = uVar5;
      bVar9 = *(byte *)(bVar9 + 0x1d);
      *(byte *)(uVar14 + 7) = bVar8;
      *(ushort *)(uVar14 + 0x28) = uVar5;
      uVar31 = (uint)*(byte *)(bVar9 + 0x1d);
      *(char *)(uVar14 + 7) = (char)&stack0x00000290;
      *(ushort *)(uVar31 + 0x3a) = uVar5;
      uVar14 = (uint)*(byte *)(*(byte *)(uVar31 + 0x1d) + 0x1f);
      uVar5 = *(ushort *)(bVar8 + 0x12);
      iVar24 = (int)uVar14 >> 2;
      *(short *)(uVar21 + 4) = (short)iVar24;
      uVar5 = *(ushort *)(uVar5 + 0x38);
      bVar8 = *(byte *)(iVar24 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)(bVar16 >> 2);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      in_stack_000001c0 = (int *)(uint)in_stack_000002cc;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      in_stack_000000c0 = uVar14 << 2;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      cVar1 = SUB21(in_stack_000002cc,0);
      pcVar20[7] = cVar1;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      cRam000000b5 = SUB21(uVar5,0);
      pcVar20[7] = cRam000000b5;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      pcVar20[7] = cVar1;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar8;
      uVar14 = (uint)*(byte *)(bVar8 + 0x1d);
      *(code *)(uVar14 + 6) = cRam000000b5;
      bVar8 = *(byte *)(uVar14 + 0x1f);
      bVar16 = *(byte *)(uVar14 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      bVar16 = *(byte *)(*(byte *)(bVar16 + 0x1d) + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      bVar16 = *(byte *)(*(byte *)(*(byte *)(bVar16 + 0x1d) + 0x1d) + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      uVar14 = (uint)*(byte *)(bVar16 + 0x1d);
      bVar16 = *(byte *)(uVar14 + 0x1f);
      in_stack_000000e0 = 0xaf;
      bVar9 = *(byte *)(uVar14 + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = uVar5;
      *(ushort *)(uVar21 + 4) = (ushort)bVar9;
      in_stack_000000f0 = 0xaf;
      bVar9 = *(byte *)(bVar9 + 0x1d);
      *(code *)(bVar16 + 6) = cVar1;
      bVar16 = *(byte *)(*(byte *)(bVar9 + 0x1d) + 0x1d);
      *(ushort *)(pcVar20 + 0x20) = (ushort)in_stack_000000c0;
      *(ushort *)(uVar21 + 4) = (ushort)bVar16;
      uVar14 = (uint)*(byte *)(bVar16 + 0x1d);
      bVar16 = *(byte *)(uVar14 + 0x1f);
      bVar9 = *(byte *)(uVar14 + 0x1d);
      puVar26 = &stack0x00000290;
      *(ushort *)(uVar21 + 4) = (ushort)bVar9;
      bVar9 = *(byte *)(bVar9 + 0x1d);
      *(ushort *)(uVar21 + 4) = (ushort)bVar9;
      iVar28 = (uint)bVar16 << 0x10;
      *(ushort *)(uVar21 + 4) = (ushort)*(byte *)(bVar9 + 0x1d);
      *(undefined2 *)(uVar21 + 4) = 0;
      iVar24 = 0xaf;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(code *)((int)in_stack_00000340 + 6) = cVar1;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      uVar4 = SUB42(in_stack_00000130,0);
      *(undefined2 *)(in_stack_00000340 + 8) = uVar4;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(short *)(in_stack_00000340 + 8) = (short)puVar26;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(undefined2 *)(in_stack_00000340 + 8) = uVar4;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(undefined2 *)in_stack_00000340 = uVar4;
      uRam000000b3 = (ushort)bVar8;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      piVar15 = in_stack_00000130;
      piVar30 = in_stack_000001c0;
      break;
    default:
      return uStack_2c;
    }
    do {
      uStack00000135 = SUB41(piVar15,0);
      *(undefined1 *)(iVar28 + 5) = uStack00000135;
      bVar8 = *(byte *)(bVar8 + 0x1d);
      uVar2 = SUB41(piVar30,0);
      *(undefined1 *)(iVar28 + 5) = uVar2;
      bVar16 = *(byte *)(bVar8 + 0x1f);
      bVar8 = *(byte *)(bVar8 + 0x1d);
      *(short *)(in_stack_00000340 + 8) = (short)puVar26;
      *(ushort *)(iVar24 + 4) = (ushort)bVar8;
      *(undefined2 *)(iVar24 + 4) = 0;
      bVar8 = bRam0000001d;
      uVar4 = SUB42(piVar15,0);
      *(undefined2 *)(in_stack_00000340 + 8) = uVar4;
      *(ushort *)(iVar24 + 4) = (ushort)bVar8;
      iVar28 = (uint)bVar16 * 0x400;
      *(short *)(iVar24 + 4) = (short)iVar28;
      uVar21 = (uint)*(byte *)(*(byte *)(iVar28 + 0x1d) + 0x1f);
      *(short *)(iVar24 + 4) = (short)&stack0xffffffec + 0x2a4;
      if (piVar30 == (int *)0x0) {
        *(undefined1 *)(uVar21 + 4) = uVar2;
        uVar21 = (uint)in_stack_000002af;
        piVar15 = (int *)(((uint)&stack0x000000c0 >> 8 & 0xff) << 0x10 | 0xc0000000 |
                          ((uint)&stack0x000000c0 >> 0x10 & 0xff) << 8 |
                         (uint)&stack0x000000c0 >> 0x18);
        uVar14 = uVar21 << 0x12;
code_r0x0ca3045a:
        *(short *)(iVar24 + 4) = (short)uVar14;
        *piVar15 = iVar24;
        piVar15[1] = (int)&stack0x00000130;
        piVar15[2] = (int)&stack0x000000c0;
        piVar15[3] = uVar14;
        piVar15 = piVar15 + 4;
        uVar14 = (uint)*(byte *)(uVar14 + 0x1d);
        *(char *)(uVar21 + 4) = (char)piVar15;
        uVar21 = (uint)*(byte *)(uVar14 + 0x1f);
        *piVar30 = iVar24;
        piVar30[1] = (int)piVar30;
        piVar30[2] = uVar21;
        piVar30[3] = uVar14;
      }
      else {
        uVar14 = (uint)in_stack_000002ad;
        *(undefined2 *)(in_stack_00000340 + 8) = uVar4;
        *(ushort *)(iVar24 + 4) = (ushort)in_stack_000002ad;
        if (piVar15 == (int *)0x0) goto code_r0x0ca3045a;
        bVar8 = *(byte *)(uVar14 + 0x1d);
        uVar14 = (uint)bVar8;
        *(undefined2 *)in_stack_00000340 = uVar4;
        *(ushort *)(iVar24 + 4) = (ushort)bVar8;
        if (piVar30 != (int *)0x0) {
          *(undefined2 *)(iVar24 + 4) = 0;
          setEndianState(1);
          bVar8 = *(byte *)(uVar21 * 0x4000000 + 0x1d);
          *(undefined2 *)(in_stack_00000340 + 8) = uVar4;
          *(ushort *)(iVar24 + 4) = (ushort)bVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      bVar8 = *(byte *)(uVar14 + 0x1d);
      *(undefined1 *)(uVar21 + 4) = uVar2;
      uVar21 = (uint)*(byte *)(bVar8 + 0x1f);
      piVar22 = (int *)*in_stack_00000340;
      bVar8 = *(byte *)(in_stack_00000340[2] + 0x1d);
      *(short *)(in_stack_00000340 + 0xb) = (short)&stack0x00000130;
      *(ushort *)(piVar22 + 1) = (ushort)bVar8;
      iVar24 = *piVar22;
      puVar26 = (undefined1 *)piVar22[1];
      piVar30 = (int *)piVar22[2];
      iVar28 = piVar22[3];
      uVar4 = (undefined2)(uVar21 * 0x400);
      *(undefined2 *)(iVar24 + 4) = uVar4;
      in_stack_000000d0 = in_stack_000000c0;
      in_stack_00000150 = pcVar20;
      if (uVar21 != 0 && !SCARRY4(uVar34,2)) {
        *(short *)(in_stack_00000340 + 0xb) = (short)piVar15;
        *(undefined2 *)(iVar24 + 4) = uVar4;
                    /* WARNING: Does not return */
        pcVar20 = (code *)software_udf(0x78,0xca30494);
        (*pcVar20)();
      }
      bVar8 = *(byte *)(uVar21 * 0x400 + 0x1d);
      *(short *)(in_stack_00000340 + 0xb) = (short)puVar26;
      *(ushort *)(iVar24 + 4) = (ushort)bVar8;
      in_stack_00000340 = in_stack_00000340 + 3;
      if (uVar21 == 0 || SCARRY4(uVar34,2)) {
        puVar26[4] = (char)piVar15;
                    /* WARNING: Does not return */
        pcVar20 = (code *)software_udf(0x5c,0xca3048c);
        (*pcVar20)();
      }
    } while( true );
  }
  switch(pbStack_20) {
  case (byte *)0x3:
    bVar8 = *pbStack_1c;
    uVar21 = (uint)bVar8;
    if (uVar21 - 0x61 < 0x1a) {
      if ((uVar21 - 0x61 & 0xff) < 6) {
        bVar8 = bVar8 - 0x20;
code_r0x0c970130:
        cVar23 = bVar8 - 0x37;
        goto code_r0x0c970132;
      }
code_r0x0c9703a4:
      cVar23 = '\0';
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c970130;
      cVar23 = (char)(uVar21 - 0x30);
      if (9 < (uVar21 - 0x30 & 0xff)) goto code_r0x0c9703a4;
code_r0x0c970132:
      cVar23 = cVar23 * '\x11';
    }
    bVar8 = pbStack_1c[1];
    uVar21 = (uint)bVar8;
    if (uVar21 - 0x61 < 0x1a) {
      if ((uVar21 - 0x61 & 0xff) < 6) {
        bVar8 = bVar8 - 0x20;
code_r0x0c970150:
        cVar19 = (bVar8 - 0x37) * '\x11';
      }
      else {
code_r0x0c9703a8:
        cVar19 = '\0';
      }
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c970150;
      if (9 < (uVar21 - 0x30 & 0xff)) goto code_r0x0c9703a8;
      cVar19 = (char)(uVar21 - 0x30) * '\x11';
    }
    bVar8 = pbStack_1c[2];
    uVar21 = (uint)bVar8;
    uVar7 = CONCAT21(CONCAT11(uStack_2c._3_1_,cVar23),cVar19);
    if (uVar21 - 0x61 < 0x1a) {
      if (5 < (uVar21 - 0x61 & 0xff)) {
code_r0x0c97036c:
        uStack_2c = (uint)uVar7 << 8;
        break;
      }
      bVar8 = bVar8 - 0x20;
code_r0x0c970170:
      cVar23 = bVar8 - 0x37;
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c970170;
      cVar23 = (char)(uVar21 - 0x30);
      if (9 < (uVar21 - 0x30 & 0xff)) goto code_r0x0c97036c;
    }
    uStack_2c = CONCAT31(uVar7,cVar23 * '\x11');
    break;
  case (byte *)0x4:
    bVar8 = *pbStack_1c;
    uVar21 = (uint)bVar8;
    if (uVar21 - 0x61 < 0x1a) {
      if ((uVar21 - 0x61 & 0xff) < 6) {
        bVar8 = bVar8 - 0x20;
code_r0x0c9700b2:
        cVar23 = bVar8 - 0x37;
        goto code_r0x0c9700b4;
      }
code_r0x0c97033a:
      cVar23 = '\0';
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c9700b2;
      cVar23 = (char)(uVar21 - 0x30);
      if (9 < (uVar21 - 0x30 & 0xff)) goto code_r0x0c97033a;
code_r0x0c9700b4:
      cVar23 = cVar23 * '\x11';
    }
    bVar8 = pbStack_1c[1];
    uVar21 = (uint)bVar8;
    if (uVar21 - 0x61 < 0x1a) {
      if ((uVar21 - 0x61 & 0xff) < 6) {
        bVar8 = bVar8 - 0x20;
code_r0x0c9700d0:
        cVar19 = (bVar8 - 0x37) * '\x11';
      }
      else {
code_r0x0c9703b0:
        cVar19 = '\0';
      }
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c9700d0;
      if (9 < (uVar21 - 0x30 & 0xff)) goto code_r0x0c9703b0;
      cVar19 = (char)(uVar21 - 0x30) * '\x11';
    }
    bVar8 = pbStack_1c[2];
    uVar21 = (uint)bVar8;
    if (uVar21 - 0x61 < 0x1a) {
      if ((uVar21 - 0x61 & 0xff) < 6) {
        bVar8 = bVar8 - 0x20;
code_r0x0c9700ee:
        cVar18 = (bVar8 - 0x37) * '\x11';
      }
      else {
code_r0x0c9703ac:
        cVar18 = '\0';
      }
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c9700ee;
      if (9 < (uVar21 - 0x30 & 0xff)) goto code_r0x0c9703ac;
      cVar18 = (char)(uVar21 - 0x30) * '\x11';
    }
    bVar8 = pbStack_1c[3];
    uVar21 = (uint)bVar8;
    uVar7 = CONCAT21(CONCAT11(cVar23,cVar19),cVar18);
    uStack_2c = (uint)uVar7;
    if (uVar21 - 0x61 < 0x1a) {
      if (5 < (uVar21 - 0x61 & 0xff)) break;
      bVar8 = bVar8 - 0x20;
code_r0x0c97010a:
      cVar23 = bVar8 - 0x37;
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c97010a;
      cVar23 = (char)(uVar21 - 0x30);
      if (9 < (uVar21 - 0x30 & 0xff)) break;
    }
    uStack_2c = CONCAT13(cVar23 * '\x11',uVar7);
    break;
  default:
    goto LAB_0c96ffe6;
  case (byte *)0x6:
    uVar21 = (uint)*pbStack_1c;
    if (uVar21 - 0x61 < 0x1a) {
      if ((uVar21 - 0x61 & 0xff) < 6) {
        uVar21 = uVar21 - 0x20;
code_r0x0c97000e:
        uVar21 = uVar21 - 0x37;
      }
      else {
        uVar21 = 0;
      }
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c97000e;
      uVar21 = uVar21 - 0x30;
      if (9 < (uVar21 & 0xff)) {
        uVar21 = 0;
      }
    }
    bVar16 = (byte)uVar21;
    bVar8 = pbStack_1c[1];
    uVar14 = (uint)bVar8;
    if (uVar14 - 0x61 < 0x1a) {
      if ((uVar14 - 0x61 & 0xff) < 6) {
        bVar8 = bVar8 - 0x20;
code_r0x0c970024:
        bVar8 = bVar8 - 0x37;
        goto code_r0x0c970026;
      }
    }
    else {
      if ((uVar14 - 0x41 & 0xff) < 6) goto code_r0x0c970024;
      bVar8 = (byte)(uVar14 - 0x30);
      if (9 < (uVar14 - 0x30 & 0xff)) goto code_r0x0c97002a;
code_r0x0c970026:
      bVar16 = bVar8 | (byte)(uVar21 << 4);
    }
code_r0x0c97002a:
    uVar21 = (uint)pbStack_1c[2];
    if (uVar21 - 0x61 < 0x1a) {
      if ((uVar21 - 0x61 & 0xff) < 6) {
        uVar21 = uVar21 - 0x20;
code_r0x0c970042:
        uVar21 = uVar21 - 0x37;
      }
      else {
        uVar21 = 0;
      }
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c970042;
      uVar21 = uVar21 - 0x30;
      if (9 < (uVar21 & 0xff)) {
        uVar21 = 0;
      }
    }
    bVar9 = (byte)uVar21;
    bVar8 = pbStack_1c[3];
    uVar14 = (uint)bVar8;
    if (uVar14 - 0x61 < 0x1a) {
      if ((uVar14 - 0x61 & 0xff) < 6) {
        bVar8 = bVar8 - 0x20;
code_r0x0c97005a:
        bVar8 = bVar8 - 0x37;
        goto code_r0x0c97005c;
      }
    }
    else {
      if ((uVar14 - 0x41 & 0xff) < 6) goto code_r0x0c97005a;
      bVar8 = (byte)(uVar14 - 0x30);
      if (9 < (uVar14 - 0x30 & 0xff)) goto code_r0x0c970060;
code_r0x0c97005c:
      bVar9 = bVar8 | (byte)(uVar21 << 4);
    }
code_r0x0c970060:
    uVar21 = (uint)pbStack_1c[4];
    uVar6 = CONCAT21(CONCAT11(uStack_2c._3_1_,bVar16),bVar9);
    if (uVar21 - 0x61 < 0x1a) {
      if ((uVar21 - 0x61 & 0xff) < 6) {
        uVar21 = uVar21 - 0x20;
code_r0x0c970078:
        uVar21 = uVar21 - 0x37;
      }
      else {
        uVar21 = 0;
      }
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c970078;
      uVar21 = uVar21 - 0x30;
      if (9 < (uVar21 & 0xff)) {
        uVar21 = 0;
      }
    }
    bVar16 = (byte)uVar21;
    bVar8 = pbStack_1c[5];
    uVar14 = (uint)bVar8;
    if (uVar14 - 0x61 < 0x1a) {
      if ((uVar14 - 0x61 & 0xff) < 6) {
        bVar8 = bVar8 - 0x20;
code_r0x0c97008e:
        bVar8 = bVar8 - 0x37;
        goto code_r0x0c970090;
      }
    }
    else {
      if ((uVar14 - 0x41 & 0xff) < 6) goto code_r0x0c97008e;
      bVar8 = (byte)(uVar14 - 0x30);
      if (9 < (uVar14 - 0x30 & 0xff)) {
        uStack_2c = CONCAT31(uVar6,bVar16);
        break;
      }
code_r0x0c970090:
      bVar16 = bVar8 | (byte)(uVar21 << 4);
    }
    uStack_2c = CONCAT31(uVar6,bVar16);
    break;
  case (byte *)0x8:
    uVar21 = (uint)*pbStack_1c;
    if (uVar21 - 0x61 < 0x1a) {
      if ((uVar21 - 0x61 & 0xff) < 6) {
        uVar21 = uVar21 - 0x20;
code_r0x0c96ff1e:
        uVar21 = uVar21 - 0x37;
      }
      else {
        uVar21 = 0;
      }
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c96ff1e;
      uVar21 = uVar21 - 0x30;
      if (9 < (uVar21 & 0xff)) {
        uVar21 = 0;
      }
    }
    bVar16 = (byte)uVar21;
    bVar8 = pbStack_1c[1];
    uVar14 = (uint)bVar8;
    if (uVar14 - 0x61 < 0x1a) {
      if ((uVar14 - 0x61 & 0xff) < 6) {
        bVar8 = bVar8 - 0x20;
code_r0x0c96ff34:
        bVar8 = bVar8 - 0x37;
        goto code_r0x0c96ff36;
      }
    }
    else {
      if ((uVar14 - 0x41 & 0xff) < 6) goto code_r0x0c96ff34;
      bVar8 = (byte)(uVar14 - 0x30);
      if (9 < (uVar14 - 0x30 & 0xff)) goto code_r0x0c96ff3a;
code_r0x0c96ff36:
      bVar16 = bVar8 | (byte)(uVar21 << 4);
    }
code_r0x0c96ff3a:
    uVar21 = (uint)pbStack_1c[2];
    if (uVar21 - 0x61 < 0x1a) {
      if ((uVar21 - 0x61 & 0xff) < 6) {
        uVar21 = uVar21 - 0x20;
code_r0x0c96ff52:
        uVar21 = uVar21 - 0x37;
      }
      else {
        uVar21 = 0;
      }
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c96ff52;
      uVar21 = uVar21 - 0x30;
      if (9 < (uVar21 & 0xff)) {
        uVar21 = 0;
      }
    }
    bVar9 = (byte)uVar21;
    bVar8 = pbStack_1c[3];
    uVar14 = (uint)bVar8;
    if (uVar14 - 0x61 < 0x1a) {
      if ((uVar14 - 0x61 & 0xff) < 6) {
        bVar8 = bVar8 - 0x20;
code_r0x0c96ff6a:
        bVar8 = bVar8 - 0x37;
        goto code_r0x0c96ff6c;
      }
    }
    else {
      if ((uVar14 - 0x41 & 0xff) < 6) goto code_r0x0c96ff6a;
      bVar8 = (byte)(uVar14 - 0x30);
      if (9 < (uVar14 - 0x30 & 0xff)) goto code_r0x0c96ff70;
code_r0x0c96ff6c:
      bVar9 = bVar8 | (byte)(uVar21 << 4);
    }
code_r0x0c96ff70:
    uVar21 = (uint)pbStack_1c[4];
    if (uVar21 - 0x61 < 0x1a) {
      if ((uVar21 - 0x61 & 0xff) < 6) {
        uVar21 = uVar21 - 0x20;
code_r0x0c96ff88:
        uVar21 = uVar21 - 0x37;
      }
      else {
        uVar21 = 0;
      }
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c96ff88;
      uVar21 = uVar21 - 0x30;
      if (9 < (uVar21 & 0xff)) {
        uVar21 = 0;
      }
    }
    bVar10 = (byte)uVar21;
    bVar8 = pbStack_1c[5];
    uVar14 = (uint)bVar8;
    if (uVar14 - 0x61 < 0x1a) {
      if ((uVar14 - 0x61 & 0xff) < 6) {
        bVar8 = bVar8 - 0x20;
code_r0x0c96ffa0:
        bVar8 = bVar8 - 0x37;
        goto code_r0x0c96ffa2;
      }
    }
    else {
      if ((uVar14 - 0x41 & 0xff) < 6) goto code_r0x0c96ffa0;
      bVar8 = (byte)(uVar14 - 0x30);
      if (9 < (uVar14 - 0x30 & 0xff)) goto code_r0x0c96ffa6;
code_r0x0c96ffa2:
      bVar10 = bVar8 | (byte)(uVar21 << 4);
    }
code_r0x0c96ffa6:
    uVar21 = (uint)pbStack_1c[6];
    if (uVar21 - 0x61 < 0x1a) {
      if ((uVar21 - 0x61 & 0xff) < 6) {
        uVar21 = uVar21 - 0x20;
code_r0x0c96ffbe:
        uVar21 = uVar21 - 0x37;
      }
      else {
        uVar21 = 0;
      }
    }
    else {
      if ((uVar21 - 0x41 & 0xff) < 6) goto code_r0x0c96ffbe;
      uVar21 = uVar21 - 0x30;
      if (9 < (uVar21 & 0xff)) {
        uVar21 = 0;
      }
    }
    bVar17 = (byte)uVar21;
    bVar8 = pbStack_1c[7];
    uVar14 = (uint)bVar8;
    if (uVar14 - 0x61 < 0x1a) {
      if ((uVar14 - 0x61 & 0xff) < 6) {
        bVar8 = bVar8 - 0x20;
code_r0x0c96ffd4:
        bVar8 = bVar8 - 0x37;
        goto code_r0x0c96ffd6;
      }
    }
    else {
      if ((uVar14 - 0x41 & 0xff) < 6) goto code_r0x0c96ffd4;
      bVar8 = (byte)(uVar14 - 0x30);
      if (9 < (uVar14 - 0x30 & 0xff)) goto code_r0x0c96ffda;
code_r0x0c96ffd6:
      bVar17 = bVar8 | (byte)(uVar21 << 4);
    }
code_r0x0c96ffda:
    uStack_2c = CONCAT13(bVar17,CONCAT21(CONCAT11(bVar16,bVar9),bVar10));
  }
  uStack_28 = uStack_2c;
  if ((uStack_24 & 1) != 0) {
LAB_0c96ffe6:
    uStack_28 = uStack_2c;
    FUN_0c688864(pbStack_1c,uStack_24 & 0xfffffffe);
  }
                    /* WARNING: Read-only address (ram,0x0c96fdd8) is written */
                    /* WARNING: Read-only address (ram,0x0c96fdf8) is written */
  return uStack_28;
}


