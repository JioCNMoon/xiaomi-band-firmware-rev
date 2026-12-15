// FUN_0c745c00 @ 0xc745c00  (thumb)

void FUN_0c745c00(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 != 0x12) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc872ac,0x2cc87ddc,0x2cdd9994);
  if (iRam2010d00c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9994,0x2cc87264,0x2cc52434);
  }
  else {
    uRam2010d008 = FUN_0ca41974(0x2cc861dc);
    FUN_0c5f97ec(**(undefined4 **)(iRam2010d00c + 8));
    uVar2 = *(undefined4 *)(*(int *)(iRam2010d00c + 8) + 8);
    uVar1 = FUN_0ca41974(0x2cc861dc);
    FUN_0c5f77bc(uVar2,uVar1);
    func_0x0c596ac8((*(undefined4 **)(iRam2010d00c + 8))[2],**(undefined4 **)(iRam2010d00c + 8),0xe,
                    0,0);
  }
  return;
}


