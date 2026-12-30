// FUN_0c17d88c @ 0xc17d88c  (thumb)

uint FUN_0c17d88c(uint param_1,int param_2)

{
  int iVar1;
  uint auStack_1c [4];
  
  if (param_2 == 0) {
    if (param_1 < 0x80) {
      if (param_1 - 0x61 < 0x1a) {
        return param_1 - 0x20;
      }
    }
    else {
      iVar1 = FUN_0c1804e8(auStack_1c,param_1,0);
      if ((iVar1 == 1) && (0x7f < auStack_1c[0])) {
        return auStack_1c[0];
      }
    }
  }
  else if (param_1 < 0x80) {
    if (param_1 - 0x41 < 0x1a) {
      param_1 = param_1 + 0x20;
    }
  }
  else {
    FUN_0c1804e8(auStack_1c,param_1,2);
    param_1 = auStack_1c[0];
  }
  return param_1;
}


