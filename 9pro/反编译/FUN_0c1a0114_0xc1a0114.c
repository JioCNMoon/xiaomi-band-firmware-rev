// FUN_0c1a0114 @ 0xc1a0114  (thumb)

void FUN_0c1a0114(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  if (*(char *)(param_1 + 0x44) == '\0') {
    FUN_0c19f5e8(*(undefined4 *)(param_1 + 4),0x2c646fbc,2);
    *(undefined1 *)(param_1 + 0x44) = 1;
  }
  uVar5 = 1;
  uVar6 = 0x13;
  uVar3 = 25000;
  uVar4 = 0;
  uVar1 = FUN_0c187a54(*(undefined4 *)(param_1 + 4));
  uVar2 = 0x200be404;
  *(undefined4 *)(param_1 + 0x18) = uVar1;
  *(undefined1 *)(param_1 + 0x42) = 1;
  if ((*(char *)(param_1 + 0x11) == '\0') ||
     (((cRam200be427 != '\x01' && (cRam200be428 != '\x01')) && (cRam200be429 != '\x01')))) {
    if (cRam200be41d != 0) {
      FUN_0c06b0e8(6,0x2c676631,0x2c6764e7,(int)cRam200be41d,uVar3,uVar4,uVar5,uVar6);
      return;
    }
    uVar1 = 0x2c67661f;
    uVar2 = 0;
  }
  else {
    uVar1 = 0x2c67660c;
  }
  FUN_0c06b0e8(6,uVar1,0x2c6764e7,uVar2,uVar3,uVar4,uVar5,uVar6);
  return;
}


