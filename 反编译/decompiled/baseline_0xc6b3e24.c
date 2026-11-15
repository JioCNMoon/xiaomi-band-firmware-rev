/* baseline @ 0xc6b3e24 */

void baseline(float param_1)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int unaff_r4;
  undefined4 *unaff_r6;
  char in_NG;
  float fVar6;
  float fVar7;
  undefined8 unaff_d8;
  undefined4 in_stack_0000000c;
  undefined4 in_stack_00000010;
  undefined4 in_stack_00000014;
  float in_stack_00000018;
  undefined4 in_stack_0000001c;
  undefined3 uStack00000020;
  undefined1 uStack00000023;
  undefined4 in_stack_00000030;
  undefined4 in_stack_00000034;
  undefined4 in_stack_00000038;
  undefined4 in_stack_0000003c;
  
  if (in_NG == '\0') {
    uVar1 = 0;
    uVar2 = 0;
  }
  else {
    fVar7 = (float)((ulonglong)unaff_d8 >> 0x20);
    fVar6 = (float)func_0x0c6b3778(fVar7 - param_1);
    fVar7 = fVar7 - in_stack_00000018;
    if (fVar6 < 0.0 == NAN(fVar6)) {
      fVar6 = (float)func_0x0c6b3778(fVar7);
      fVar6 = fVar6 + (float)unaff_d8;
    }
    else {
      fVar6 = (float)func_0x0c6b3778(fVar7);
      fVar6 = fVar6 - (float)unaff_d8;
    }
    uVar1 = 3;
    uVar2 = (undefined2)(int)fVar6;
  }
  uVar3 = *(undefined4 *)(unaff_r4 + 0x18);
  uVar4 = *(undefined4 *)(unaff_r4 + 0x34);
  uVar5 = *(undefined4 *)(unaff_r4 + 0x50);
  uStack00000020 = CONCAT12(uVar1,uVar2);
  in_stack_00000030 = CONCAT31(in_stack_00000030._1_3_,1);
  *(undefined4 *)(unaff_r4 + 0x100) = in_stack_0000000c;
  *(undefined4 *)(unaff_r4 + 0x104) = in_stack_00000010;
  *(undefined4 *)(unaff_r4 + 0x108) = in_stack_00000014;
  *(float *)(unaff_r4 + 0x10c) = in_stack_00000018;
  *(undefined4 *)(unaff_r4 + 0x110) = in_stack_0000001c;
  *(undefined4 *)(unaff_r4 + 0x114) = _uStack00000020;
  *(undefined4 *)(unaff_r4 + 0x118) = uVar3;
  *(undefined4 *)(unaff_r4 + 0x11c) = uVar4;
  *(undefined4 *)(unaff_r4 + 0x120) = uVar5;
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
  unaff_r6[6] = uVar3;
  unaff_r6[7] = uVar4;
  unaff_r6[8] = uVar5;
  unaff_r6[9] = in_stack_00000030;
  unaff_r6[10] = in_stack_00000034;
  unaff_r6[0xb] = in_stack_00000038;
  unaff_r6[0xc] = in_stack_0000003c;
  return;
}

