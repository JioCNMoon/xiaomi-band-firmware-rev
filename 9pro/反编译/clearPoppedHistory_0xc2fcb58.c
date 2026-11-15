// clearPoppedHistory @ 0xc2fcb58  (thumb)

int clearPoppedHistory(void)

{
  short sVar1;
  undefined4 uVar2;
  int unaff_r4;
  int iVar3;
  int *unaff_r5;
  int unaff_r7;
  undefined1 unaff_r11;
  
  if (*(char *)(unaff_r7 + 0x38) == '\0') {
    func_0x0c06b0e8(3,0x2c5d9cb8,0x2c6f097e,-unaff_r4);
    iVar3 = -0x13;
LAB_0c2fcae8:
    func_0x0c0707a4();
    func_0x0c06b0e8(3,0x2c6f0785,0x2c6f098b,-iVar3);
  }
  else {
    if ((*(int *)(unaff_r7 + 4) != 0) &&
       ((*(int *)(*(int *)(*unaff_r5 + 0x10) + 0xc) == 0 || (*(char *)(unaff_r7 + 0x3a) == '\0'))))
    {
      func_0x0c06b0e8(3,0x2c6f0731,0x2c6f097e);
      iVar3 = -0xd;
      goto LAB_0c2fcae8;
    }
    func_0x0c064c94(unaff_r5 + 4);
    unaff_r5[2] = *(int *)(unaff_r7 + 0x40);
    sVar1 = *(short *)(unaff_r7 + 0x48);
    unaff_r5[3] = -1;
    unaff_r5[1] = (int)sVar1;
    uVar2 = uRam200b0840;
    *(undefined1 *)((int)unaff_r5 + 0x22) = unaff_r11;
    iVar3 = func_0x0c070d58(uVar2,0x20);
    unaff_r5[9] = iVar3;
    if (iVar3 == 0) {
      func_0x0c06b0e8(3,0x2c6f0758,0x2c6f097e);
      iVar3 = -0xc;
      goto LAB_0c2fcae8;
    }
    iVar3 = func_0x0c4703f0();
    if (-1 < iVar3) {
      iVar3 = func_0x0c2fcdc4();
      if (iVar3 < 0) {
        func_0x0c06b0e8(3,0x2c5d9b46,0x2c6f09e8);
        func_0x0c2ffd28();
      }
      else {
        iVar3 = func_0x0c2ffd28();
        if (-1 < iVar3) {
          func_0x0c0707a4();
          return 0;
        }
        func_0x0c06b0e8(3,0x2c6f07a9,0x2c6f09e8);
      }
      goto LAB_0c2fcd3a;
    }
    func_0x0c06b0e8(3,0x2c5d9865,0x2c6f098b,-iVar3);
    func_0x0c03fbc8();
  }
  func_0x0c06b0e8(3,0x2c6f07cd,0x2c6f09e8);
LAB_0c2fcd3a:
  func_0x0c0707a4();
  return iVar3;
}


