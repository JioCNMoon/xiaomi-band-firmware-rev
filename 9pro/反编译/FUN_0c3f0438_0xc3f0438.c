// FUN_0c3f0438 @ 0xc3f0438  (thumb)

undefined4 FUN_0c3f0438(float param_1)

{
  undefined4 uVar1;
  
  if ((!NAN(param_1)) &&
     (param_1 = ABS(param_1), param_1 == 3.4028235e+38 || param_1 < 3.4028235e+38 != NAN(param_1)))
  {
    uVar1 = FUN_0c3efcac();
    return uVar1;
  }
  return 0x7fc00000;
}


