// detail_img @ 0xc120598  (thumb)

void detail_img(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_e8 [204];
  char cStack_1c;
  
  func_0x0c06b0e8(4,0x2c651477,0x2c65395a,cRam200bd5a0);
  if (param_1 != 0) {
    func_0x0c06b0e8(4,0x2c6514ac,0x2c65395a,cRam200bd454);
    if (cRam200bd27c == '\0') {
      func_0x0c4349c0(auStack_e8,0,0xd0);
      iVar1 = func_0x0c452d58(auStack_e8);
      if (iVar1 < 0) {
        func_0x0c06b0e8(3,0x2c650961,0x2c65395a,0x2c6512ea);
        func_0x0c06b0e8(4,0x2c65131f,0x2c65395a);
      }
      func_0x0c06b0e8(4,0x2c651335,0x2c65395a,cStack_1c);
      if ((cStack_1c == '\0') || (cRam200a19e9 == '\0')) {
        if (*(char *)(param_1 + 1) != '\x01') {
          return;
        }
        iVar1 = FUN_0c11f9fc(0x200bd17c,10,0);
        if (-1 < iVar1) {
          return;
        }
        func_0x0c06b0e8(3,0x2c650961,0x2c65395a,0x2c6515e6);
        uVar2 = 0x2c651621;
      }
      else {
        func_0x0c06b0e8(4,0x2c651535,0x2c65395a,1);
        if (*(char *)(param_1 + 1) != '\x01') {
          return;
        }
        if (cRam200bd5a0 != '\0') {
          return;
        }
        cRam200bd5a0 = *(char *)(param_1 + 1);
        func_0x0c06b0e8(4,0x2c65155c,0x2c65395a);
        iVar1 = FUN_0c11f9fc(0x200bd21c,0x16,0);
        if (-1 < iVar1) {
          return;
        }
        func_0x0c06b0e8(3,0x2c650961,0x2c65395a,0x2c651584);
        uVar2 = 0x2c6515c2;
      }
      func_0x0c06b0e8(3,uVar2,0x2c65395a);
    }
    else if (cRam200bd454 == '\0') {
      if (*(char *)(param_1 + 1) == '\x01') {
        func_0x0c06b0e8(4,0x2c6514cf,0x2c65395a);
        bRam200bd27e = bRam200bd27e + 1;
      }
      if (*(char *)(param_1 + 1) == '\0') {
        func_0x0c06b0e8(4,0x2c6514ec,0x2c65395a);
        bRam200bd27d = bRam200bd27d + 1;
      }
      if ((4 < bRam200bd27e) && (4 < bRam200bd27d)) {
        func_0x0c06b0e8(4,0x2c65150a,0x2c65395a);
        cRam200bd454 = '\x01';
        bRam200bd27e = 0;
        bRam200bd27d = 0;
      }
    }
  }
  return;
}


