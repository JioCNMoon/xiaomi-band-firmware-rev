// FUN_0c9a1b38 @ 0xc9a1b38  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0ca6200e) overlaps instruction at (ram,0x0ca6200c)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9a1b38(undefined4 param_1,uint param_2)

{
  undefined1 uVar1;
  byte bVar2;
  short sVar3;
  undefined2 uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  int *unaff_r6;
  undefined4 *puVar11;
  int iVar12;
  undefined4 uVar13;
  undefined1 *puVar14;
  int in_r12;
  undefined4 in_cr8;
  undefined2 in_stack_000000e0;
  int in_stack_000001c0;
  int in_stack_00000360;
  undefined2 uStack_60;
  undefined1 auStack_58 [20];
  undefined4 *puStack_44;
  byte bStack_39;
  
  puVar14 = auStack_58;
  iVar5 = func_0x0ca00358(0x2cdba744);
  if (iVar5 == 1) {
    puVar6 = (undefined4 *)func_0x0ca013c8(param_2);
    puStack_44 = puVar6;
    uVar7 = func_0x0ca004b0(param_2);
    if (puVar6 == (undefined4 *)uVar7) {
      bVar2 = *(byte *)((int)puVar6 + 0x8d);
      piVar8 = (int *)(uint)bVar2;
      uVar9 = (uint)*(ushort *)(param_2 + 8);
      if (-1 < (int)piVar8 << 0x1c) {
        puVar10 = (undefined4 *)(uVar9 - 9);
        uVar4 = SUB42(puVar14,0);
        switch(puVar10) {
        case (undefined4 *)0x0:
          break;
        case (undefined4 *)0x1:
        case (undefined4 *)0x4:
        case (undefined4 *)0x5:
        case (undefined4 *)0x6:
        case (undefined4 *)0x7:
        case (undefined4 *)0x8:
        case (undefined4 *)0x9:
        case (undefined4 *)0xa:
        case (undefined4 *)0xb:
        case (undefined4 *)0xc:
        case (undefined4 *)0xd:
        case (undefined4 *)0xe:
        case (undefined4 *)0xf:
        case (undefined4 *)0x10:
        case (undefined4 *)0x11:
        case (undefined4 *)0x12:
        case (undefined4 *)0x13:
        case (undefined4 *)0x14:
        case (undefined4 *)0x15:
        case (undefined4 *)0x16:
        case (undefined4 *)0x17:
        case (undefined4 *)0x18:
        case (undefined4 *)0x19:
        case (undefined4 *)0x1a:
        case (undefined4 *)0x1c:
        case (undefined4 *)0x1d:
        case (undefined4 *)0x1e:
        case (undefined4 *)0x1f:
        case (undefined4 *)0x20:
        case (undefined4 *)0x21:
        case (undefined4 *)0x22:
        case (undefined4 *)0x23:
        case (undefined4 *)0x25:
        case (undefined4 *)0x26:
        case (undefined4 *)0x27:
        case (undefined4 *)0x28:
        case (undefined4 *)0x29:
        case (undefined4 *)0x2a:
        case (undefined4 *)0x2b:
        case (undefined4 *)0x2c:
        case (undefined4 *)0x2d:
        case (undefined4 *)0x2e:
        case (undefined4 *)0x2f:
        case (undefined4 *)0x30:
        case (undefined4 *)0x31:
        case (undefined4 *)0x32:
        case (undefined4 *)0x33:
        case (undefined4 *)0x34:
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(char *)(piVar8 + 0x32686e2) = (char)param_2;
          *(byte *)((uint)bStack_39 + (uint)bStack_39) = bStack_39;
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(char *)((int)puVar6 + (int)unaff_r6) = (char)&stack0x00000260;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
          (&stack0x00000260)[(int)puVar14] = bStack_39;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1b88) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1b88) is written */
          uRam0c9a1b88 = (ushort)bStack_39;
          *(undefined2 *)(piVar8 + 1) = uVar4;
          puVar14 = (undefined1 *)((int)puVar6 * 0x400);
          uVar4 = SUB42(puVar14,0);
          *(undefined2 *)(piVar8 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(uint *)(uint)(byte)puVar14[0x1f] = (uint)(byte)puVar14[0x1f];
          uRam0c9a1b8c = (uint)(byte)puVar14[0x1f];
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1b8c) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1b8c) is written */
          bVar2 = puVar14[0x1f];
          unaff_r6[1] = (uint)(byte)puVar14[0x1f];
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
          piVar8[0xb] = (uint)bVar2;
          piVar8[0xc] = (uint)(byte)puVar14[0x1f];
          bVar2 = puVar14[0x1f];
          puVar10 = (undefined4 *)((int)puVar6 * 4);
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(uint *)(puVar14 + 0x34) = (uint)bVar2;
          bVar2 = puVar14[0x1f];
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(uint *)(puVar14 + 0x40) = (uint)bVar2;
          bVar2 = puVar14[0x1f];
          unaff_r6 = (int *)((int)puVar6 << 6);
          *(undefined2 *)(piVar8 + 1) = uVar4;
          piVar8[0x14] = (uint)bVar2;
          *(uint *)(puVar14 + 0x54) = (uint)(byte)puVar14[0x1f];
          *(uint *)((byte)puVar14[0x1f] + 0x58) = (uint)(byte)puVar14[0x1f];
          bVar2 = puVar14[0x1f];
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
          puVar6[0x19] = (uint)bVar2;
          uRam0c9a1bf0 = (uint)(byte)puVar14[0x1f];
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1bf0) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1bf0) is written */
          puVar6[0x1a] = (uint)(byte)puVar14[0x1f];
          uRam0c9a1bf4 = (uint)(byte)puVar14[0x1f];
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1bf4) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1bf4) is written */
          puVar6[0x1b] = (uint)(byte)puVar14[0x1f];
          puVar10[0x1c] = (uint)(byte)puVar14[0x1f];
          uVar7 = (uint)(byte)puVar14[0x1f];
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
        case (undefined4 *)0x36:
        case (undefined4 *)0x37:
          *(uint *)(uVar7 + 0x7c) = uVar7;
          *(uint *)(puVar14 + 0x7c) = (uint)(byte)puVar14[0x1f];
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          uVar4 = SUB42(puVar14,0);
          *(undefined2 *)(piVar8 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(undefined1 *)(uint)(byte)puVar14[0x1f] = puVar14[0x1f];
          uRam0c9a1b8a = puVar14[0x1f];
          uVar1 = puVar14[0x1f];
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1b8a) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1b8a) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(undefined1 *)((int)piVar8 + 6) = uVar1;
          *(undefined1 *)(puVar10 + 2) = puVar14[0x1f];
          uVar7 = (uint)(byte)puVar14[0x1f];
        case (undefined4 *)0x35:
          *(char *)((int)unaff_r6 + 10) = (char)uVar7;
          *(undefined1 *)(unaff_r6 + 3) = puVar14[0x1f];
          *(undefined1 *)((int)piVar8 + 0xf) = puVar14[0x1f];
          *(undefined1 *)((int)unaff_r6 + 0x11) = puVar14[0x1f];
          param_2 = (uint)(byte)puVar14[0x1f];
          *(undefined1 *)(piVar8 + 5) = puVar14[0x1f];
        case (undefined4 *)0x24:
          uVar1 = puVar14[0x1f];
          puVar14 = (undefined1 *)((int)puVar6 * 0x400);
          uVar4 = SUB42(puVar14,0);
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(undefined1 *)(param_2 + 0x1b) = uVar1;
          puVar14[0x1b] = puVar14[0x1f];
          *(undefined1 *)(piVar8 + 7) = puVar14[0x1f];
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(undefined2 *)(piVar8 + 1) = uVar4;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(undefined2 *)(piVar8 + 1) = uVar4;
        case (undefined4 *)0x1b:
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          *(short *)(piVar8 + 1) = (short)puVar14;
        case (undefined4 *)0x3:
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
          uVar4 = SUB42(puVar14,0);
          uRam0c9a1ba8 = (short)puVar10;
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(short *)(in_stack_00000360 + 0x20) = (short)puVar10;
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(undefined2 *)(in_stack_00000360 + 0x20) = uStack_60;
          *(undefined2 *)(unaff_r6 + 1) = uVar4;
          *(undefined2 *)(in_stack_00000360 + 0x20) = 0x1b88;
          *(undefined2 *)(unaff_r6 + 1) = uVar4;
          *(undefined2 *)(in_stack_00000360 + 0x20) = 0x1b88;
          *(undefined2 *)(unaff_r6 + 1) = uVar4;
          *(undefined2 *)(unaff_r6 + 1) = in_stack_000000e0;
          *(undefined2 *)(unaff_r6 + 1) = in_stack_000000e0;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca62240) is written */
                    /* WARNING: Read-only address (ram,0x0ca62240) is written */
          *(undefined2 *)(unaff_r6 + 1) = in_stack_000000e0;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca62240) is written */
                    /* WARNING: Read-only address (ram,0x0ca62240) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca61fec) is written */
                    /* WARNING: Read-only address (ram,0x0ca61fec) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca61fec) is written */
                    /* WARNING: Read-only address (ram,0x0ca61fec) is written */
          _UNK_0ca61fec = 0;
                    /* WARNING (jumptable): Read-only address (ram,0x0ca62240) is written */
                    /* WARNING: Read-only address (ram,0x0ca62240) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca62240) is written */
                    /* WARNING: Read-only address (ram,0x0ca62240) is written */
                    /* WARNING (jumptable): Read-only address (ram,0x0ca62240) is written */
                    /* WARNING: Read-only address (ram,0x0ca62240) is written */
          _UNK_0ca62240 = (short)(in_stack_000001c0 << 10);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        case (undefined4 *)0x2:
          *(undefined2 *)(piVar8 + 1) = uVar4;
          break;
        case (undefined4 *)0x39:
          *(undefined2 *)(piVar8 + 1) = uVar4;
          puVar10 = (undefined4 *)((int)puVar6 << 10);
          *(undefined2 *)(piVar8 + 1) = uVar4;
          puVar14 = (undefined1 *)((int)puVar6 << 10);
          *(short *)(piVar8 + 1) = (short)puVar14;
        case (undefined4 *)0x3a:
        case (undefined4 *)0x38:
          *(short *)((byte)puVar14[0x1f] + 0x20) = (short)puVar10;
          *(short *)(piVar8 + 1) = (short)puVar14;
          iVar5 = (int)puVar6 * 4;
          uVar4 = (undefined2)iVar5;
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(short *)(*(byte *)(iVar5 + 0x1f) + 0x20) = (short)((uint)puVar10 >> 0xc);
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(undefined2 *)(uint)*(byte *)(iVar5 + 0x1f) = 0;
          *(undefined2 *)(piVar8 + 1) = uVar4;
          *(undefined2 *)(*(byte *)(iVar5 + 0x1f) + 0x20) = 0;
          *(undefined2 *)(piVar8 + 1) = uVar4;
          iVar5 = (int)puVar6 * 0x100000;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(short *)(*(byte *)(iVar5 + 0x1f) + 0x20) =
               (short)((int)((uint)((int)puVar6 << 2) >> 0xe) >> 10);
          *(undefined2 *)(piVar8 + 1) = 0;
          *(short *)(*(byte *)(iVar5 + 0x1f) + 0x20) = (short)puVar10;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(ushort *)(*(byte *)(iVar5 + 0x1f) + 0x20) = (ushort)bVar2;
          *(undefined2 *)(piVar8 + 1) = 0;
          bVar2 = *(byte *)(iVar5 + 0x1f);
          *(undefined2 *)(bVar2 + 0x20) = 0;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(ushort *)(*(byte *)(iVar5 + 0x1f) + 0x20) = (ushort)bVar2;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(undefined2 *)(*(byte *)(iVar5 + 0x1f) + 0x20) = 0;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(undefined2 *)(*(byte *)(iVar5 + 0x1f) + 0x20) = 0;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(undefined2 *)(*(byte *)(iVar5 + 0x1f) + 0x20) = 0xffff;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(undefined2 *)(*(byte *)(iVar5 + 0x1f) + 0x20) = 0;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(undefined2 *)(*(byte *)(iVar5 + 0x1f) + 0x20) = 0xfff9;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(undefined2 *)(*(byte *)(iVar5 + 0x1f) + 0x20) = 0;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(undefined2 *)(piVar8 + 1) = 0;
          *(undefined2 *)(*(byte *)(iVar5 + 0x1f) + 0x20) = 0xa8;
          *(undefined2 *)(*(byte *)(iVar5 + 0x1f) + 0x20) = 8;
          *(undefined2 *)(*(byte *)(iVar5 + 0x1f) + 0x20) = 0xa8;
          *(undefined2 *)(*(byte *)(iVar5 + 0x1f) + 0x20) = 0x88;
          *(undefined2 *)(*(byte *)(iVar5 + 0x1f) + 0x20) = 0x88;
          *(undefined2 *)(uint)bRam000000a3 = 0xa8;
          *(undefined2 *)(uint)bRam000000af = 0xa8;
          *(undefined2 *)(bRam000000af + 0x20) = 0xa8;
          *(undefined2 *)(bRam000000af + 0x20) = 0x380;
          *(undefined2 *)(bRam000000af + 0x20) = 0x380;
          uRam00000090 = 0x90;
          uRam00000114 = 0xf8;
          uRam000001f8 = 0xf8;
          uRam000000b3 = 0xac;
          uVar4 = SUB42(&stack0x00000260 + in_r12,0);
          *(undefined2 *)(bRam000000f3 + 0x20) = uVar4;
          *(undefined2 *)(bRam000000ef + 0x20) = uVar4;
          *(undefined2 *)(uint)bRam000000ef = uVar4;
          *(undefined2 *)(bRam000000db + 0x20) = uVar4;
          *(undefined2 *)(bRam000000d7 + 0x20) = uVar4;
          uRamffffffdb = 0xb8;
          (*(code *)0xfffffab0)(&stack0x00000260 + in_r12,bRam000000d7,0xffffffd7,0x2b);
          return;
        default:
          goto LAB_0c9a1b50;
        }
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
        *(undefined2 *)(piVar8 + 1) = uVar4;
        *piVar8 = (int)puVar6;
        piVar8[1] = (int)puVar14;
        *puVar10 = piVar8 + 2;
        *(undefined4 **)(uVar9 - 5) = puVar10;
        *(undefined4 **)(uVar9 - 1) = puVar6;
        *(int **)(uVar9 + 3) = unaff_r6;
        *puVar10 = puVar10;
        *(uint *)(uVar9 - 5) = (uint)bStack_39;
        *(undefined1 **)(uVar9 - 1) = puVar14;
        *(undefined2 *)(piVar8 + 3) = uVar4;
        *puVar10 = puVar10;
        *(undefined1 **)(uVar9 - 5) = &stack0x00000260;
        *(int **)(uVar9 - 1) = unaff_r6;
        *(undefined1 **)(uVar9 + 3) = puVar14;
        puVar11 = (undefined4 *)((int)puVar6 * 0x400);
        sVar3 = (short)puVar11;
        *(short *)(piVar8 + 3) = sVar3;
        *puVar6 = puVar10;
        puVar6[1] = &stack0x00000260;
        bVar2 = *(byte *)((int)puVar11 + 0x1f);
        puVar6[2] = puVar10;
        puVar6[3] = puVar11;
        puVar6 = puVar6 + 4;
        *(short *)(piVar8 + 3) = sVar3;
        *unaff_r6 = (int)puVar6 * 4;
        unaff_r6[1] = (uint)bVar2;
        unaff_r6[2] = (int)puVar6;
        unaff_r6[3] = (int)puVar11;
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
        *(short *)(piVar8 + 3) = sVar3;
        *puVar11 = puVar6;
        puVar11[1] = unaff_r6 + 4;
        bVar2 = *(byte *)((int)puVar11 + 0x27);
        *(short *)(piVar8 + 3) = sVar3 + 8;
        iVar5 = *(int *)(bVar2 + 4);
        bVar2 = *(byte *)(iVar5 + 0x1f);
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1ba8) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1ba8) is written */
        uRam0c9a1ba8 = (ushort)bVar2;
        *(short *)(piVar8 + 3) = (short)iVar5;
        *(short *)(piVar8 + 3) = (short)*(undefined4 *)(bVar2 + 8);
                    /* WARNING (jumptable): Read-only address (ram,0x0ca61f73) is written */
                    /* WARNING: Read-only address (ram,0x0ca61f73) is written */
        _UNK_0ca61f73 = 0x1b51;
        piVar8 = (int *)puRamf8bfd084[2];
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1bc4) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1bc4) is written */
        uRam0c9a1bc4 = (undefined2)*puRamf8bfd084;
        uRam9701ac83 = SUB42(piVar8,0);
        iVar5 = *piVar8;
        iVar12 = piVar8[2];
        uVar4 = (undefined2)iVar12;
        *(undefined2 *)(iVar5 + 4) = uVar4;
        coprocessor_moveto(0xf,2,7,iVar12,in_cr8,in_cr8);
                    /* WARNING (jumptable): Read-only address (ram,0x0c9a1bc4) is written */
                    /* WARNING: Read-only address (ram,0x0c9a1bc4) is written */
        *(undefined2 *)(iVar5 + 4) = uVar4;
        uVar13 = coprocessor_movefromRt(0xf,6,7,in_cr8,in_cr8);
        *(short *)(iVar5 + 4) = (short)uVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
    }
  }
LAB_0c9a1b50:
  return;
}


