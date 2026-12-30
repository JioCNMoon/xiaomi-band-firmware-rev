// FUN_0c344040 @ 0xc344040  (thumb)

undefined4 FUN_0c344040(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if (param_2 < 1) {
    uVar2 = 0xffffffff;
  }
  else {
    iVar1 = func_0x0c434888(*param_3);
    uVar3 = iVar1 + 1;
    iVar1 = FUN_0c071170(uVar3);
    if (iVar1 == 0) {
      iVar1 = FUN_0c3413d0(3);
      if (iVar1 == 0) {
        return 0;
      }
      FUN_0c06b0e8(3,0x2c6ffce7);
    }
    else {
      func_0x0c4349f0(iVar1,*param_3,uVar3);
      (**(code **)(iRam200d55ec + 0x14))
                (uRam200d55e4,*param_3,uVar3 & 0xff,*(code **)(iRam200d55ec + 0x14),param_4);
      FUN_0c070790(iVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}


