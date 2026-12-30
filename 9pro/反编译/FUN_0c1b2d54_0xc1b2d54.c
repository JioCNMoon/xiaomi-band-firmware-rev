// FUN_0c1b2d54 @ 0xc1b2d54  (thumb)

void FUN_0c1b2d54(int param_1)

{
  undefined4 uVar1;
  undefined1 uVar2;
  
  if (*(char *)(param_1 + 0x14) == '\0') {
    uVar2 = 1;
  }
  else {
    if (1 < *(byte *)(param_1 + 0x16)) {
      return;
    }
    uVar1 = FUN_0c4b37c8();
    FUN_0c4b37d0(&UNK_0c236a55);
    FUN_0c18795c(param_1,0x2c5eba9c,0x19,200000,0);
    FUN_0c06b0e8(6,0x2c67ae4f,0x2c67b098,uVar1);
    uVar2 = 2;
  }
  *(undefined1 *)(param_1 + 0x16) = uVar2;
  return;
}


