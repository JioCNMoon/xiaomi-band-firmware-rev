// FUN_0c99e1c8 @ 0xc99e1c8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c99e1c8(undefined4 param_1)

{
  byte bVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  short sVar4;
  undefined2 uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  ushort *puVar15;
  ushort *puVar16;
  uint uVar17;
  int iVar18;
  undefined *puVar19;
  uint uVar20;
  undefined4 uVar21;
  int *piVar22;
  undefined4 *unaff_r5;
  int *unaff_r6;
  undefined4 *unaff_r7;
  int iVar23;
  undefined4 *puVar24;
  uint uVar25;
  int iVar26;
  char in_ZR;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr12;
  undefined4 in_stack_00000040;
  undefined4 in_stack_0000005c;
  undefined4 in_stack_00000070;
  undefined *in_stack_00000090;
  undefined4 in_stack_000000a0;
  undefined4 in_stack_000000d0;
  int in_stack_00000120;
  undefined4 in_stack_000001c0;
  
  if (in_ZR == '\0') {
    func_0x0ca00650(param_1,unaff_r7 + 9);
    puVar15 = (ushort *)(unaff_r7[9] - unaff_r5[7]);
    iVar14 = unaff_r5[8];
    unaff_r7[9] = puVar15;
    iVar14 = unaff_r7[10] - iVar14;
    puVar19 = (undefined *)((int)unaff_r6 + -2);
    unaff_r7[10] = iVar14;
    uVar8 = 0xe21c;
    uVar3 = SUB42(unaff_r7,0);
    puVar16 = puVar15;
    iVar10 = iVar14;
    piVar22 = unaff_r6;
    puVar24 = unaff_r7;
    uVar6 = 0xe21c;
    switch(puVar19) {
    case (undefined *)0x2:
    case (undefined *)0x3:
    case (undefined *)0x4:
    case (undefined *)0x5:
    case (undefined *)0x7:
    case (undefined *)0x8:
    case (undefined *)0x9:
    case (undefined *)0xa:
    case (undefined *)0xb:
    case (undefined *)0xc:
    case (undefined *)0xd:
    case (undefined *)0xe:
    case (undefined *)0xf:
    case (undefined *)0x10:
    case (undefined *)0x11:
    case (undefined *)0x12:
    case (undefined *)0x13:
    case (undefined *)0x14:
    case (undefined *)0x15:
    case (undefined *)0x16:
    case (undefined *)0x17:
    case (undefined *)0x18:
    case (undefined *)0x19:
    case (undefined *)0x1a:
    case (undefined *)0x1b:
    case (undefined *)0x1c:
    case (undefined *)0x1d:
    case (undefined *)0x1e:
    case (undefined *)0x1f:
    case (undefined *)0x20:
    case (undefined *)0x21:
    case (undefined *)0x22:
    case (undefined *)0x23:
    case (undefined *)0x24:
    case (undefined *)0x25:
    case (undefined *)0x26:
    case (undefined *)0x27:
    case (undefined *)0x28:
    case (undefined *)0x29:
    case (undefined *)0x2a:
    case (undefined *)0x2b:
    case (undefined *)0x2c:
    case (undefined *)0x2d:
    case (undefined *)0x2e:
    case (undefined *)0x2f:
    case (undefined *)0x30:
    case (undefined *)0x31:
    case (undefined *)0x32:
    case (undefined *)0x33:
    case (undefined *)0x34:
    case (undefined *)0x35:
    case (undefined *)0x36:
    case (undefined *)0x37:
    case (undefined *)0x38:
    case (undefined *)0x39:
    case (undefined *)0x3a:
    case (undefined *)0x3b:
      *(undefined2 *)(iVar14 + 4) = uVar3;
      sVar4 = (short)((int)unaff_r5 >> 2);
      *(short *)(iVar14 + 4) = sVar4;
      *(short *)(iVar14 + 4) = sVar4;
      puVar15[0x9e] = (ushort)*(byte *)((int)unaff_r6 + 0x1f);
      *(short *)(iVar14 + 0xb8) = sVar4;
      iVar10 = iVar14 + 0x17c;
      puVar15[0x9e] = (ushort)*(byte *)((int)unaff_r6 + 0x1f);
      *(short *)(iVar14 + 0x180) = sVar4;
      puVar19 = (undefined *)((int)unaff_r6 + 0xce);
      *(short *)(iVar14 + 0x180) = sVar4;
      unaff_r5 = unaff_r5 + 0x22;
      *(short *)(iVar14 + 0x180) = sVar4;
      puVar15[0x9e] = (ushort)*(byte *)((int)unaff_r6 + 0x147);
      *(short *)(iVar14 + 0x180) = sVar4;
      puVar15[0x9e] = (ushort)*(byte *)((int)unaff_r6 + 0x323);
      *(short *)(iVar14 + 0x180) = sVar4;
      piVar22 = unaff_r6 + 0xff;
      puVar15[0x8e] = (ushort)*(byte *)((int)unaff_r6 + 0x41b);
      *(short *)(iVar14 + 0x180) = sVar4;
      *(short *)(iVar14 + 0x180) = sVar4 + 0x284;
      puVar16 = puVar15 + 0x2e;
      bVar1 = *(byte *)((int)unaff_r6 + 0x41b);
      puVar24 = (undefined4 *)((int)unaff_r5 >> 2);
      *(undefined2 *)(iVar14 + 0x180) = uVar5;
      *(uint *)((int)unaff_r5 + (int)puVar19) = (uint)bVar1;
      bVar1 = *(byte *)((int)unaff_r6 + 0x41b);
      *(undefined2 *)(iVar14 + 0x180) = uVar5;
      *(ushort *)(iVar10 * 2) = (ushort)bVar1;
      *(ushort *)(iVar10 + (int)unaff_r5) = (ushort)*(byte *)((int)puVar24 + 0x1f);
      uVar2 = *(undefined1 *)((int)puVar24 + 0x1f);
      puVar19[*(byte *)((int)unaff_r6 + 0x41b)] = *(byte *)((int)unaff_r6 + 0x41b);
      bVar1 = *(byte *)((int)unaff_r6 + 0x41b);
      puVar15[0x3e] = (ushort)bVar1;
      *(undefined2 *)(iVar14 + 0x180) = uVar5;
      *(undefined1 *)((int)unaff_r5 + (uint)bVar1) = uVar2;
      *(undefined *)(iVar10 * 2) = *(undefined *)((int)unaff_r6 + 0x41b);
      *(undefined1 *)((int)piVar22 + iVar10) = *(undefined1 *)((int)puVar24 + 0x1f);
      bVar1 = *(byte *)((int)unaff_r6 + 0x41b);
      puVar15[0x3e] = (ushort)bVar1;
      *(undefined2 *)(iVar14 + 0x180) = uVar5;
      *(byte *)((int)puVar24 + iVar10) = bVar1;
      *(undefined2 *)(iVar14 + 0x180) = uVar5;
      *(char *)((int)piVar22 + (int)unaff_r5) = (char)&stack0x000002c0;
      uVar5 = SUB42(puVar24,0);
      *(undefined2 *)(iVar14 + 0x180) = uVar5;
    case (undefined *)0x3c:
      puVar16[0x10] = (ushort)*(byte *)((int)piVar22 + 0x1f);
      uVar5 = SUB42(puVar24,0);
      *(undefined2 *)(iVar10 + 4) = uVar5;
      puVar16[0x10] = (ushort)*(byte *)((int)piVar22 + 0x1f);
      *(undefined2 *)(iVar10 + 4) = uVar5;
      *puVar16 = (ushort)*(byte *)((int)piVar22 + 0x1f);
      *(undefined2 *)(iVar10 + 4) = uVar5;
      *(undefined2 *)(iVar10 + 4) = uVar5;
      uVar5 = *(undefined2 *)((int)puVar16 + (int)puVar19);
      puVar24 = (undefined4 *)((int)unaff_r5 >> 2);
      uVar3 = SUB42(puVar24,0);
      *(undefined2 *)(iVar10 + 4) = uVar3;
      *(char *)((int)puVar16 + 9) = (char)uVar5;
      *(undefined2 *)(iVar10 + 4) = uVar3;
      *(undefined1 *)((int)piVar22 + 0xf) = 0;
      *(undefined *)((int)puVar24 + 0x12) = *(undefined *)((int)piVar22 + 0x1f);
      *(undefined1 *)((int)puVar24 + 0x15) = *(undefined1 *)((int)puVar24 + 0x1f);
      bVar1 = *(byte *)((int)piVar22 + 0x1f);
      puVar16[0x10] = (ushort)bVar1;
      *(undefined2 *)(iVar10 + 4) = uVar3;
      *(byte *)(iVar10 + 0x16) = bVar1;
      *(undefined1 *)((int)piVar22 + 0x17) = *(undefined1 *)((int)puVar24 + 0x1f);
      uVar2 = *(undefined1 *)((int)puVar24 + 0x1f);
      puVar19[0x18] = *(undefined *)((int)piVar22 + 0x1f);
      puVar16[0x10] = (ushort)*(byte *)((int)piVar22 + 0x1f);
      *(undefined2 *)(iVar10 + 4) = uVar3;
      puVar19[0x18] = uVar2;
      uVar2 = *(undefined *)((int)piVar22 + 0x1f);
      *(undefined2 *)(iVar10 + 4) = uVar3;
      puVar19[0x1b] = uVar2;
      *(undefined *)((int)piVar22 + 0x1e) = *(undefined *)((int)piVar22 + 0x1f);
      *(undefined2 *)(iVar10 + 4) = uVar3;
      puVar16[0x10] = (ushort)*(byte *)((int)piVar22 + 0x1f);
      *(undefined2 *)(iVar10 + 4) = uVar3;
      puVar16[0x10] = (ushort)*(byte *)((int)piVar22 + 0x1f);
      *(undefined2 *)(iVar10 + 4) = uVar3;
      puVar16[0x10] = (ushort)*(byte *)((int)piVar22 + 0x1f);
      *(undefined2 *)(iVar10 + 4) = uVar3;
      *(undefined2 *)(iVar10 + 4) = uVar3;
      puVar16[0x10] = (ushort)*(byte *)((int)piVar22 + 0x1f);
      *(undefined2 *)(iVar10 + 4) = uVar3;
      bVar1 = *(byte *)((int)piVar22 + 0x1f);
      uVar17 = (uint)unaff_r5 >> 10;
      uVar5 = (undefined2)uVar17;
      *(undefined2 *)(iVar10 + 4) = uVar5;
      puVar16[0x14] = (ushort)bVar1;
      bVar1 = *(byte *)(uVar17 + 0x1f);
      *(ushort *)(piVar22 + 0xb) = (ushort)*(byte *)((int)piVar22 + 0x1f);
      *puVar16 = (ushort)*(byte *)((int)piVar22 + 0x1f);
      *(undefined2 *)(iVar10 + 4) = uVar5;
      puVar16[0x17] = (ushort)bVar1;
      *(ushort *)(*(byte *)(uVar17 + 0x1f) + 0x30) = (ushort)*(byte *)((int)piVar22 + 0x1f);
      *(ushort *)(*(byte *)((int)piVar22 + 0x1f) + 0x32) = (ushort)*(byte *)(uVar17 + 0x1f);
      bVar1 = *(byte *)(uVar17 + 0x1f);
      *(ushort *)(iVar10 + 0x32) = (ushort)bVar1;
      *(undefined2 *)(iVar10 + 4) = uVar5;
      *(ushort *)(bVar1 + 0x34) = (ushort)bVar1;
      *(ushort *)(piVar22 + 0xd) = (ushort)*(byte *)((int)piVar22 + 0x1f);
      *(ushort *)(*(byte *)((int)piVar22 + 0x1f) + 0x36) = (ushort)*(byte *)(uVar17 + 0x1f);
      bVar1 = *(byte *)((int)piVar22 + 0x1f);
      *(undefined2 *)(iVar10 + 4) = uVar5;
      *(ushort *)((int)unaff_r5 * 0x40000 + 0x38) = (ushort)bVar1;
      bVar1 = *(byte *)(uVar17 + 0x1f);
      puVar16[0x1d] = (ushort)bVar1;
      puVar16[0x10] = 0;
      *(undefined2 *)(iVar10 + 4) = uVar5;
      *(ushort *)(bVar1 + 0x3c) = (ushort)bVar1;
      *(undefined2 *)(iVar10 + 4) = uVar5;
      *(undefined2 *)(iVar10 + 4) = uVar5;
      *(undefined2 *)(iVar10 + 4) = 0;
      puVar16[0x10] = 0;
      *(undefined2 *)(iVar10 + 4) = 0;
      uVar5 = (undefined2)((uint)unaff_r5 >> 2);
      *(undefined2 *)(iVar10 + 4) = uVar5;
      *(undefined2 *)(iVar10 + 4) = uVar5;
      *(undefined2 *)(iVar10 + 4) = uVar5;
      uVar5 = (undefined2)((int)unaff_r5 >> 10);
      *(undefined2 *)(iVar10 + 4) = uVar5;
      *(undefined2 *)(in_stack_00000120 + 4) = uVar5;
      iVar14 = in_stack_00000120;
      puVar19 = in_stack_00000090;
    case (undefined *)0x3d:
      *(short *)(iVar14 + 4) = (short)puVar24;
      unaff_r6 = (int *)&UNK_0ca5e368;
    case (undefined *)0x0:
      bVar1 = *(byte *)((int)puVar24 + 0x1f);
      *(undefined4 *)(uint)bVar1 = puVar19;
      ((undefined4 *)(uint)bVar1)[1] = unaff_r5;
      piVar22 = (int *)(uint)*(byte *)((int)puVar24 + 0x1f);
      *piVar22 = iVar14;
      piVar22[1] = (int)puVar19;
      piVar22[2] = (int)unaff_r5;
      piVar22[3] = (int)unaff_r6;
      piVar22[4] = (int)puVar24;
      piVar22 = piVar22 + 5;
      bVar1 = *(byte *)((int)unaff_r6 + 0x1f);
      break;
    case (undefined *)0x3e:
      *(undefined2 *)(iVar14 + 4) = uVar3;
      puVar15 = (ushort *)(uint)*(byte *)((int)unaff_r6 + 0x1f);
    case (undefined *)0x1:
      puVar15[0x10] = 0xe21c;
      *(undefined2 *)(iVar14 + 4) = uVar3;
      uVar6 = (ushort)(0xc99e21c >> ((uint)unaff_r6 & 0x1f)) |
              (ushort)(0xc99e21c << 0x20 - ((uint)unaff_r6 & 0x1f));
    case (undefined *)0x40:
      uVar8 = uVar6;
      *(undefined2 *)(iVar14 + 4) = uVar3;
      unaff_r7 = (undefined4 *)&UNK_0ca5e730;
    case (undefined *)0x3f:
      *(ushort *)(uint)*(byte *)((int)unaff_r6 + 0x1f) = uVar8;
      uVar5 = SUB42(unaff_r7,0);
      *(undefined2 *)(iVar14 + 4) = uVar5;
      uVar8 = (ushort)&stack0x00000040;
      *(undefined2 *)(iVar14 + 4) = uVar5;
      *(undefined2 *)(iVar14 + 4) = uVar5;
      puVar15 = (ushort *)(uint)*(byte *)((int)unaff_r6 + 0x1f);
    case (undefined *)0x6:
      *puVar15 = uVar8;
      *(short *)(iVar14 + 4) = (short)unaff_r7;
      *(ushort *)(*(byte *)((int)unaff_r6 + 0x1f) + 0x20) = uVar8;
      *(short *)(iVar14 + 4) = (short)unaff_r7;
      *(undefined2 *)(iVar14 + 4) = 0;
      uVar7 = (ushort)((uint)unaff_r5 >> 0x10);
      uVar6 = uVar7 >> 2;
      *(ushort *)(iVar14 + 4) = uVar6;
      *(short *)(in_stack_0000005c._3_1_ + 0x20) = (short)&stack0x00000330;
      *(ushort *)(iVar14 + 4) = uVar6;
      *(ushort *)(uint)in_stack_0000005c._3_1_ = uVar8;
      uVar7 = uVar7 >> 2;
      *(ushort *)(iVar14 + 4) = uVar7;
      *(short *)(in_stack_0000005c._3_1_ + 0x20) = (short)&stack0x00000330;
      *(ushort *)(iVar14 + 4) = uVar7;
      *(ushort *)(uint)in_stack_0000005c._3_1_ = uVar8;
      *(ushort *)(iVar14 + 4) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    default:
      return;
    }
code_r0x0ca5dff8:
    puVar16[0x10] = (ushort)bVar1;
    *(short *)(iVar14 + 4) = (short)puVar24;
    *(short *)(iVar14 + 4) = (short)puVar24;
    *unaff_r5 = puVar19;
    unaff_r5[1] = piVar22;
    unaff_r5[2] = unaff_r5;
    unaff_r5[3] = unaff_r6;
    unaff_r5[4] = puVar24;
    bVar1 = *(byte *)((int)puVar24 + 0x1f);
    *unaff_r6 = iVar14;
    unaff_r6[1] = (int)puVar19;
    unaff_r6[2] = (uint)bVar1;
    unaff_r6[3] = (int)unaff_r6;
    *puVar24 = unaff_r5;
    puVar24[1] = puVar19;
    puVar24[2] = unaff_r6;
    puVar15 = puVar16;
    do {
      *(short *)(iVar14 + 4) = (short)*(undefined4 *)(*(byte *)((int)unaff_r6 + 0x1f) + 0x10);
      piVar22 = *(int **)(puVar15 + 2);
      puVar16 = puVar15 + 8;
      *(short *)(iVar14 + 4) = (short)*(undefined4 *)(puVar15 + 6);
      iVar10 = *piVar22;
      iVar18 = piVar22[1];
      sVar4 = (short)iVar18;
      *(short *)(iVar14 + 4) = sVar4;
      iVar14 = *(int *)(iVar10 + 4);
      puVar15[0x18] = (ushort)*(byte *)(iVar10 + 0x2f);
      *(short *)(iVar14 + 4) = sVar4;
      iVar14 = **(int **)(iVar10 + 0x14);
      puVar15[0x18] = (ushort)*(undefined4 *)(*(int **)(iVar10 + 0x14))[2];
      *(short *)(iVar14 + 4) = sVar4 + 8;
      *puVar16 = (ushort)*(byte *)(*(int *)(iVar18 + 0xc) + 0x1f);
      *(short *)(iVar14 + 4) = sVar4 + 0x10;
      iVar14 = *(int *)(iVar18 + 0x18);
      puVar24 = *(undefined4 **)(iVar18 + 0x20);
      puVar19 = (undefined *)*puVar24;
      unaff_r5 = (undefined4 *)puVar24[2];
      unaff_r6 = (int *)puVar24[3];
      puVar24 = (undefined4 *)puVar24[4];
      if (unaff_r6 != (int *)0x0) {
        uVar5 = SUB42(puVar24,0);
        if (puVar24 == (undefined4 *)0x0) {
          coprocessor_store(0xf,in_cr7,bRam0000001f - 0x3c0);
          puVar15[0x18] = 0;
          *(undefined2 *)(iVar14 + 4) = uVar5;
          coprocessor_store(0xf,in_cr7,unaff_r7 + -0xe7);
          *(undefined2 *)(iVar14 + 4) = uVar5;
          coprocessor_storelong(0xf,in_cr7,&stack0x00000680);
          coprocessor_movefromRt(0xf,4,7,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar1 = *(byte *)((int)unaff_r6 + 0x1f);
        piVar22 = (int *)&stack0x000002c0;
        *(undefined2 *)(iVar14 + 4) = uVar5;
        if (puVar24 != (undefined4 *)0x0) goto code_r0x0ca5dff8;
      }
      puVar15 = puVar16;
      if (unaff_r6 == (int *)0x0) {
        *(short *)(iVar14 + 4) = (short)((int)unaff_r5 >> 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    } while( true );
  }
  puVar24 = unaff_r7 + 9;
  *(byte *)(unaff_r5 + 0x149) = *(byte *)(unaff_r5 + 0x149) & 0xfb;
  func_0x0ca00650(param_1,puVar24);
  iVar14 = unaff_r5[8];
  unaff_r7[9] = unaff_r7[9] - unaff_r5[7];
  unaff_r7[10] = unaff_r7[10] - iVar14;
  if (-1 < (int)((uint)*(byte *)(unaff_r5 + 0x149) << 0x1f)) {
    uVar17 = (uint)*(byte *)((int)unaff_r5 + 0x115);
    *(byte *)(unaff_r5 + 0x149) = *(byte *)(unaff_r5 + 0x149) | 1;
    if ((int)(uVar17 << 0x1d) < 0) {
      func_0x0ca00e68();
      uVar17 = (uint)*(byte *)((int)unaff_r5 + 0x115);
    }
    if ((int)(uVar17 << 0x1e) < 0) {
      func_0x0ca00e68();
    }
    *(byte *)((int)unaff_r5 + 0x115) = *(byte *)((int)unaff_r5 + 0x115) & 0xd8;
    unaff_r5[0x43] = 0;
    unaff_r5[0x44] = 0;
    *(undefined1 *)(unaff_r5 + 0x3e) = 0;
    unaff_r5[0x2c] = 0;
    func_0x0ca00540();
    *(byte *)(unaff_r5 + 0x149) = *(byte *)(unaff_r5 + 0x149) & 0xfe;
  }
  uVar9 = func_0x0ca00e08();
  unaff_r7[0xd] = uVar9;
  uVar17 = (uint)*(ushort *)(unaff_r5 + 0x30);
  iVar14 = unaff_r7[10] + unaff_r5[8];
  if (uVar17 == 0) {
    uVar25 = 0xffffffff;
    iVar10 = unaff_r5[0x2f];
LAB_0c99e3dc:
    uVar20 = uVar25 & ~((int)uVar25 >> 0x1f);
  }
  else {
    uVar20 = 0;
    uVar25 = 0xffffffff;
    unaff_r7[5] = 0xffffffff;
    unaff_r7[6] = uVar9;
    iVar10 = unaff_r5[0x2f];
    unaff_r7[4] = puVar24;
    do {
      iVar18 = iVar10 + uVar20 * 0x18;
      bVar1 = *(byte *)(iVar18 + 0x14);
      uVar12 = bVar1 & 1;
      if ((bVar1 & 1) == 0) {
        iVar10 = *(int *)(iVar18 + 0xc);
        iVar23 = *(int *)(iVar10 + 0x20);
        iVar18 = *(int *)(iVar10 + 0x28);
        unaff_r7[7] = uVar12;
        iVar10 = func_0x0ca00e08(iVar10,uVar12,0x18);
        unaff_r7[0xd] = iVar10;
        iVar23 = iVar23 - iVar10;
        iVar10 = func_0x0ca00e08(*(undefined4 *)(unaff_r5[0x2f] + uVar20 * 0x18 + 0xc),unaff_r7[7],
                                 0x19);
        unaff_r7[0xd] = iVar10;
        iVar18 = iVar18 + iVar10;
        if (((int)uVar25 < 0) && (iVar14 < iVar18)) {
          uVar25 = uVar20;
        }
        iVar10 = unaff_r5[0x2f];
        if (iVar23 < iVar14) {
          unaff_r7[5] = uVar20;
LAB_0c99defc:
          if (iVar14 <= iVar18 + unaff_r7[6]) {
            puVar24 = (undefined4 *)unaff_r7[4];
            goto LAB_0c99df08;
          }
        }
        else if (iVar14 == iVar23) goto LAB_0c99defc;
        uVar17 = (uint)*(ushort *)(unaff_r5 + 0x30);
      }
      uVar20 = uVar20 + 1;
    } while ((int)uVar20 < (int)uVar17);
    puVar24 = (undefined4 *)unaff_r7[4];
    uVar20 = unaff_r7[5];
    if ((int)uVar20 < 0) goto LAB_0c99e3dc;
  }
LAB_0c99df08:
  *(char *)(unaff_r5 + 0x3e) = (char)uVar20;
  iVar10 = iVar10 + uVar20 * 0x18;
  uVar8 = *(ushort *)(iVar10 + 0x10);
  if (2 < uVar8) {
    iVar18 = func_0x0ca00e08(*(undefined4 *)(iVar10 + 0xc),0,2);
    iVar23 = iVar18 * (uint)uVar8;
    iVar14 = iVar23 >> 8;
    unaff_r7[0xd] = iVar18;
    if (iVar14 != 0) {
      iVar26 = unaff_r7[10];
      uVar9 = func_0x0ca002b8(*(undefined4 *)(iVar10 + 0xc));
      iVar18 = func_0x0ca00e08(uVar9,0,0x10);
      unaff_r7[0xd] = iVar18;
      iVar10 = func_0x0ca00e08(*(undefined4 *)(iVar10 + 0xc),0,9);
      iVar26 = iVar26 - (iVar18 + iVar10);
      unaff_r7[0xd] = iVar10;
      uVar9 = FUN_0c67e758(iVar26 * 0x100,iVar26 >> 0x18,iVar14,iVar23 >> 0x1f);
      goto LAB_0c99df6a;
    }
  }
  uVar9 = 0x80;
LAB_0c99df6a:
  uVar11 = *puVar24;
  uVar13 = puVar24[1];
  uVar21 = unaff_r7[10];
  unaff_r5[0x3f] = uVar9;
  unaff_r5[0x40] = uVar21;
  unaff_r5[0x41] = uVar11;
  unaff_r5[0x42] = uVar13;
  *(byte *)((int)unaff_r5 + 0x115) = *(byte *)((int)unaff_r5 + 0x115) & 0xde;
  func_0x0ca00540(unaff_r5,0x300);
  return;
}


