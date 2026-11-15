/* allSettled @ 0xc316680 */

undefined4 allSettled(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  
  uVar1 = *(undefined4 *)(unaff_r4 + 0x65);
  uVar2 = *(undefined4 *)(unaff_r4 + 0x69);
  *(undefined4 *)(unaff_r5 + 0xe40) = param_1;
  *(int *)(unaff_r5 + 0xe44) = unaff_r4 >> 1;
  *(undefined4 *)(unaff_r5 + 0xe48) = uVar1;
  *(undefined4 *)(unaff_r5 + 0xe4c) = uVar2;
  func_0x0c144f5c();
  return 0;
}

