// FUN_0c4d9cf6 @ 0xc4d9cf6  (thumb)

void FUN_0c4d9cf6(int param_1,int param_2,undefined4 param_3)

{
  uint uVar1;
  code *pcVar2;
  
  func_0x0c4c83f8(param_1,param_3);
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0c130d20(3,0x2cbb8ffc,0x2cb7aa24,0x2cd2a230);
  }
  else {
    uVar1 = *(int *)(param_2 + 2) - 1;
    if (uVar1 < 0x17) {
      if ((cRam20114bc9 != '\0') && (-1 < (int)((0x423U >> (uVar1 & 0xff)) << 0x1f))) {
        FUN_0c130d20(3,0x2cbb9030,0x2cb7aa24,0x2cd2a230);
        return;
      }
      pcVar2 = *(code **)(uVar1 * 4 + 0x2cd2a5e0);
      if (pcVar2 != (code *)0x0) {
        (*pcVar2)(param_1,param_2);
      }
    }
    else {
      FUN_0c130d20(3,0x2cbb9014,0x2cb7aa24,0x2cd2a230,*(int *)(param_2 + 2));
    }
  }
  return;
}


