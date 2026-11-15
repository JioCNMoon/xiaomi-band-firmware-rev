/* MappingScheme @ 0xc74157c */

void MappingScheme(undefined4 param_1,int param_2,undefined1 param_3)

{
  int unaff_r4;
  int unaff_r5;
  undefined1 unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined1 unaff_r9;
  undefined1 unaff_r10;
  undefined2 unaff_r11;
  int in_r12;
  undefined1 in_lr;
  
  *(undefined2 *)(param_2 + in_r12) = unaff_r11;
  param_2 = param_2 + in_r12;
  *(undefined1 *)(param_2 + 6) = in_lr;
  *(undefined1 *)(param_2 + 3) = param_3;
  *(undefined1 *)(param_2 + 7) = param_3;
  *(undefined1 *)(param_2 + 2) = unaff_r9;
  *(undefined1 *)(param_2 + 4) = unaff_r10;
  *(undefined1 *)(param_2 + 5) = unaff_r6;
  *(undefined1 *)(param_2 + 8) = *(undefined1 *)(unaff_r8 + 4);
  *(undefined1 *)(param_2 + 9) = *(undefined1 *)(unaff_r8 + 5);
  *(undefined1 *)(param_2 + 10) = *(undefined1 *)(unaff_r8 + 6);
  *(undefined1 *)(param_2 + 0xb) = *(undefined1 *)(unaff_r8 + 7);
  func_0x0c73e524(param_1,(uint)*(ushort *)(unaff_r4 + 0x26) | unaff_r5 << 0x10);
  func_0x0c741178(*(undefined4 *)(unaff_r7 + 4),0x40b);
  return;
}

