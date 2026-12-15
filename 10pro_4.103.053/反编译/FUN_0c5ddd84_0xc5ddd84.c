// FUN_0c5ddd84 @ 0xc5ddd84  (thumb)

void FUN_0c5ddd84(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  
  if (param_2 != 0x2cdbc214) {
    return;
  }
  if (param_3 == 0) {
    FUN_0ca4ef40(6,0,0x2cc3d774,0x2cc3d6e0);
    FUN_0cb014ec(param_1);
    if (*(char *)(param_1 + 0x2c) == '\0') {
      *(undefined1 *)(param_1 + 0x2e) = 1;
    }
    else if (*(byte *)(param_1 + 0x2e) < 2) {
      uVar1 = FUN_0cb01af0();
      FUN_0cb01af8(0xc5dd7a9);
      FUN_0c54f0a8(param_1,0x2cd93e0c,0x19,400000,0);
      FUN_0ca4ef40(6,0,0x2cc3d714,0x2cc3d6e0,uVar1);
      *(undefined1 *)(param_1 + 0x2e) = 2;
    }
  }
  return;
}


