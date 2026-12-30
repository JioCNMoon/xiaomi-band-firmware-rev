// FUN_0c4c9668 @ 0xc4c9668  (thumb)

int FUN_0c4c9668(uint param_1)

{
  int iVar1;
  uint unaff_r5;
  
  param_1 = param_1 | unaff_r5;
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cbb4358,0x2cb7aa24,0x2cd27a1c);
    iVar1 = -1;
  }
  else {
    iVar1 = CURLOPT_PRE_PROXY(0x20114328,*(undefined2 *)(param_1 + 0xc),param_1);
    if (iVar1 == 0) {
      if (iRam2011448c != 0) {
        iRam2011448c = iRam2011448c + -1;
        return 0;
      }
      FUN_0c130d20(4,0x2cbb42e8,0x2cb7aa24,0x2cd278a8);
      return 0;
    }
    FUN_0c130d20(3,0x2cbb4378,0x2cb7aa24,0x2cd27a1c,iVar1,*(undefined2 *)(param_1 + 0xc),param_1);
    FUN_0c4c6dcc(*(undefined2 *)(param_1 + 0xc));
  }
  return iVar1;
}


