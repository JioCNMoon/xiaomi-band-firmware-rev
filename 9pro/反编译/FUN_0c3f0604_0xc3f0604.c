// FUN_0c3f0604 @ 0xc3f0604  (thumb)

undefined4 FUN_0c3f0604(float param_1)

{
  undefined4 uVar1;
  
  if ((!NAN(param_1)) &&
     (param_1 = ABS(param_1), param_1 == 3.4028235e+38 || param_1 < 3.4028235e+38 != NAN(param_1)))
  {
    uVar1 = FUN_0c3efd34();
    return uVar1;
  }
  return 0x7fc00000;
}


