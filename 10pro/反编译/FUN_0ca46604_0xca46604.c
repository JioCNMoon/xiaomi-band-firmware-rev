// FUN_0ca46604 @ 0xca46604  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0ca46604(undefined4 param_1,undefined4 param_2,undefined1 *param_3)

{
  undefined2 uVar1;
  undefined1 *puVar2;
  undefined *puVar3;
  uint uVar4;
  undefined1 *unaff_r5;
  undefined *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined2 unaff_r7;
  undefined1 *puVar8;
  undefined4 in_lr;
  char in_OV;
  bool bVar9;
  
  puVar3 = &UNK_0ca46928;
  *(undefined2 *)(param_3 + 4) = unaff_r7;
  puVar8 = (undefined1 *)((int)unaff_r5 << 0x12);
  *(undefined2 *)(param_3 + 4) = 0;
  puVar2 = &stack0x00000360;
  if (puVar8 != (undefined1 *)0x0 && (int)puVar8 < 0 == (bool)in_OV) goto LAB_0ca4665c;
  param_3 = &stack0x000001d0;
  uRam000000d1 = SUB42(puVar2,0);
  puVar3 = &stack0x00000120;
  if ((int)unaff_r5 << 6 != 0 && (int)unaff_r5 << 6 < 0 == (bool)in_OV) goto LAB_0ca4665c;
  puVar3 = &stack0x00000370;
  puVar5 = (undefined *)((int)unaff_r5 << 10);
  bVar9 = (int)puVar5 < 0;
  puVar6 = &stack0x00000380;
LAB_0ca46654:
  puVar7 = (undefined4 *)((int)register0x00000054 + 0x70);
  unaff_r5 = puVar6;
  if (puVar5 != (undefined *)0x0 && bVar9 == (bool)in_OV) goto LAB_0ca46664;
LAB_0ca4665c:
  puVar7 = (undefined4 *)((int)register0x00000054 + 0x230);
  *(short *)(param_3 + 4) = (short)puVar8;
LAB_0ca46664:
  puVar8 = (undefined1 *)((int)register0x00000054 + 0x90);
  *(short *)(*(byte *)((int)puVar7 + 0x1e) + 0x20) = (short)puVar3;
  uVar1 = SUB42(puVar8,0);
  *(undefined2 *)(param_3 + 4) = uVar1;
LAB_0ca4666c:
  uVar4 = (int)unaff_r5 << 0x1e;
  *(undefined2 *)(param_3 + 4) = uVar1;
  if (puVar2 == (undefined1 *)0x0) goto LAB_0ca46688;
  if ((int)uVar4 < 0 == (bool)in_OV) goto code_r0x0ca4667a;
  goto LAB_0ca4665c;
code_r0x0ca4667a:
  puVar2 = (undefined1 *)(int)(short)puVar7;
  if ((int)uVar4 < 0 == (bool)in_OV) {
    uVar4 = (uint)*(byte *)((int)register0x00000054 + 0xaf);
    puVar2 = (undefined1 *)((uint)puVar7 & 0xff);
LAB_0ca46688:
    puVar6 = (undefined1 *)((int)unaff_r5 << 10);
    *(undefined2 *)(param_3 + 4) = uVar1;
    *(undefined4 **)((int)register0x00000054 + -4) = puVar7;
    *(short *)(*(byte *)((int)puVar7 + 0x1e) + 0x20) = (short)puVar2;
    *(undefined2 *)(param_3 + 4) = uVar1;
    *(undefined4 **)((int)register0x00000054 + -8) = puVar7;
    *(uint *)((int)register0x00000054 + -0xc) = uVar4;
    *(undefined1 **)((int)register0x00000054 + -0x10) = param_3;
    *(undefined2 *)(param_3 + 4) = uVar1;
    *(undefined1 **)((int)register0x00000054 + -0x14) = puVar8;
    *(undefined4 **)((int)register0x00000054 + -0x18) = puVar7;
    *(int *)((int)register0x00000054 + -0x1c) = (int)unaff_r5 << 0xc;
    *(short *)(*(byte *)((int)puVar7 + 0x1e) + 0x20) = (short)puVar2;
    *(undefined2 *)(param_3 + 4) = uVar1;
    *(undefined1 **)((int)register0x00000054 + -0x20) = puVar8;
    *(undefined4 **)((int)register0x00000054 + -0x24) = puVar7;
    *(int *)((int)register0x00000054 + -0x28) = (int)unaff_r5 << 0xc;
    *(undefined1 **)((int)register0x00000054 + -0x2c) = param_3;
    puVar3 = (undefined *)((int)unaff_r5 << 0xc);
    bVar9 = (int)puVar3 < 0;
    *(undefined2 *)(param_3 + 4) = uVar1;
    *(undefined4 *)((int)register0x00000054 + -0x30) = in_lr;
    *(undefined1 **)((int)register0x00000054 + -0x34) = puVar8;
    *(undefined4 **)((int)register0x00000054 + -0x38) = puVar7;
    *(undefined1 **)((int)register0x00000054 + -0x3c) = puVar6;
    register0x00000054 = (BADSPACEBASE *)((int)register0x00000054 + -0x40);
    *(undefined **)register0x00000054 = puVar3;
    puVar5 = puVar3;
    if (bVar9 == (bool)in_OV) {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    goto LAB_0ca46654;
  }
  goto LAB_0ca4666c;
}


