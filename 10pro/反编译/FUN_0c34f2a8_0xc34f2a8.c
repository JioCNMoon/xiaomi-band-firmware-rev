// FUN_0c34f2a8 @ 0xc34f2a8  (thumb)

undefined4 FUN_0c34f2a8(uint param_1,int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (1 < param_1) {
    return 0xfffffffe;
  }
  uVar1 = basketball(0x408);
  if (param_1 == 0) {
    if ((int)(uVar1 << 0x1b) < 0) {
      if (param_2 == 0) {
        FUN_0c34eb64(0x408,uVar1 & 0xffef);
        return 0;
      }
    }
    else if (param_2 == 0) {
      return 0xffffffff;
    }
    uVar2 = basketball(0x426);
    FUN_0c34eb64(0x426,0);
    FUN_0c34eb64(0x408,uVar1 & 0xffef);
    FUN_0c34eb64(0x408,uVar1 & 0xffef | 0xa00);
    free_sparring(0x96);
    FUN_0c34eb64(0x426,uVar2);
  }
  else {
    if ((int)(uVar1 << 0x1b) < 0) {
      if (param_2 == 0) {
        return 0xffffffff;
      }
      uVar3 = uVar1 & 0xffff | 0x10;
    }
    else {
      uVar3 = uVar1 & 0xffff | 0x10;
      if (param_2 == 0) {
        FUN_0c34eb64(0x408,uVar3);
        return 0;
      }
    }
    uVar2 = basketball(0x428);
    FUN_0c34eb64(0x428,0);
    FUN_0c34eb64(0x408,uVar3);
    FUN_0c34eb64(0x408,uVar1 & 0xffff | 0x510);
    free_sparring(0x96);
    FUN_0c34eb64(0x428,uVar2);
  }
  return 0;
}


