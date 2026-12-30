// on_create @ 0xc19fdc0  (thumb)

void on_create(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 0x11) == '\0') ||
     (((cRam200be427 != '\x01' && (cRam200be428 != '\x01')) && (cRam200be429 != '\x01')))) {
    iVar2 = (int)cRam200be41d;
    if (iVar2 == -1) {
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      uVar1 = 0x2c67652c;
      *(undefined4 *)(param_1 + 8) = 0;
    }
    else {
      if (iVar2 != 0) {
        *(int *)(param_1 + 0xc) = iVar2;
        *(undefined4 *)(param_1 + 8) = 0;
        func_0x0c06b0e8(6,0x2c676547,0x2c6764e7,(int)cRam200be41d);
        return;
      }
      *(undefined4 *)(param_1 + 8) = 0;
      *(undefined4 *)(param_1 + 0xc) = 10;
      uVar1 = 0x2c676539;
      *(undefined1 *)(param_1 + 0x10) = 1;
    }
  }
  else {
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 1;
    uVar1 = 0x2c67651f;
  }
  func_0x0c06b0e8(6,uVar1,0x2c6764e7);
  return;
}


