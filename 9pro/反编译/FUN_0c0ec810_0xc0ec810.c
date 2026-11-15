//  @ 0xc0ec810  (thumb)

void FUN_0c0ec810(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  undefined4 *unaff_r7;
  
  if (in_r3 == 0x11) {
    *unaff_r7 = 0;
    *(undefined2 *)(unaff_r7 + 1) = 0;
    func_0x0c06b0e8(6,0x2c643062,0x2c7439c5,0x2c64640e);
    func_0x0c0f0790();
    func_0x0c4349f0();
    iVar1 = func_0x0c4e1ccc();
    func_0x0c06b0e8(6,0x2c64307f,0x2c7439c5,0x2c64640e);
    if (iVar1 == 0) {
      func_0x0c454f2c();
      uVar2 = 0x200ba476;
    }
    else {
      uVar2 = 0x200ba470;
    }
    func_0x0c4349f0(uVar2);
  }
  return;
}


