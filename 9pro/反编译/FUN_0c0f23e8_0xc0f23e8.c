//  @ 0xc0f23e8  (thumb)

void FUN_0c0f23e8(int param_1)

{
  int *piVar1;
  
  if (cRam200bb270 == '\0') {
    cRam200bb270 = '\x01';
    func_0x0c09bc3c(uRam200ba4d8,0x200bb3d0,&UNK_0c1749dd);
  }
  piVar1 = (int *)func_0x0c071170(0xc);
  if (piVar1 != (int *)0x0) {
    piVar1[2] = param_1;
    func_0x0c06b56e(0x200a141c);
    *piVar1 = (int)piRam200a13c0;
    piVar1[1] = 0x200a13c0;
    piRam200a13c0[1] = (int)piVar1;
    piRam200a13c0 = piVar1;
    func_0x0c03cc28(0x200a141c);
    func_0x0c09ba60(0x200bb3d0);
  }
  return;
}


