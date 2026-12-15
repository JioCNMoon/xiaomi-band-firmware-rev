// FUN_0c73b9d0 @ 0xc73b9d0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c73b9d0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *unaff_r4;
  uint unaff_r6;
  char unaff_r7;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined *puStack_68;
  undefined *puStack_64;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (param_2 != 0) {
    return param_1;
  }
  if (unaff_r7 != '\0') {
    if (cRam2010cb94 != '\0') {
      cRam2010cb94 = 0;
      return 0x10;
    }
    if (iRam2010cb5c != 0) {
      func_0x0c5972e8(iRam2010cb5c,unaff_r7,*(undefined4 *)(unaff_r6 >> 0x11),
                      ((undefined4 *)(unaff_r6 >> 0x11))[1]);
      uRam2010cb60 = 0;
    }
    if ((iRam2010cb58 == 0) || (puRam2010cb64 == (undefined4 *)0x0)) {
      iRam2010cb68 = 0;
      func_0x0c596e18(0x2010cb6c,0,0x20);
    }
    else {
      (**(code **)(iRam2010cb58 + 0x1c))();
      iVar1 = func_0x0c595db0(*puRam2010cb64);
      iRam2010cb68 = iVar1;
      func_0x0c596e18(0x2010cb6c,0,0x20);
      iVar5 = iRam2010cb5c;
      if (iVar1 != 0) {
        if (*(int *)(iVar1 + 4) != 0) {
          func_0x0c596e18(auStack_70,0,0x28);
          uStack_6c = _FUN_0c73b9d0;
          puStack_68 = &UNK_0c73ba4d;
          uStack_5c = 0xc73b2f9;
          puStack_64 = &UNK_0c73bba1;
          uStack_58 = 0xc73b311;
          uStack_54 = _FUN_0c73b9e4;
          FUN_0c89e70c(iVar5,1);
          uRam2010cb60 = FUN_0c889960(iRam2010cb5c);
          FUN_0c88997c(uRam2010cb60,auStack_70);
          FUN_0c88b598(uRam2010cb60,0);
          uVar2 = uRam2010cb60;
          uVar3 = FUN_0ca41974(0x2cc85aec);
          FUN_0c889fb8(uVar2,uVar3,1,0,0);
          func_0x0c5964b8(uRam2010cb60,0x1000);
          func_0x0c596f00(uRam2010cb60,8,0);
          func_0x0c595d88(uRam2010cb60,0x20,0);
          iVar5 = iRam2010cb68;
          uVar2 = FUN_0c5f6ed4(uRam2010cb60);
          FUN_0c5f6f20(uVar2,*(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 8),0,0,0,0);
          func_0x0c5964b8(uVar2,0x10);
          FUN_0c5f7524(uVar2);
          iVar5 = FUN_0c5f7758(uVar2);
          if (iVar5 != 0) {
            iVar1 = FUN_0c87f16c();
            if (iVar1 != 0) {
              func_0x0c597708(iVar5,0x4000 / iVar1);
            }
            func_0x0c596248(iVar5,0x40);
          }
          FUN_0c73b6a8(uVar2);
          func_0x0c5974f0(uVar2);
          iVar5 = func_0x0c596fa0(uVar2);
          func_0x0c597748(uVar2);
          FUN_0c88a07c(uRam2010cb60,iVar5 / 2 + 0x38,0x188);
          iVar5 = FUN_0c8899d8(uRam2010cb60);
          return iVar5;
        }
      }
    }
    iVar5 = iRam2010cb5c;
    uVar2 = FUN_0ca41974(0x2cc85aec);
    iVar1 = FUN_0c5f96d8(iVar5,uVar2,1,0,0);
    iVar5 = iRam2010cb5c;
    if (iRam2010cb5c != 0) {
      uVar2 = func_0x0c5965a8(iRam2010cb5c);
      func_0x0c5963e8(uVar2,0x2cc85bf0);
      func_0x0c597290(uVar2,2,0,0xa4);
      uVar3 = func_0x0c597170(iVar5);
      func_0x0c596248(uVar3,0x144,0x30);
      uVar4 = FUN_0c909348(0x20119f8c);
      func_0x0c595d58(uVar3,uVar4,0);
      func_0x0c595b38(uVar3,2,0);
      uVar4 = FUN_0ca41974(0x2cc85b54);
      func_0x0c595c20(uVar3,uVar4);
      func_0x0c596ca0(uVar3,3);
      iVar1 = func_0x0c596ac8(uVar3,uVar2,0xe,0,0x18);
    }
    return iVar1;
  }
  *unaff_r4 = param_1;
  if (param_1 != 0) {
    iVar5 = (**(code **)(param_1 + 0x20))(param_1,0,unaff_r4[1]);
    unaff_r4[3] = iVar5;
  }
  iVar5 = FUN_0c73b7d8();
  *(undefined1 *)(unaff_r4 + 0xf) = 1;
  return iVar5;
}


