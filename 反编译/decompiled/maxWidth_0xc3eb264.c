/* maxWidth @ 0xc3eb264 */

void maxWidth(undefined2 param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  uint uVar2;
  int unaff_r4;
  undefined1 unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint uVar3;
  int in_r12;
  uint in_lr;
  
  *(undefined2 *)(param_3 + 2) = param_1;
  uVar3 = (int)((longlong)unaff_r8 * (longlong)unaff_r7[2] >> 0x26) - (unaff_r7[2] >> 0x1f);
  uVar2 = param_4 * 0x3f + in_lr;
  uVar1 = *(undefined4 *)(unaff_r4 + 0x44);
  *(undefined1 *)(unaff_r7 + 2) = unaff_r5;
  *unaff_r7 = uVar2 + uVar3;
  unaff_r7[1] = unaff_r6 +
                (((in_r12 << 6 | param_4 >> 0x1a) - in_r12) - (uint)(param_4 * 0x40 < param_4)) +
                (uint)CARRY4(param_4 * 0x3f,in_lr) +
                ((int)uVar3 >> 0x1f) + (uint)CARRY4(uVar2,uVar3);
  func_0x0c2297f4(uVar1);
  *(undefined1 *)(unaff_r4 + 0x40) = unaff_r5;
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  *(undefined4 *)(unaff_r4 + 0x2c) = 0;
  *(undefined4 *)(unaff_r4 + 0x30) = 0;
  *(undefined4 *)(unaff_r4 + 0x34) = 0;
  *(undefined4 *)(unaff_r4 + 0x38) = 0;
  *(undefined4 *)(unaff_r4 + 0x3c) = 0;
  return;
}

