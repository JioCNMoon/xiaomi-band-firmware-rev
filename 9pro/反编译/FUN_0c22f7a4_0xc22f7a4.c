// FUN_0c22f7a4 @ 0xc22f7a4  (thumb)

undefined1 FUN_0c22f7a4(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a457c,0x2c67de8d);
  }
  else {
    if (*(char *)(param_1 + 0xd) == '\0') {
      if (*(int *)(param_1 + 4) != 0) {
        return *(undefined1 *)(*(int *)(param_1 + 4) + 0x19);
      }
      uVar1 = 0x2c6a0156;
    }
    else {
      if (*(int *)(param_1 + 8) != 0) {
        return *(undefined1 *)(*(int *)(param_1 + 8) + 0xbd);
      }
      uVar1 = 0x2c76f474;
    }
    FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6a457c,uVar1);
  }
  return 0;
}


