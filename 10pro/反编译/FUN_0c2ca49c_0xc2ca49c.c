// FUN_0c2ca49c @ 0xc2ca49c  (thumb)

void FUN_0c2ca49c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  uint extraout_r1;
  undefined1 uStack_18;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    if (1 < param_3 - 1U) {
      FUN_0c2be4d4(param_1,0x2cb503c8);
      if (((extraout_r1 & 0x1ffff) != 0) && (extraout_r1 != 0)) {
        *(undefined4 *)(extraout_r1 + 0xc4) = param_4;
        *(int *)(extraout_r1 + 0xc0) = param_3;
        *(undefined1 *)(extraout_r1 + 200) = uStack_18;
        *(uint *)(extraout_r1 + 8) = *(uint *)(extraout_r1 + 8) | 0x80;
        return;
      }
      return;
    }
    FUN_0c2c9ff8();
  }
  return;
}


