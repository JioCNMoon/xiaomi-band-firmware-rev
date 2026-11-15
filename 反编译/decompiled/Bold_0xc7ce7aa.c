/* Bold @ 0xc7ce7aa */

undefined4 * Bold(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int unaff_r7;
  int unaff_r10;
  
  func_0x0c4c8e04();
  func_0x0c6888b8();
  func_0x0c2315f8(unaff_r7 + 0x28);
  puVar1 = (undefined4 *)func_0x0c7a1cac(8,0x3a);
  func_0x0c7a1024(unaff_r7 + 0x10,*(undefined4 *)(unaff_r7 + 4));
  uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  *puVar1 = *(undefined4 *)(unaff_r7 + 0x10);
  puVar1[1] = uVar2;
  if (unaff_r10 != 0) {
    func_0x0c6888b8();
  }
  return puVar1;
}

