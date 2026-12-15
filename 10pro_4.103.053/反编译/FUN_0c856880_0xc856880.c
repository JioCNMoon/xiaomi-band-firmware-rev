// FUN_0c856880 @ 0xc856880  (thumb)

void FUN_0c856880(void)

{
  undefined1 auStack_2ec [60];
  undefined4 uStack_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_18;
  
  if ((iRam2011661c == 0) || (iRam20116618 == 0)) {
    uStack_18 = 0x2cdf5eb8;
    FUN_0ca4ef40(6,0,0x2ccbd640,0x2ccbe0f8);
    return;
  }
  uStack_18 = 0x2cdf5eb8;
  FUN_0ca4ef40(6,0,0x2cc49338,0x2ccbe0f8);
  if ((iRam2011661c != 0) && (iRam20116618 != 0)) {
    uStack_2b0 = *(undefined4 *)(iRam20116618 + 8);
    uStack_2ac = 0;
    FUN_0c34ba98(iRam2011661c,auStack_2ec,0x45);
    return;
  }
  return;
}


