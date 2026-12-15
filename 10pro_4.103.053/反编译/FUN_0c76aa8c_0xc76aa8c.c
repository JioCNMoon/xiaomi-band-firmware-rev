// FUN_0c76aa8c @ 0xc76aa8c  (thumb)

undefined4 FUN_0c76aa8c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined1 auStack_1d0 [312];
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_18;
  
  if ((param_1 - 9U < 2) &&
     (uStack_18 = param_4, iVar1 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc529c0,0x2cc83168,0),
     iVar1 != 0)) {
    uVar2 = FUN_0c1ff808(iVar1,0x2cc8317c);
    iVar3 = FUN_0c200264();
    if (iVar3 == 0) {
      FUN_0c1feff0(iVar1);
      return 0;
    }
    iVar3 = FUN_0c200248(uVar2);
    FUN_0c1feff0(iVar1);
    if (iVar3 != 0) {
      func_0x0c596e18(&uStack_1f8,0,0x28,uStack_18);
      iVar1 = func_0x0c596e18(auStack_1d0,0,0x1c0);
      *(int *)(iVar1 + 0x130) = param_1;
      uStack_98 = uStack_1f8;
      uStack_94 = uStack_1f4;
      uStack_90 = uStack_1f0;
      uStack_8c = uStack_1ec;
      uStack_88 = uStack_1e8;
      uStack_84 = uStack_1e4;
      uStack_80 = uStack_1e0;
      uStack_7c = uStack_1dc;
      uStack_78 = uStack_1d8;
      uStack_74 = uStack_1d4;
      FUN_0c796820(0x3a,0,0,0,iVar1);
      return 1;
    }
  }
  return 0;
}


