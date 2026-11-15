/* get_unhidden_child_count @ 0xc89cd58 */

undefined4 get_unhidden_child_count(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int in_r3;
  int unaff_r4;
  int unaff_r7;
  int unaff_r11;
  
  iVar1 = unaff_r11 * in_r3 + unaff_r4;
  uVar2 = *(undefined4 *)(iVar1 + 0x18);
  uVar3 = *(undefined4 *)(iVar1 + 0x1c);
  *(int *)(unaff_r7 + 0x10) = in_r3;
  uVar2 = func_0x0c67e4f0(uVar2,uVar3);
  uVar3 = *(undefined4 *)(iVar1 + 0x28);
  uVar4 = *(undefined4 *)(iVar1 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
  uVar2 = func_0x0c67e4f0(uVar3,uVar4);
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  *(undefined4 *)(unaff_r7 + 0x20) = 0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0x3f800000;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
  func_0x0c4c8a54();
  func_0x0c4c8ba4();
  func_0x0c4c8adc();
  func_0x0c4c8b04();
  return 0;
}

