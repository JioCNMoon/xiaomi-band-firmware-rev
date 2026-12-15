// FUN_0c60ea4e @ 0xc60ea4e  (thumb)

int FUN_0c60ea4e(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *extraout_r1;
  int extraout_r1_00;
  code *pcVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 *puVar5;
  int unaff_r10;
  uint unaff_r11;
  int in_r12;
  char cVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  undefined4 in_stack_00000000;
  uint in_stack_00000004;
  undefined4 in_stack_00000008;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  uint *in_stack_00000014;
  int in_stack_00000018;
  int in_stack_0000001c;
  int in_stack_00000024;
  
  puVar1 = (undefined4 *)FUN_0c1ff808();
  iVar2 = FUN_0c1ff808();
  iVar3 = FUN_0c1ff808();
  if (unaff_r10 != 0) {
    unaff_r7[1] = *(undefined4 *)(unaff_r10 + 0x18);
  }
  if (param_1 != 0) {
    *unaff_r7 = *(undefined4 *)(param_1 + 0x18);
  }
  if (puVar1 != (undefined4 *)0x0) {
    unaff_r7[3] = puVar1[6];
  }
  if (iVar2 != 0) {
    unaff_r7[8] = *(undefined4 *)(iVar2 + 0x18);
  }
  if (iVar3 != 0) {
    FUN_0c200248();
  }
  pcVar4 = *(code **)(unaff_r6 + 0x24);
  (*pcVar4)();
  uVar8 = (undefined4 *)0xffffffd7 < unaff_r7;
  uVar9 = SCARRY4((int)unaff_r7,0x28);
  cVar6 = (int)(unaff_r7 + 10) < 0;
  uVar7 = unaff_r7 == (undefined4 *)0xffffffd8;
  if ((bool)uVar8) {
    puVar1 = (undefined4 *)((uint)puVar1 ^ 0x3c00000);
  }
  puVar5 = puVar1;
  if ((bool)cVar6) {
    puVar5 = puVar1 + extraout_r1_00 * -0x400;
    in_stack_0000000c = *puVar1;
  }
  func_0x0d34c7d4(in_stack_00000000);
  FUN_0c1ff808(in_stack_00000010,0x2cbbe528);
  puVar1 = extraout_r1;
  if ((bool)cVar6) {
    puVar1 = (undefined4 *)
             ((int)extraout_r1 + (in_stack_00000004 >> 0x12 | in_stack_00000004 << 0xe));
    *extraout_r1 = in_stack_0000000c;
  }
  puVar1 = (undefined4 *)FUN_0c1ff808(in_stack_00000010,puVar1);
  if ((bool)cVar6) {
    *puVar1 = in_stack_0000000c;
  }
  uVar10 = FUN_0c1ff808(in_stack_00000010);
  if ((bool)cVar6) {
    in_stack_0000001c = 0x495f4603;
    in_stack_00000018 = -0x8e10810;
    uVar10 = 0x462846804961f723;
    in_r12 = in_r12 - ((uint)puVar5 >> 0xc);
  }
  uVar10 = FUN_0c1ff808((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
  iVar2 = (int)uVar10;
  if ((bool)uVar7) {
    software_interrupt(0xf1b9);
  }
  if ((bool)uVar7 == false) {
    in_stack_00000004 = *(uint *)(in_stack_00000018 + 0x18);
    in_stack_00000014[1] = in_stack_00000004;
  }
  if ((bool)uVar7) {
    software_interrupt(0xf1b8);
  }
  if ((bool)uVar7 == false) {
    in_stack_00000004 = puVar5[6];
    *in_stack_00000014 = in_stack_00000004;
  }
  if ((bool)uVar9) {
    *(int *)(in_stack_0000001c + 4) = iVar2;
    *(uint *)(in_stack_0000001c + 8) = in_stack_00000004;
    *(undefined4 *)(in_stack_0000001c + 0xc) = in_stack_00000008;
    *(undefined4 **)(in_stack_0000001c + 0x10) = puVar5;
    *(int *)(in_stack_0000001c + 0x14) = in_r12;
    *(int **)(in_stack_0000001c + 0x18) = &stack0x00000024;
    *(undefined4 *)(in_stack_0000001c + 0x1c) = 0xc60e9fa;
    in_stack_0000001c = in_stack_0000001c + 0x1c;
  }
  if (cVar6 != uVar9) {
    *(int *)((int)puVar5 - in_stack_0000001c) = unaff_r6;
    ((int *)((int)puVar5 - in_stack_0000001c))[1] = (int)in_stack_00000014;
  }
  if ((bool)uVar9) {
    uVar8 = 0;
    cVar6 = (int)(unaff_r11 ^ 0x20c000) < 0;
  }
  if ((bool)cVar6) {
    iVar2 = iVar2 - (uint)((ulonglong)uVar10 >> 0x2c);
  }
  iVar2 = func_0x0b22086c(iVar2);
  if (!(bool)uVar8) {
    *(code **)((int)puVar5 + iVar2 * -2) = pcVar4;
  }
  if ((bool)cVar6) {
    iVar2 = in_stack_00000024;
  }
  return iVar2;
}


