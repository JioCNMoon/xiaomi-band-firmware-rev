// FUN_0c3d426c @ 0xc3d426c  (thumb)

void FUN_0c3d426c(int param_1,uint param_2)

{
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c75213b,0x2c69dc67,0x2c7544db);
  }
  else {
    if (param_2 == 0) {
      param_2 = 1000;
    }
    if (param_2 <= *(uint *)(param_1 + 0x18)) {
      *(uint *)(param_1 + 0x18) = param_2;
    }
  }
  return;
}


