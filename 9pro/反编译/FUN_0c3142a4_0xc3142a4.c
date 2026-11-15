//  @ 0xc3142a4  (thumb)

char FUN_0c3142a4(int param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  
  if (param_2 == 4) {
    FUN_0c30ec40(param_1 + 0xc);
    cVar1 = *(char *)(unaff_r4 + 0x6a);
    if (cVar1 != '\0') {
      cVar1 = '\x01';
    }
    *(uint *)(unaff_r4 + 0x8c) = *(uint *)(unaff_r4 + 0x8c) & 0xffe7ffff;
    return cVar1;
  }
  if (param_2 == 3) {
    if (((int)(unaff_r6 << 0xb) < 0) && (param_4 == 0)) {
      return '\x01';
    }
    *(uint *)(unaff_r4 + 0x8c) = unaff_r6 & 0xfff7ffff | 0x100000;
    unaff_r5 = func_0x0c071170(6);
    FUN_0c30eb8c(unaff_r5,6);
    *(byte *)(unaff_r5 + 5) = *(byte *)(unaff_r5 + 5) & 0x3f;
    func_0x0c46a630();
    *(undefined1 *)(unaff_r4 + 0x72) = 1;
    func_0x0c4349f0(unaff_r4 + 0x6c,unaff_r5,6);
    goto LAB_0c3143d4;
  }
  if ((int)(unaff_r6 << 0xc) < 0) {
    if (param_3 == 0) {
      func_0x0c46a630(param_1,900000,0,5);
      return '\x01';
    }
    iVar2 = FUN_0c310aa0();
    if (iVar2 == 0) goto LAB_0c3142e2;
  }
  else {
LAB_0c3142e2:
    *(uint *)(unaff_r4 + 0x8c) = unaff_r6 & 0xffefffff | 0x80000;
    unaff_r5 = func_0x0c071170(6);
    func_0x0c33542c();
    *(undefined1 *)(unaff_r4 + 0x72) = 1;
    func_0x0c4349f0(unaff_r4 + 0x6c,unaff_r5,6);
  }
  func_0x0c46a630();
  if (unaff_r5 == 0) {
    return '\x01';
  }
LAB_0c3143d4:
  FUN_0c314230();
  FUN_0c310e10(unaff_r5,0,0x8a7e005);
  FUN_0c312aa4();
  return '\x01';
}


