// FUN_0c747f00 @ 0xc747f00  (thumb)

void FUN_0c747f00(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (param_2 != 0x12) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc875b8,0x2cc87ddc,0x2cdd9ce4);
  if (iRam2010d058 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9ce4,0x2cc8755c,0x2cc52434);
  }
  else {
    uRam2010d054 = FUN_0ca41974(0x2cc87188);
    FUN_0c5f97ec(*(undefined4 *)(iRam2010d058 + 4));
    uVar2 = *(undefined4 *)(iRam2010d058 + 8);
    uVar1 = FUN_0ca41974(0x2cc87104);
    FUN_0c5f77bc(uVar2,uVar1);
    uVar2 = *(undefined4 *)(iRam2010d058 + 0xc);
    uVar1 = FUN_0ca41974(0x2cc87124);
    FUN_0c5f77bc(uVar2,uVar1);
    func_0x0c596ac8(*(undefined4 *)(iRam2010d058 + 8),*(undefined4 *)(iRam2010d058 + 4),0xe,0,0);
    func_0x0c596ac8(*(undefined4 *)(iRam2010d058 + 0xc),*(undefined4 *)(iRam2010d058 + 8),0xe,0,8);
  }
  return;
}


