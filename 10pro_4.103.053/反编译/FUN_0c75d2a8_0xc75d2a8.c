// FUN_0c75d2a8 @ 0xc75d2a8  (thumb)

void FUN_0c75d2a8(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if (piRam2010d838 == (int *)0x0) {
    piRam2010d838 = (int *)func_0x0c596910(0x1c);
    if (piRam2010d838 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb218,0x2cc89fc8,0x2cc52434);
      return;
    }
  }
  piVar4 = piRam2010d838;
  iVar2 = FUN_0c739d70(0xc75cffd,0);
  piVar1 = piRam2010d838;
  piVar4[2] = iVar2;
  iVar2 = piVar1[2];
  iVar2 = (**(code **)(iVar2 + 0x54))(iVar2,0,param_2);
  piVar4 = piRam2010d838;
  piVar1[3] = iVar2;
  iVar2 = piVar4[2];
  iVar2 = (**(code **)(iVar2 + 0x50))(iVar2,0,param_2);
  piVar1 = piRam2010d838;
  piVar4[4] = iVar2;
  iVar2 = piVar1[2];
  iVar2 = (**(code **)(iVar2 + 0x44))(iVar2,0,param_2);
  piVar4 = piRam2010d838;
  piVar1[5] = iVar2;
  *piVar4 = param_2;
  uRam2010d82c = FUN_0ca41974(0x2cc52d84);
  uRam2010d830 = FUN_0ca41974(0x2cc89fe8);
  uRam2010d834 = FUN_0ca41974(0x2cc8a000);
  uRam2010d820 = FUN_0ca41974(0x2cc85728);
  uRam2010d824 = FUN_0ca41974(0x2cc8a020);
  uRam2010d828 = FUN_0ca41974(0x2cc8a03c);
  if (piRam2010d838 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb264,0x2cc89fc8,0x2cc52434);
  }
  FUN_0c75cad8();
  if (piRam2010d838 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cddb1f8,0x2cc89fc8,0x2cc52434);
  }
  else {
    iVar2 = *piRam2010d838;
    if (iVar2 != 0) {
      piVar4 = piRam2010d838;
      if (piRam2010d838[1] != 0) {
        func_0x0c597748(piRam2010d838[1]);
        piVar4 = piRam2010d838;
        iVar2 = *piRam2010d838;
        piRam2010d838[1] = 0;
      }
      iVar2 = FUN_0c889960(iVar2);
      piVar1 = piRam2010d838;
      piVar4[1] = iVar2;
      iVar2 = piVar1[1];
      uVar3 = FUN_0ca41974(0x2cc88fc4);
      FUN_0c889fb8(iVar2,uVar3,1,0,0);
      uVar3 = FUN_0c889fc8(piRam2010d838[1]);
      FUN_0c5f9860(uVar3,0xffffff);
      FUN_0c88997c(piRam2010d838[1],0x200e2830);
      FUN_0c88b598(piRam2010d838[1],0);
      FUN_0c88b660(piRam2010d838[1],8);
      FUN_0c88a07c(piRam2010d838[1],0x78,0x188);
      func_0x0c5964b8(piRam2010d838[1],0x1000);
      uStack_24 = 0xf0;
      uStack_28 = 0xa8;
      FUN_0c88a05c(piRam2010d838[1],0x90,&uStack_28);
      func_0x0c596f00(piRam2010d838[1],8,0);
      func_0x0c595d88(piRam2010d838[1],0x20,0);
      FUN_0c8899d8(piRam2010d838[1]);
    }
  }
  *(undefined1 *)(piRam2010d838 + 6) = 1;
  return;
}


