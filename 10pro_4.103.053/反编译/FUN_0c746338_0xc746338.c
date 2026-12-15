// FUN_0c746338 @ 0xc746338  (thumb)

void FUN_0c746338(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  if (param_2 != 0x12) {
    return;
  }
  if (iRam2010d020 == 0) {
    uStack_18 = 0x2cc52434;
    uStack_20 = 0x2cdd9a8c;
    uStack_1c = 0x2cc872f0;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  }
  else if (*(int *)(iRam2010d020 + 4) != 0) {
    uRam2010d01c = FUN_0ca41974(0x2cc86ff4);
    uRam2010d018 = FUN_0ca41974(0x2cc87324);
    uRam2010d014 = FUN_0ca41974(0x2cc87340);
    uRam2010d010 = FUN_0ca41974(0x2cc87360);
    if (iRam2010d020 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9b20,0x2cc872f0,0x2cc52434);
    }
    else {
      iVar1 = *(int *)(iRam2010d020 + 4);
      if (iVar1 != 0) {
        iVar3 = iRam2010d020;
        if (*(int *)(iRam2010d020 + 8) != 0) {
          func_0x0c597748(*(int *)(iRam2010d020 + 8));
          iVar3 = iRam2010d020;
          iVar1 = *(int *)(iRam2010d020 + 4);
          *(undefined4 *)(iRam2010d020 + 8) = 0;
        }
        uVar2 = FUN_0c889960(iVar1);
        *(undefined4 *)(iVar3 + 8) = uVar2;
        FUN_0c889fb8(*(undefined4 *)(iRam2010d020 + 8),uRam2010d01c,1,0,0);
        uVar2 = FUN_0c889fc8(*(undefined4 *)(iRam2010d020 + 8));
        FUN_0c5f9860(uVar2,0xffffff);
        FUN_0c88997c(*(undefined4 *)(iRam2010d020 + 8),0x200e09b0);
        FUN_0c88b598(*(undefined4 *)(iRam2010d020 + 8),0);
        FUN_0c88b660(*(undefined4 *)(iRam2010d020 + 8),8);
        FUN_0c88a07c(*(undefined4 *)(iRam2010d020 + 8),0x78,0x188);
        func_0x0c5964b8(*(undefined4 *)(iRam2010d020 + 8),0x1000);
        uStack_20 = 0xa8;
        uStack_1c = 0xf0;
        FUN_0c88a05c(*(undefined4 *)(iRam2010d020 + 8),0x90,&uStack_20);
        func_0x0c596f00(*(undefined4 *)(iRam2010d020 + 8),8,0);
        func_0x0c595d88(*(undefined4 *)(iRam2010d020 + 8),0x20,0);
        FUN_0c8899d8(*(undefined4 *)(iRam2010d020 + 8));
      }
    }
    return;
  }
  return;
}


