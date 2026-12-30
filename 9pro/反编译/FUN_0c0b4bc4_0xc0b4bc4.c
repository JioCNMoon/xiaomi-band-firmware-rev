// FUN_0c0b4bc4 @ 0xc0b4bc4  (thumb)

uint FUN_0c0b4bc4(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x118) & 4;
  if (uVar1 != 0) {
    if ((param_2 & ~*(uint *)(param_1 + 0x124)) == 0) {
      uVar1 = 0xffffd800;
      if ((*(uint *)(param_1 + 0x124) & ~param_2 & 0x8001) == 0) {
        uVar1 = 0;
      }
    }
    else {
      uVar1 = 0xffffd800;
    }
  }
  return uVar1;
}


