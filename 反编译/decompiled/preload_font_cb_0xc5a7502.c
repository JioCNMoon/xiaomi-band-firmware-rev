/* preload_font_cb @ 0xc5a7502 */

void preload_font_cb(void)

{
  int iVar1;
  int in_r3;
  undefined4 uVar2;
  int unaff_r4;
  int *unaff_r5;
  undefined4 unaff_r6;
  
  uVar2 = *(undefined4 *)(in_r3 + 0x18);
  *(undefined4 *)(unaff_r4 + 0xe) = unaff_r6;
  *(undefined4 *)(unaff_r4 + 10) = uVar2;
  iVar1 = *unaff_r5;
  *(undefined1 *)(unaff_r4 + 0x12) = 0;
  *(undefined1 *)(iVar1 + 0x24) = 0;
  func_0x0c5a1b7c();
  func_0x0c568540();
  func_0x0c130d74(6,uRam0c5a7540,uRam0c5a7538,uRam0c5a7534);
  return;
}

