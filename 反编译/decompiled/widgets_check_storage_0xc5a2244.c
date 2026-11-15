/* widgets_check_storage @ 0xc5a2244 */

void widgets_check_storage(void)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  byte *unaff_r7;
  uint uStack00000000;
  
  bVar1 = *unaff_r7;
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  uVar2 = uRam0c5a2288;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r4;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r4;
  uVar4 = uRam0c5a2290;
  uVar3 = uRam0c5a228c;
  *(undefined4 *)(unaff_r7 + 0x14) = unaff_r4;
  uStack00000000 = (uint)bVar1;
  func_0x0c130d74(6,uVar4,uVar3,uVar2);
  if (bVar1 == 0) {
    func_0x0c59f3f4(0,0xffffffff);
  }
  else {
    unaff_r7[0x10] = 1;
  }
  func_0x0c130d74(6,uRam0c5a2294,uRam0c5a228c,uRam0c5a2288);
  func_0x0c5a1f70(unaff_r7 + 8);
  return;
}

