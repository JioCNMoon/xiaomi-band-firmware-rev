// FUN_0c95e9e4 @ 0xc95e9e4  (thumb)

void FUN_0c95e9e4(int param_1,char *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  
  if (param_2 == (char *)0x0) {
    FUN_0ca4ef40(3,0,0x2cceac7c,0x2ce0df98,0x2cbd75b8);
  }
  else {
    if (*param_2 == '\0') {
      uVar1 = 5;
    }
    else {
      uVar1 = 4;
    }
    uVar2 = (uint)(*param_2 != '\0');
    *(undefined1 *)(param_1 + -0x2e) = uVar1;
    *(uint *)(param_1 + 0x18) = uVar2;
    if (*(uint *)(param_1 + 0x1c) != uVar2) {
      FUN_0ca4ef40(6,0,0x2ccec718,0x2ce0df98,0x2cbd75b8);
      FUN_0c95e8d4(param_1 + -0xa0);
      uVar2 = *(uint *)(param_1 + 0x18);
      *(uint *)(param_1 + 0x1c) = uVar2;
    }
    FUN_0ca4ef40(6,0,0x2cceacb4,0x2ce0df98,0x2cbd75b8,uVar2);
  }
  return;
}


