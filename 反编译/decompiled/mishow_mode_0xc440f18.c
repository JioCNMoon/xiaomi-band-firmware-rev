/* mishow_mode @ 0xc440f18 */

void mishow_mode(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int in_r3;
  int *unaff_r4;
  
  func_0x0c9a7d30(*(undefined4 *)(in_r3 + 0xc));
  func_0x0c9a7d30(*(undefined4 *)(*unaff_r4 + 0x10));
  puVar1 = puRam0c440f4c;
  uVar2 = *(undefined4 *)(*unaff_r4 + 0x10);
  *puRam0c440f50 = 2;
  *puVar1 = uVar2;
  return;
}

