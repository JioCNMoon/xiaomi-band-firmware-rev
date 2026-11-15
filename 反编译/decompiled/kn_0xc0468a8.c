/* kn @ 0xc0468a8 */

void kn(void)

{
  undefined4 *puVar1;
  undefined4 in_r3;
  undefined4 *unaff_r4;
  undefined1 unaff_r5;
  undefined4 *unaff_r7;
  
  unaff_r7[1] = in_r3;
  *(undefined1 *)(unaff_r4 + 1) = 0;
  unaff_r4[3] = in_r3;
  *unaff_r7 = in_r3;
  func_0x0c046214();
  *(undefined1 *)(unaff_r4 + 1) = unaff_r5;
  puVar1 = (undefined4 *)func_0x0c04610c(*unaff_r4,unaff_r4[2]);
  func_0x0c048b78(*puVar1,*(undefined1 *)(unaff_r4 + 1),unaff_r4[3]);
  return;
}

