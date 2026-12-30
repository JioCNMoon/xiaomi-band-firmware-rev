// FUN_0c99e208 @ 0xc99e208  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c99e208(undefined4 param_1,ushort *param_2,int param_3,int param_4)

{
  undefined1 uVar1;
  byte bVar2;
  undefined2 uVar3;
  short sVar4;
  undefined2 uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  ushort *puVar9;
  ushort *puVar10;
  int iVar11;
  undefined *puVar12;
  int *piVar13;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int iVar14;
  undefined4 *unaff_r7;
  uint uVar15;
  int iVar16;
  undefined4 *puVar17;
  int unaff_r8;
  undefined4 in_cr0;
  undefined4 in_cr7;
  undefined4 in_cr12;
  undefined4 in_stack_0000005c;
  undefined *in_stack_00000090;
  int in_stack_00000120;
  
  param_4 = param_4 - param_3;
  puVar12 = (undefined *)((int)unaff_r6 + -2);
  unaff_r7[10] = param_4;
  uVar8 = 0xe21c;
  uVar5 = SUB42(unaff_r7,0);
  puVar9 = param_2;
  iVar11 = param_4;
  piVar13 = unaff_r6;
  uVar6 = 0xe21c;
  switch(puVar12) {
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
    *(undefined2 *)(param_4 + 4) = uVar5;
    sVar4 = (short)((int)unaff_r5 >> 2);
    *(short *)(param_4 + 4) = sVar4;
    *(short *)(param_4 + 4) = sVar4;
    param_2[0x9e] = (ushort)*(byte *)((int)unaff_r6 + 0x1f);
    *(short *)(param_4 + 0xb8) = sVar4;
    iVar11 = param_4 + 0x17c;
    param_2[0x9e] = (ushort)*(byte *)((int)unaff_r6 + 0x1f);
    *(short *)(param_4 + 0x180) = sVar4;
    puVar12 = (undefined *)((int)unaff_r6 + 0xce);
    *(short *)(param_4 + 0x180) = sVar4;
    unaff_r5 = unaff_r5 + 0x22;
    *(short *)(param_4 + 0x180) = sVar4;
    param_2[0x9e] = (ushort)*(byte *)((int)unaff_r6 + 0x147);
    *(short *)(param_4 + 0x180) = sVar4;
    param_2[0x9e] = (ushort)*(byte *)((int)unaff_r6 + 0x323);
    *(short *)(param_4 + 0x180) = sVar4;
    piVar13 = unaff_r6 + 0xff;
    param_2[0x8e] = (ushort)*(byte *)((int)unaff_r6 + 0x41b);
    *(short *)(param_4 + 0x180) = sVar4;
    *(short *)(param_4 + 0x180) = sVar4 + 0x284;
    puVar9 = param_2 + 0x2e;
    bVar2 = *(byte *)((int)unaff_r6 + 0x41b);
    unaff_r7 = (undefined4 *)((int)unaff_r5 >> 2);
    *(undefined2 *)(param_4 + 0x180) = uVar3;
    *(uint *)((int)unaff_r5 + (int)puVar12) = (uint)bVar2;
    bVar2 = *(byte *)((int)unaff_r6 + 0x41b);
    *(undefined2 *)(param_4 + 0x180) = uVar3;
    *(ushort *)(iVar11 * 2) = (ushort)bVar2;
    *(ushort *)(iVar11 + (int)unaff_r5) = (ushort)*(byte *)((int)unaff_r7 + 0x1f);
    uVar1 = *(undefined1 *)((int)unaff_r7 + 0x1f);
    puVar12[*(byte *)((int)unaff_r6 + 0x41b)] = *(byte *)((int)unaff_r6 + 0x41b);
    bVar2 = *(byte *)((int)unaff_r6 + 0x41b);
    param_2[0x3e] = (ushort)bVar2;
    *(undefined2 *)(param_4 + 0x180) = uVar3;
    *(undefined1 *)((int)unaff_r5 + (uint)bVar2) = uVar1;
    *(undefined *)(iVar11 * 2) = *(undefined *)((int)unaff_r6 + 0x41b);
    *(undefined1 *)((int)piVar13 + iVar11) = *(undefined1 *)((int)unaff_r7 + 0x1f);
    bVar2 = *(byte *)((int)unaff_r6 + 0x41b);
    param_2[0x3e] = (ushort)bVar2;
    *(undefined2 *)(param_4 + 0x180) = uVar3;
    *(byte *)((int)unaff_r7 + iVar11) = bVar2;
    *(undefined2 *)(param_4 + 0x180) = uVar3;
    *(char *)((int)piVar13 + (int)unaff_r5) = (char)&stack0x000002c0;
    uVar3 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_4 + 0x180) = uVar3;
  case (undefined *)0x3c:
    puVar9[0x10] = (ushort)*(byte *)((int)piVar13 + 0x1f);
    uVar5 = SUB42(unaff_r7,0);
    *(undefined2 *)(iVar11 + 4) = uVar5;
    puVar9[0x10] = (ushort)*(byte *)((int)piVar13 + 0x1f);
    *(undefined2 *)(iVar11 + 4) = uVar5;
    *puVar9 = (ushort)*(byte *)((int)piVar13 + 0x1f);
    *(undefined2 *)(iVar11 + 4) = uVar5;
    *(undefined2 *)(iVar11 + 4) = uVar5;
    uVar5 = *(undefined2 *)((int)puVar9 + (int)puVar12);
    unaff_r7 = (undefined4 *)((int)unaff_r5 >> 2);
    uVar3 = SUB42(unaff_r7,0);
    *(undefined2 *)(iVar11 + 4) = uVar3;
    *(char *)((int)puVar9 + 9) = (char)uVar5;
    *(undefined2 *)(iVar11 + 4) = uVar3;
    *(undefined1 *)((int)piVar13 + 0xf) = 0;
    *(undefined *)((int)unaff_r7 + 0x12) = *(undefined *)((int)piVar13 + 0x1f);
    *(undefined1 *)((int)unaff_r7 + 0x15) = *(undefined1 *)((int)unaff_r7 + 0x1f);
    bVar2 = *(byte *)((int)piVar13 + 0x1f);
    puVar9[0x10] = (ushort)bVar2;
    *(undefined2 *)(iVar11 + 4) = uVar3;
    *(byte *)(iVar11 + 0x16) = bVar2;
    *(undefined1 *)((int)piVar13 + 0x17) = *(undefined1 *)((int)unaff_r7 + 0x1f);
    uVar1 = *(undefined1 *)((int)unaff_r7 + 0x1f);
    puVar12[0x18] = *(undefined *)((int)piVar13 + 0x1f);
    puVar9[0x10] = (ushort)*(byte *)((int)piVar13 + 0x1f);
    *(undefined2 *)(iVar11 + 4) = uVar3;
    puVar12[0x18] = uVar1;
    uVar1 = *(undefined *)((int)piVar13 + 0x1f);
    *(undefined2 *)(iVar11 + 4) = uVar3;
    puVar12[0x1b] = uVar1;
    *(undefined *)((int)piVar13 + 0x1e) = *(undefined *)((int)piVar13 + 0x1f);
    *(undefined2 *)(iVar11 + 4) = uVar3;
    puVar9[0x10] = (ushort)*(byte *)((int)piVar13 + 0x1f);
    *(undefined2 *)(iVar11 + 4) = uVar3;
    puVar9[0x10] = (ushort)*(byte *)((int)piVar13 + 0x1f);
    *(undefined2 *)(iVar11 + 4) = uVar3;
    puVar9[0x10] = (ushort)*(byte *)((int)piVar13 + 0x1f);
    *(undefined2 *)(iVar11 + 4) = uVar3;
    *(undefined2 *)(iVar11 + 4) = uVar3;
    puVar9[0x10] = (ushort)*(byte *)((int)piVar13 + 0x1f);
    *(undefined2 *)(iVar11 + 4) = uVar3;
    bVar2 = *(byte *)((int)piVar13 + 0x1f);
    uVar15 = (uint)unaff_r5 >> 10;
    uVar5 = (undefined2)uVar15;
    *(undefined2 *)(iVar11 + 4) = uVar5;
    puVar9[0x14] = (ushort)bVar2;
    bVar2 = *(byte *)(uVar15 + 0x1f);
    *(ushort *)(piVar13 + 0xb) = (ushort)*(byte *)((int)piVar13 + 0x1f);
    *puVar9 = (ushort)*(byte *)((int)piVar13 + 0x1f);
    *(undefined2 *)(iVar11 + 4) = uVar5;
    puVar9[0x17] = (ushort)bVar2;
    *(ushort *)(*(byte *)(uVar15 + 0x1f) + 0x30) = (ushort)*(byte *)((int)piVar13 + 0x1f);
    *(ushort *)(*(byte *)((int)piVar13 + 0x1f) + 0x32) = (ushort)*(byte *)(uVar15 + 0x1f);
    bVar2 = *(byte *)(uVar15 + 0x1f);
    *(ushort *)(iVar11 + 0x32) = (ushort)bVar2;
    *(undefined2 *)(iVar11 + 4) = uVar5;
    *(ushort *)(bVar2 + 0x34) = (ushort)bVar2;
    *(ushort *)(piVar13 + 0xd) = (ushort)*(byte *)((int)piVar13 + 0x1f);
    *(ushort *)(*(byte *)((int)piVar13 + 0x1f) + 0x36) = (ushort)*(byte *)(uVar15 + 0x1f);
    bVar2 = *(byte *)((int)piVar13 + 0x1f);
    *(undefined2 *)(iVar11 + 4) = uVar5;
    *(ushort *)((int)unaff_r5 * 0x40000 + 0x38) = (ushort)bVar2;
    bVar2 = *(byte *)(uVar15 + 0x1f);
    puVar9[0x1d] = (ushort)bVar2;
    puVar9[0x10] = 0;
    *(undefined2 *)(iVar11 + 4) = uVar5;
    *(ushort *)(bVar2 + 0x3c) = (ushort)bVar2;
    *(undefined2 *)(iVar11 + 4) = uVar5;
    *(undefined2 *)(iVar11 + 4) = uVar5;
    *(undefined2 *)(iVar11 + 4) = 0;
    puVar9[0x10] = 0;
    *(undefined2 *)(iVar11 + 4) = 0;
    uVar5 = (undefined2)((uint)unaff_r5 >> 2);
    *(undefined2 *)(iVar11 + 4) = uVar5;
    *(undefined2 *)(iVar11 + 4) = uVar5;
    *(undefined2 *)(iVar11 + 4) = uVar5;
    uVar5 = (undefined2)((int)unaff_r5 >> 10);
    *(undefined2 *)(iVar11 + 4) = uVar5;
    *(undefined2 *)(in_stack_00000120 + 4) = uVar5;
    param_4 = in_stack_00000120;
    puVar12 = in_stack_00000090;
  case (undefined *)0x3d:
    *(short *)(param_4 + 4) = (short)unaff_r7;
    unaff_r6 = (int *)&UNK_0ca5e368;
  case (undefined *)0x0:
    bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
    *(undefined4 *)(uint)bVar2 = puVar12;
    ((undefined4 *)(uint)bVar2)[1] = unaff_r5;
    piVar13 = (int *)(uint)*(byte *)((int)unaff_r7 + 0x1f);
    *piVar13 = param_4;
    piVar13[1] = (int)puVar12;
    piVar13[2] = (int)unaff_r5;
    piVar13[3] = (int)unaff_r6;
    piVar13[4] = (int)unaff_r7;
    piVar13 = piVar13 + 5;
    bVar2 = *(byte *)((int)unaff_r6 + 0x1f);
    break;
  case (undefined *)0x3e:
    *(undefined2 *)(param_4 + 4) = uVar5;
    param_2 = (ushort *)(uint)*(byte *)((int)unaff_r6 + 0x1f);
  case (undefined *)0x1:
    param_2[0x10] = 0xe21c;
    *(undefined2 *)(param_4 + 4) = uVar5;
    uVar6 = (ushort)(0xc99e21c >> ((uint)unaff_r6 & 0x1f)) |
            (ushort)(0xc99e21c << 0x20 - ((uint)unaff_r6 & 0x1f));
  case (undefined *)0x40:
    uVar8 = uVar6;
    *(undefined2 *)(param_4 + 4) = uVar5;
    unaff_r7 = (undefined4 *)&UNK_0ca5e730;
  case (undefined *)0x3f:
    *(ushort *)(uint)*(byte *)((int)unaff_r6 + 0x1f) = uVar8;
    uVar5 = SUB42(unaff_r7,0);
    *(undefined2 *)(param_4 + 4) = uVar5;
    uVar8 = (ushort)&stack0x00000040;
    *(undefined2 *)(param_4 + 4) = uVar5;
    *(undefined2 *)(param_4 + 4) = uVar5;
    param_2 = (ushort *)(uint)*(byte *)((int)unaff_r6 + 0x1f);
  case (undefined *)0x6:
    *param_2 = uVar8;
    *(short *)(param_4 + 4) = (short)unaff_r7;
    *(ushort *)(*(byte *)((int)unaff_r6 + 0x1f) + 0x20) = uVar8;
    *(short *)(param_4 + 4) = (short)unaff_r7;
    *(undefined2 *)(param_4 + 4) = 0;
    uVar7 = (ushort)((uint)unaff_r5 >> 0x10);
    uVar6 = uVar7 >> 2;
    *(ushort *)(param_4 + 4) = uVar6;
    *(short *)(in_stack_0000005c._3_1_ + 0x20) = (short)&stack0x00000330;
    *(ushort *)(param_4 + 4) = uVar6;
    *(ushort *)(uint)in_stack_0000005c._3_1_ = uVar8;
    uVar7 = uVar7 >> 2;
    *(ushort *)(param_4 + 4) = uVar7;
    *(short *)(in_stack_0000005c._3_1_ + 0x20) = (short)&stack0x00000330;
    *(ushort *)(param_4 + 4) = uVar7;
    *(ushort *)(uint)in_stack_0000005c._3_1_ = uVar8;
    *(ushort *)(param_4 + 4) = uVar7;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  default:
    return;
  }
code_r0x0ca5dff8:
  puVar9[0x10] = (ushort)bVar2;
  *(short *)(param_4 + 4) = (short)unaff_r7;
  *(short *)(param_4 + 4) = (short)unaff_r7;
  *unaff_r5 = puVar12;
  unaff_r5[1] = piVar13;
  unaff_r5[2] = unaff_r5;
  unaff_r5[3] = unaff_r6;
  unaff_r5[4] = unaff_r7;
  bVar2 = *(byte *)((int)unaff_r7 + 0x1f);
  *unaff_r6 = param_4;
  unaff_r6[1] = (int)puVar12;
  unaff_r6[2] = (uint)bVar2;
  unaff_r6[3] = (int)unaff_r6;
  *unaff_r7 = unaff_r5;
  unaff_r7[1] = puVar12;
  unaff_r7[2] = unaff_r6;
  puVar10 = puVar9;
  do {
    *(short *)(param_4 + 4) = (short)*(undefined4 *)(*(byte *)((int)unaff_r6 + 0x1f) + 0x10);
    piVar13 = *(int **)(puVar10 + 2);
    puVar9 = puVar10 + 8;
    *(short *)(param_4 + 4) = (short)*(undefined4 *)(puVar10 + 6);
    iVar14 = *piVar13;
    iVar16 = piVar13[1];
    sVar4 = (short)iVar16;
    *(short *)(param_4 + 4) = sVar4;
    iVar11 = *(int *)(iVar14 + 4);
    puVar10[0x18] = (ushort)*(byte *)(iVar14 + 0x2f);
    *(short *)(iVar11 + 4) = sVar4;
    iVar11 = **(int **)(iVar14 + 0x14);
    puVar10[0x18] = (ushort)*(undefined4 *)(*(int **)(iVar14 + 0x14))[2];
    *(short *)(iVar11 + 4) = sVar4 + 8;
    *puVar9 = (ushort)*(byte *)(*(int *)(iVar16 + 0xc) + 0x1f);
    *(short *)(iVar11 + 4) = sVar4 + 0x10;
    param_4 = *(int *)(iVar16 + 0x18);
    puVar17 = *(undefined4 **)(iVar16 + 0x20);
    puVar12 = (undefined *)*puVar17;
    unaff_r5 = (undefined4 *)puVar17[2];
    unaff_r6 = (int *)puVar17[3];
    unaff_r7 = (undefined4 *)puVar17[4];
    if (unaff_r6 != (int *)0x0) {
      uVar5 = SUB42(unaff_r7,0);
      if (unaff_r7 == (undefined4 *)0x0) {
        coprocessor_store(0xf,in_cr7,bRam0000001f - 0x3c0);
        puVar10[0x18] = 0;
        *(undefined2 *)(param_4 + 4) = uVar5;
        coprocessor_store(0xf,in_cr7,unaff_r8 + -0x3c0);
        *(undefined2 *)(param_4 + 4) = uVar5;
        coprocessor_storelong(0xf,in_cr7,&stack0x00000680);
        coprocessor_movefromRt(0xf,4,7,in_cr12,in_cr0);
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      bVar2 = *(byte *)((int)unaff_r6 + 0x1f);
      piVar13 = (int *)&stack0x000002c0;
      *(undefined2 *)(param_4 + 4) = uVar5;
      if (unaff_r7 != (undefined4 *)0x0) goto code_r0x0ca5dff8;
    }
    puVar10 = puVar9;
    if (unaff_r6 == (int *)0x0) {
      *(short *)(param_4 + 4) = (short)((int)unaff_r5 >> 2);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  } while( true );
}


