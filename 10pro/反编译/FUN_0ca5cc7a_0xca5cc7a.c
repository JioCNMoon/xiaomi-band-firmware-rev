// FUN_0ca5cc7a @ 0xca5cc7a  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0ca5cc7a(undefined1 *param_1,undefined2 *param_2,int param_3)

{
  byte bVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined2 *puVar5;
  undefined *puVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint uVar12;
  uint unaff_r6;
  undefined2 unaff_r7;
  int iVar13;
  undefined4 *puVar14;
  undefined2 unaff_r9;
  undefined4 in_stack_0000004c;
  undefined2 in_stack_0000006c;
  int in_stack_00000070;
  undefined2 in_stack_00000080;
  
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  piVar9 = (int *)(uint)in_stack_0000004c._3_1_;
  uVar2 = (undefined2)((int)&stack0x00000030 >> 2);
  *(undefined2 *)(param_3 + 4) = uVar2;
  *piVar9 = param_3;
  piVar9[1] = (int)&stack0x000000d0;
  piVar9[2] = (int)&stack0x00000030 >> 2;
  *(undefined2 *)(param_3 + 4) = uVar2;
  software_interrupt(0xcc);
  uVar3 = SUB42(param_1,0);
  param_2[0x10] = uVar3;
  *(undefined2 *)(param_3 + 4) = uVar2;
  bVar1 = *(byte *)(in_stack_0000004c._3_1_ + 0x1f);
  uVar4 = (undefined2)(unaff_r6 >> 3);
  param_2[0x10] = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar2;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *param_2 = uVar4;
  *(undefined2 *)(param_3 + 4) = uVar2;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f) + 0x1f) +
                   0x1f);
  *(undefined2 *)(param_3 + 4) = uVar2;
  *(short *)(param_3 + 4) = (short)((int)(uint)*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) >> 2);
  bVar1 = *(byte *)(bRam0000006f + 0x1f);
  param_2[0x10] = unaff_r9;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f);
  param_2[0x10] = unaff_r9;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f)
                                       + 0x1f) + 0x1f) + 0x1f);
  param_2[0x10] = uVar3;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  param_2[0x10] = uVar3;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *param_2 = uVar3;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  param_2[0x10] = uVar3;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f) + 0x1f);
  *param_2 = 0xb4;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  param_2[0x10] = (short)&stack0x000000d0;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *param_2 = 0xb4;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  param_2[0x10] = 0xb4;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(
                                                  *(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(
                                                  *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f
                                                                     ) + 0x1f) + 0x1f) + 0x1f) +
                                                  0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f) +
                                                  0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f);
  param_2[0x10] = 0;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *param_2 = 0x70;
  bVar1 = *(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f);
  param_2[0x10] = 0;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(
                                                  *(byte *)(bVar1 + 0x1f) + 99) + 0x7f) + 0x1f) +
                                                  0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f);
  param_2[0x10] = 0;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f);
  param_2[0x10] = 0;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f) + 0x1f);
  param_2[0x10] = param_2[0x19];
  bVar1 = *(byte *)(bVar1 + 0x1f);
  param_2[0x10] = 0;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(*(byte *)(
                                                  *(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f)
                                                  + 0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f) + 0x1f) +
                             0x1f) + 0x1f);
  _UNK_0ca5d450 = SUB42(param_2,0);
  param_2[0x10] = _UNK_0ca5d450;
  bVar1 = *(byte *)(bVar1 + 0x1f);
  *param_2 = _UNK_0ca5d450;
  bVar1 = *(byte *)(*(byte *)(*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) + 0x1f) + 0x1f);
  *param_2 = _UNK_0ca5d450;
  iVar13 = (int)(uint)*(byte *)(*(byte *)(bVar1 + 0x1f) + 0x1f) >> 2;
  uRam000000e8 = (undefined2)iVar13;
                    /* WARNING: Read-only address (ram,0x0ca5d450) is written */
  puVar6 = &UNK_0ca5d360;
                    /* WARNING: Read-only address (ram,0x0ca5d364) is written */
  uVar7 = 0;
                    /* WARNING: Read-only address (ram,0x0ca5d364) is written */
  puVar5 = (undefined2 *)&UNK_0ca5d478;
  _UNK_0ca5d364 = uRam000000e8;
  do {
    puVar5[0x10] = (short)uVar7;
    uVar2 = (undefined2)iVar13;
    *(undefined2 *)(puVar6 + 4) = uVar2;
    uVar7 = 0x1fc0000;
    *(undefined2 *)(puVar6 + 4) = uVar2;
    uVar12 = (uint)bRam0000009e;
    puVar5[0x10] = 0;
    *(undefined2 *)(puVar6 + 4) = uVar2;
    bVar1 = *(byte *)(uVar12 + 0x1f);
    *(undefined2 *)(puVar6 + 4) = uVar2;
    bVar1 = *(byte *)(bVar1 + 0x1f);
    puVar5[0x10] = 0;
    *(undefined2 *)(puVar6 + 4) = 0xd498;
    uVar12 = (uint)*(byte *)(bVar1 + 0x1f);
    puVar14 = (undefined4 *)((int)uVar12 >> 2);
    uVar2 = SUB42(puVar14,0);
    *(undefined2 *)(puVar6 + 4) = uVar2;
    if (&stack0x00000000 != (undefined1 *)0xfffffd40) {
      uRam01fc0000 = (uint)*(byte *)(uVar12 + 0x1f);
      uRam01fc0008 = (uint)*(byte *)(uRam01fc0000 + 0x1f);
      puVar10 = (undefined4 *)(uint)*(byte *)((int)puVar14 + 0x1f);
      puRam01fc000c = &UNK_0ca5d270;
      uVar7 = 0x1fc0014;
      uRam01fc001c = (uint)*(byte *)(uRam01fc0008 + 0x1f);
      uVar3 = SUB42(&stack0x00000060,0);
      puRam01fc0004 = puVar6;
      puRam01fc0010 = puVar14;
      puVar5[0x10] = uVar3;
      *(undefined2 *)(puVar6 + 4) = uVar2;
      uRam01fc0018 = 0x1fc0014;
      puRam01fc0020 = &UNK_0ca5d270;
      bVar1 = *(byte *)(uRam01fc001c + 0x1f);
      puRam01fc0014 = puVar6;
      puRam01fc0024 = puVar14;
      puVar5[0x10] = 0x14;
      *(undefined2 *)(puVar6 + 4) = uVar2;
      *puVar10 = puVar6;
      puVar10[1] = puVar10;
      puVar10[2] = (uint)bVar1;
      uVar12 = (uint)*(byte *)(bVar1 + 0x1f);
      puVar11 = (uint *)(uint)*(byte *)((int)puVar14 + 0x1f);
      *puVar11 = uVar12;
      puVar11[1] = (uint)&UNK_0ca5d270;
      bVar1 = *(byte *)(uVar12 + 0x1f);
      puVar5[0x10] = uVar3;
      *(undefined2 *)(puVar6 + 4) = uVar2;
      puVar11[2] = 0x1fc0014;
      puVar11[3] = (uint)puVar14;
      puVar10 = (undefined4 *)(uint)*(byte *)(bVar1 + 0x1f);
      *(undefined2 *)(puVar6 + 4) = uVar2;
      *puVar10 = puVar6;
      puVar10[1] = &UNK_0ca5d270;
      puVar10 = (undefined4 *)(uint)*(byte *)((int)puVar10 + 0x27);
      *puVar10 = puVar6;
      puVar10[1] = puVar10;
      puVar10[2] = &UNK_0ca5d270;
      puVar10[3] = puVar14;
      puVar10 = (undefined4 *)(uint)*(byte *)((int)puVar10 + 0x1f);
      puVar5[0x10] = uVar3;
      *(undefined2 *)(puVar6 + 4) = uVar2;
      *puVar10 = 0x1fc0014;
      puVar10[1] = puVar10;
      puVar10[2] = &UNK_0ca5d270;
      puVar10[3] = puVar14;
                    /* WARNING: Read-only address (ram,0x0ca5d270) is written */
      bVar1 = *(byte *)(*(byte *)((int)puVar10 + 0x1f) + 0x1f);
      _UNK_0ca5d270 = uVar7;
      puVar5[0x10] = uVar3;
      *(undefined2 *)(puVar6 + 4) = uVar2;
                    /* WARNING: Read-only address (ram,0x0ca5d274) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d278) is written */
      _UNK_0ca5d280 = (uint)*(byte *)(bVar1 + 0x1f);
      _UNK_0ca5d274 = puVar6;
      _UNK_0ca5d278 = uVar7;
      *puVar5 = uVar3;
      *(undefined2 *)(puVar6 + 4) = uVar2;
                    /* WARNING: Read-only address (ram,0x0ca5d27c) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d280) is written */
      _UNK_0ca5d290 = (uint)*(byte *)(_UNK_0ca5d280 + 0x1f);
                    /* WARNING: Read-only address (ram,0x0ca5d284) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d288) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d28c) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d290) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d294) is written */
      _UNK_0ca5d294 = &UNK_0ca5d284;
      _UNK_0ca5d284 = (uint)*(byte *)((int)puVar14 + 0x1f);
                    /* WARNING: Read-only address (ram,0x0ca5d284) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d288) is written */
                    /* WARNING: Read-only address (ram,0x0ca5d28c) is written */
      _UNK_0ca5d288 = &UNK_0ca5d284;
      _UNK_0ca5d27c = uVar7;
      _UNK_0ca5d28c = puVar14;
    }
    *puVar14 = uVar7;
    *(undefined2 *)(puVar6 + 4) = 0;
    *puVar5 = (short)&stack0x00000070;
    *(undefined2 *)(puVar6 + 4) = in_stack_0000006c;
    *(undefined2 *)(in_stack_00000070 + 4) = in_stack_00000080;
    iVar13 = *(int *)(in_stack_00000070 + 0x10);
    iVar8 = *(int *)(in_stack_00000070 + 0x14);
    puVar14 = *(undefined4 **)(in_stack_00000070 + 0x18);
    uVar7 = *(undefined4 *)(in_stack_00000070 + 0x20);
    puVar5[0x14] = (short)iVar8;
    *(short *)(iVar13 + 4) = (short)uVar7;
    *(ushort *)(iVar13 + 4) = (ushort)*(byte *)(*(int *)(iVar8 + 4) + 0x1f) << 10;
    puVar6 = (undefined *)*puVar14;
    uVar7 = puVar14[1];
    iVar13 = puVar14[4];
    puVar5 = puVar5 + 4;
  } while (param_1 != &stack0x00000084);
  iVar13 = (int)(uint)*(byte *)(*(byte *)(puVar14[2] + 0x1f) + 0x1f) >> 2;
  *(short *)(puVar6 + 4) = (short)iVar13;
  if (iVar13 != 0 && !SBORROW4((int)param_1,(int)&stack0x00000084)) {
    *(undefined2 *)(puVar6 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


