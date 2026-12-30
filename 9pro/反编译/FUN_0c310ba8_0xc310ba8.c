// FUN_0c310ba8 @ 0xc310ba8  (thumb)

undefined4 FUN_0c310ba8(int param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (param_2 < 2) {
    if (param_2 == 0) {
      return 0;
    }
  }
  else if (param_2 != 3) {
    return 0;
  }
  if ((*(byte *)(param_1 + 5) & 0xc0) == 0) {
    uVar1 = 3;
  }
  else if ((*(byte *)(param_1 + 5) & 0xc0) == 0x40) {
    uVar1 = 2;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


