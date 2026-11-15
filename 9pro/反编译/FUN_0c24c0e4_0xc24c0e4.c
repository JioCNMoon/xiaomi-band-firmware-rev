//  @ 0xc24c0e4  (thumb)

void FUN_0c24c0e4(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (*(int *)(param_1 + 0xc) == 1) {
    uVar1 = *(ushort *)(*(int *)(param_1 + 4) + 0x20);
    uRam200cc814 = 1;
    uVar2 = uVar1 & 1;
    if ((uVar1 & 1) == 0) {
      func_0x0c417d44(0x2c6ac83b,uVar2);
      if (cRam200bd3aa == '\0') {
        func_0x0c06b0e8(6,0x2c6acca9,0x2c6ac857,0x2c6ada37);
        return;
      }
      func_0x0c43566c(uVar2);
      func_0x0c06b0e8(6,0x2c6acc7e,0x2c6ac857,0x2c6ada37);
    }
    else {
      func_0x0c4349c0(auStack_3c,0,0x2c);
      uStack_38 = 0x160020;
      func_0x0c3ca7b4(auStack_3c);
    }
    destroyPage();
  }
  return;
}


