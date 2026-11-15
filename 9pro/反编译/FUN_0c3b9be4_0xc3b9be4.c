//  @ 0xc3b9be4  (thumb)

undefined4 FUN_0c3b9be4(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r7;
  undefined4 unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r7 + 4) = unaff_r11;
  iVar1 = func_0x0c0429b4();
  if (iVar1 < 0) {
    func_0x0c070790();
    func_0x0c083370();
    func_0x0c064120();
    func_0x0c06b0e8(3,0x2c74bddd,0x2c64a7b2,0x2c74c31f);
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c083370();
    uVar2 = 0;
  }
  return uVar2;
}


