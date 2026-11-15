//  @ 0xc23cb20  (thumb)

void FUN_0c23cb20(undefined4 param_1,undefined1 param_2,undefined1 param_3,int param_4)

{
  undefined4 uVar1;
  int unaff_r7;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  *(undefined1 *)(param_4 + 0xf) = param_3;
  *(undefined1 *)(unaff_r7 + 0xf) = param_2;
  uRam200cbcf8 = 0;
  func_0x0c066740(0x200cbcb8,0x38);
  uRam200cbcf0 = 0;
  uRam200cbcfc = 0;
  func_0x0c06b0e8(6,0x2c6a7416,0x2c6a5183,0x2c6a8304);
  if (piRam200ba270 != (int *)0x0) {
    if ((char)piRam200ba270[7] == '\x01') {
      func_0x0c06b0e8(6,0x2c6a7429,0x2c6a5183,0x2c6a8304);
      func_0x0c464c38();
LAB_0c23cb6c:
      *(undefined1 *)(piRam200ba270 + 7) = 0;
      return;
    }
    if ((char)piRam200ba270[7] == '\x02') {
      func_0x0c06b0e8(6,0x2c6a7446,0x2c6a5183,0x2c6a8304);
      if (*piRam200ba270 == 0) {
        uVar1 = 0x2c63b1fe;
      }
      else {
        if (piRam200ba270[1] != 0) {
          func_0x0c237d10(*(undefined4 *)(piRam200ba270[1] + 4));
          goto LAB_0c23cb6c;
        }
        uVar1 = 0x2c63b20f;
      }
      func_0x0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a8304,uVar1);
      return;
    }
  }
  func_0x0c4349c0(auStack_3c,0,0x2c);
  uStack_38 = 0x280001;
  func_0x0c3ca7b4(auStack_3c);
  return;
}


