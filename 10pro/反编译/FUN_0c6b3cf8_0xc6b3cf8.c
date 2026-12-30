// FUN_0c6b3cf8 @ 0xc6b3cf8  (thumb)

void FUN_0c6b3cf8(float param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int unaff_r4;
  undefined4 *unaff_r6;
  undefined4 in_fpscr;
  float fVar5;
  undefined8 unaff_d8;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  undefined4 in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined3 uStack00000020;
  undefined1 uStack00000023;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  bVar1 = (byte)((uint)in_fpscr >> 0x18);
  param_1 = (float)((ulonglong)unaff_d8 >> 0x20) - param_1;
  if (bVar1 >> 7 == (bVar1 >> 4 & 1)) {
    fVar5 = (float)FUN_0c6b3724(param_1);
    fVar5 = fVar5 + (float)unaff_d8;
  }
  else {
    fVar5 = (float)FUN_0c6b3724(param_1);
    fVar5 = fVar5 - (float)unaff_d8;
  }
  uVar2 = *(undefined4 *)(unaff_r4 + 0x18);
  uVar3 = *(undefined4 *)(unaff_r4 + 0x34);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x50);
  uStack00000020 = CONCAT12(1,(short)(int)fVar5);
  in_stack_00000030 = CONCAT31(in_stack_00000030._1_3_,1);
  *(undefined4 *)(unaff_r4 + 0x100) = in_stack_0000000c;
  *(undefined4 *)(unaff_r4 + 0x104) = in_stack_00000010;
  *(undefined4 *)(unaff_r4 + 0x108) = in_stack_00000014;
  *(undefined4 *)(unaff_r4 + 0x10c) = in_stack_00000018;
  *(undefined4 *)(unaff_r4 + 0x110) = in_stack_0000001c;
  *(undefined4 *)(unaff_r4 + 0x114) = _uStack00000020;
  *(undefined4 *)(unaff_r4 + 0x118) = uVar2;
  *(undefined4 *)(unaff_r4 + 0x11c) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x120) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x124) = in_stack_00000030;
  *(undefined4 *)(unaff_r4 + 0x128) = in_stack_00000034;
  *(undefined4 *)(unaff_r4 + 300) = in_stack_00000038;
  *(undefined4 *)(unaff_r4 + 0x130) = in_stack_0000003c;
  *unaff_r6 = in_stack_0000000c;
  unaff_r6[1] = in_stack_00000010;
  unaff_r6[2] = in_stack_00000014;
  unaff_r6[3] = in_stack_00000018;
  unaff_r6[4] = in_stack_0000001c;
  unaff_r6[5] = _uStack00000020;
  unaff_r6[6] = uVar2;
  unaff_r6[7] = uVar3;
  unaff_r6[8] = uVar4;
  unaff_r6[9] = in_stack_00000030;
  unaff_r6[10] = in_stack_00000034;
  unaff_r6[0xb] = in_stack_00000038;
  unaff_r6[0xc] = in_stack_0000003c;
  return;
}


