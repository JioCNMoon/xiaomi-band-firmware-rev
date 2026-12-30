// FUN_0ca46558 @ 0xca46558  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca46558(int param_1,undefined4 param_2,undefined1 *param_3,undefined *param_4)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined *puVar3;
  uint uVar4;
  undefined1 *unaff_r5;
  undefined1 *puVar5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined1 *puVar6;
  undefined4 in_lr;
  bool bVar7;
  char in_OV;
  bool bVar8;
  undefined *in_stack_00000140;
  int in_stack_000001c0;
  undefined2 uStack000001d4;
  undefined *in_stack_00000200;
  undefined *in_stack_00000270;
  undefined2 in_stack_00000280;
  undefined1 *in_stack_00000370;
  undefined *in_stack_000003e0;
  
  *(short *)(param_3 + 4) = (short)unaff_r7;
  uVar1 = (ushort)((uint)unaff_r5 >> 0x16);
  *(ushort *)(unaff_r6 + 0xd) = uVar1;
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_1;
  *(short *)(param_3 + 4) = (short)unaff_r7;
  *(ushort *)(unaff_r7 + 0x34) = uVar1;
  *(short *)(param_3 + 4) = (short)((int)unaff_r5 << 2);
  uVar1 = *(ushort *)(param_1 + 0x1a);
  *(undefined2 *)(param_3 + 4) = 0;
  *(short *)(param_3 + 4) = (short)((int)unaff_r5 >> 10);
  puVar6 = (undefined1 *)((uint)unaff_r5 >> 2);
  bVar8 = puVar6 == (undefined1 *)0x0;
  bVar7 = false;
  uVar2 = SUB42(puVar6,0);
  *(undefined2 *)(param_3 + 4) = uVar2;
  puVar3 = in_stack_00000140;
  puVar5 = unaff_r5;
  if (bVar8 || in_OV != '\0') {
    if (bVar8 || in_OV != '\0') {
      if (!bVar8 && in_OV == '\0') goto LAB_0ca4664c;
      if (!bVar8 && in_OV == '\0') goto LAB_0ca4665c;
      *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_4;
      *(undefined2 *)(in_stack_000001c0 + 4) = uVar2;
      param_3 = (undefined1 *)(uint)uVar1;
      if (!bVar8 && in_OV == '\0') goto LAB_0ca46664;
      uVar4 = (uint)(byte)puVar6[0x1f];
      if (!bVar8 && in_OV == '\0') goto LAB_0ca46674;
      *(undefined2 *)(in_stack_00000370 + 4) = uVar2;
      puVar5 = (undefined1 *)((int)unaff_r5 << 0x12);
      *(undefined2 *)(in_stack_00000370 + 4) = uVar2;
      *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_00000270;
      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0x66b8;
      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
      in_stack_000003e0 = &UNK_0ca46730;
      param_3 = in_stack_00000370;
      param_4 = in_stack_00000270;
      if (puVar5 != (undefined1 *)0x0 && (int)puVar5 < 0 == (bool)in_OV) goto LAB_0ca46664;
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0x67c8;
      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
      in_stack_000003e0 = &UNK_0ca46950;
      puVar5 = (undefined1 *)((int)unaff_r5 << 0x1c);
      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
      param_4 = &UNK_0ca46778;
      if (puVar5 != (undefined1 *)0x0 && (int)puVar5 < 0 == (bool)in_OV) goto LAB_0ca46664;
      *(undefined2 *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = 0x6800;
      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
      *(undefined2 *)(in_stack_00000370 + 4) = in_stack_00000280;
      unaff_r6 = (undefined4 *)0xca466a0;
      puVar6 = (undefined1 *)0x0;
      *(undefined2 *)(in_stack_00000370 + 4) = 0;
      param_3 = &stack0x000001d0;
      bVar8 = true;
      uRam000000d1 = SUB42(&stack0x00000360,0);
      uStack000001d4 = 0;
      puVar3 = &stack0x00000360;
      goto LAB_0ca4662c;
    }
  }
  else {
LAB_0ca4662c:
    in_stack_000003e0 = puVar3;
    param_4 = &stack0x00000120;
    if (!bVar8 && in_OV == '\0') goto LAB_0ca4665c;
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)&stack0x00000220;
    *(short *)(param_3 + 4) = (short)puVar6;
    in_stack_00000200 = in_stack_000003e0;
  }
  param_4 = &stack0x00000370;
  bVar7 = (int)puVar5 << 10 < 0;
  bVar8 = (int)puVar5 << 10 == 0;
  *(short *)(param_3 + 4) = (short)puVar6;
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_00000200;
  *(short *)(param_3 + 4) = (short)puVar6;
  in_stack_00000270 = in_stack_00000200;
LAB_0ca4664c:
  in_stack_000003e0 = in_stack_00000270;
  puVar5 = &stack0x00000380;
LAB_0ca46654:
  unaff_r6 = (undefined4 *)((int)register0x00000054 + 0x70);
  if (!bVar8 && bVar7 == (bool)in_OV) goto LAB_0ca46664;
LAB_0ca4665c:
  unaff_r6 = (undefined4 *)((int)register0x00000054 + 0x230);
  *(short *)(param_3 + 4) = (short)puVar6;
LAB_0ca46664:
  puVar6 = (undefined1 *)((int)register0x00000054 + 0x90);
  *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)param_4;
  *(short *)(param_3 + 4) = (short)puVar6;
  in_stack_00000370 = param_3;
LAB_0ca4666c:
  uVar4 = (int)puVar5 << 0x1e;
  bVar7 = (int)uVar4 < 0;
  *(short *)(in_stack_00000370 + 4) = (short)puVar6;
LAB_0ca46674:
  param_3 = in_stack_00000370;
  if (in_stack_000003e0 == (undefined *)0x0) goto LAB_0ca46688;
  if (bVar7 == (bool)in_OV) goto code_r0x0ca4667a;
  goto LAB_0ca4665c;
code_r0x0ca4667a:
  in_stack_000003e0 = (undefined *)(int)(short)unaff_r6;
  if (bVar7 == (bool)in_OV) {
    uVar4 = (uint)(byte)puVar6[0x1f];
    in_stack_000003e0 = (undefined *)((uint)unaff_r6 & 0xff);
LAB_0ca46688:
    uVar2 = SUB42(puVar6,0);
    *(undefined2 *)(in_stack_00000370 + 4) = uVar2;
    *(undefined4 **)((int)register0x00000054 + -4) = unaff_r6;
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_000003e0;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar2;
    *(undefined4 **)((int)register0x00000054 + -8) = unaff_r6;
    *(uint *)((int)register0x00000054 + -0xc) = uVar4;
    *(undefined1 **)((int)register0x00000054 + -0x10) = in_stack_00000370;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar2;
    *(undefined1 **)((int)register0x00000054 + -0x14) = puVar6;
    *(undefined4 **)((int)register0x00000054 + -0x18) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x1c) = (int)puVar5 << 0xc;
    *(short *)(*(byte *)((int)unaff_r6 + 0x1e) + 0x20) = (short)in_stack_000003e0;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar2;
    *(undefined1 **)((int)register0x00000054 + -0x20) = puVar6;
    *(undefined4 **)((int)register0x00000054 + -0x24) = unaff_r6;
    *(int *)((int)register0x00000054 + -0x28) = (int)puVar5 << 0xc;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = in_stack_00000370;
    param_4 = (undefined *)((int)puVar5 << 0xc);
    bVar7 = (int)param_4 < 0;
    bVar8 = param_4 == (undefined *)0x0;
    *(undefined2 *)(in_stack_00000370 + 4) = uVar2;
    *(undefined4 *)((int)register0x00000054 + -0x30) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -0x34) = puVar6;
    *(undefined4 **)((int)register0x00000054 + -0x38) = unaff_r6;
    *(undefined1 **)((int)register0x00000054 + -0x3c) = (undefined1 *)((int)puVar5 << 10);
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
    *(undefined **)register0x00000054 = param_4;
    puVar5 = (undefined1 *)((int)puVar5 << 10);
    if (bVar7 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto LAB_0ca46654;
  }
  goto LAB_0ca4666c;
}


