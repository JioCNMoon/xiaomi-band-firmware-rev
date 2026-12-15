// FUN_0c746468 @ 0xc746468  (thumb)

void FUN_0c746468(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_20;
  
  if (iRam2010d020 == 0) {
    iRam2010d020 = func_0x0c596910(0x20);
    if (iRam2010d020 == 0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9b54,0x2cc872f0,0x2cc52434);
      return;
    }
  }
  iVar2 = iRam2010d020;
  uVar1 = FUN_0c735dec(&UNK_0c7466a9,iRam2010d020);
  iVar3 = iRam2010d020;
  *(undefined4 *)(iVar2 + 0x10) = uVar1;
  iVar2 = *(int *)(iVar3 + 0x10);
  uVar1 = (**(code **)(iVar2 + 0x18))(iVar2,0,param_2);
  iVar2 = iRam2010d020;
  *(undefined4 *)(iVar3 + 0x18) = uVar1;
  iVar3 = *(int *)(iVar2 + 0x10);
  uVar1 = (**(code **)(iVar3 + 0x58))(iVar3,0,param_2);
  iVar3 = iRam2010d020;
  *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  *(undefined4 *)(iVar3 + 4) = param_2;
  uVar1 = func_0x0c596910(0x58);
  *(undefined4 *)(iVar3 + 0xc) = uVar1;
  uRam2010d01c = FUN_0ca41974(0x2cc86ff4);
  uRam2010d018 = FUN_0ca41974(0x2cc87324);
  uRam2010d014 = FUN_0ca41974(0x2cc87340);
  uRam2010d010 = FUN_0ca41974(0x2cc87360);
  iVar2 = iRam2010d020;
  if (iRam2010d020 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9b30,0x2cc872f0,0x2cc52434);
    goto FUN_0c745fc0;
  }
  iVar3 = *(int *)(iRam2010d020 + 0x10);
  if (iVar3 == 0) {
    *(undefined1 *)(iRam2010d020 + 0x14) = 0;
    iVar4 = 0;
  }
  else if (*(int *)(iRam2010d020 + 0x18) == 0) {
    *(undefined1 *)(iRam2010d020 + 0x14) = 0;
LAB_0c746520:
    iVar4 = *(int *)(iVar2 + 0x1c);
    if (iVar4 != 0) {
      (**(code **)(iVar3 + 0xc))();
      iVar4 = func_0x0c596428(**(undefined4 **)(iRam2010d020 + 0x1c));
      if (iVar4 != 0) {
        iVar4 = 1;
      }
    }
  }
  else {
    (**(code **)(iVar3 + 0xc))();
    iVar4 = func_0x0c596428(**(undefined4 **)(iRam2010d020 + 0x18));
    iVar3 = iRam2010d020;
    if (iVar4 != 0) {
      iVar4 = 1;
    }
    *(char *)(iVar2 + 0x14) = (char)iVar4;
    iVar2 = iVar3;
    if (iVar3 == 0) {
      iVar4 = 0;
    }
    else {
      iVar3 = *(int *)(iVar3 + 0x10);
      if (iVar3 != 0) goto LAB_0c746520;
      iVar4 = 0;
    }
  }
  *(char *)(iVar2 + 0x15) = (char)iVar4;
FUN_0c745fc0:
  if (iRam2010d020 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9b20,0x2cc872f0,0x2cc52434);
  }
  else {
    iVar2 = *(int *)(iRam2010d020 + 4);
    if (iVar2 != 0) {
      iVar3 = iRam2010d020;
      if (*(int *)(iRam2010d020 + 8) != 0) {
        func_0x0c597748(*(int *)(iRam2010d020 + 8));
        iVar3 = iRam2010d020;
        iVar2 = *(int *)(iRam2010d020 + 4);
        *(undefined4 *)(iRam2010d020 + 8) = 0;
      }
      uVar1 = FUN_0c889960(iVar2);
      *(undefined4 *)(iVar3 + 8) = uVar1;
      FUN_0c889fb8(*(undefined4 *)(iRam2010d020 + 8),uRam2010d01c,1,0,0);
      uVar1 = FUN_0c889fc8(*(undefined4 *)(iRam2010d020 + 8));
      FUN_0c5f9860(uVar1,0xffffff);
      FUN_0c88997c(*(undefined4 *)(iRam2010d020 + 8),0x200e09b0);
      FUN_0c88b598(*(undefined4 *)(iRam2010d020 + 8),0);
      FUN_0c88b660(*(undefined4 *)(iRam2010d020 + 8),8);
      FUN_0c88a07c(*(undefined4 *)(iRam2010d020 + 8),0x78,0x188);
      func_0x0c5964b8(*(undefined4 *)(iRam2010d020 + 8),0x1000);
      uStack_20 = 0xa8;
      FUN_0c88a05c(*(undefined4 *)(iRam2010d020 + 8),0x90,&uStack_20);
      func_0x0c596f00(*(undefined4 *)(iRam2010d020 + 8),8,0);
      func_0x0c595d88(*(undefined4 *)(iRam2010d020 + 8),0x20,0);
      FUN_0c8899d8(*(undefined4 *)(iRam2010d020 + 8));
    }
  }
  return;
}


