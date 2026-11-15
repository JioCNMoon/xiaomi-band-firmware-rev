//  @ 0xc23cb58  (thumb)

void FUN_0c23cb58(void)

{
  int in_r3;
  int iVar1;
  undefined1 unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  
  if (in_r3 == 1) {
    func_0x0c06b0e8(6,0x2c6a7429,0x2c6a5183,0x2c6a8304);
    func_0x0c464c38();
  }
  else {
    if (in_r3 != 2) {
      func_0x0c4349c0(unaff_r7 + 4,0,0x2c);
      *(undefined4 *)(unaff_r7 + 8) = 0x280001;
      func_0x0c3ca7b4(unaff_r7 + 4);
      return;
    }
    func_0x0c06b0e8(6,0x2c6a7446,0x2c6a5183,0x2c6a8304);
    if ((*(int *)*unaff_r5 == 0) || (iVar1 = ((int *)*unaff_r5)[1], iVar1 == 0)) {
      func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a8304);
      return;
    }
    func_0x0c237d10(*(undefined4 *)(iVar1 + 4));
  }
  *(undefined1 *)(*unaff_r5 + 0x1c) = unaff_r4;
  return;
}


