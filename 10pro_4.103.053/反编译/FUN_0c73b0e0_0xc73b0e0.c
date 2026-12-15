// FUN_0c73b0e0 @ 0xc73b0e0  (thumb)

void FUN_0c73b0e0(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0ca4ef40(6,0,0x2cc85b0c,0x2cc87ddc,0x2cdd8f50);
  if (param_2 != 0) {
    uRam2010cb50 = 0;
    iRam2010cb48 = FUN_0c733518();
    if (iRam2010cb48 != 0) {
      puRam2010cb4c = (undefined4 *)(**(code **)(iRam2010cb48 + 0x20))(iRam2010cb48,0,param_2,0);
      if ((iRam2010cb48 != 0) && (puRam2010cb4c != (undefined4 *)0x0)) {
        (**(code **)(iRam2010cb48 + 0x1c))(iRam2010cb48);
        piVar1 = (int *)func_0x0c595db0(*puRam2010cb4c);
        if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
          uVar2 = FUN_0c889960(param_2);
          uVar3 = FUN_0ca41974(0x2cc89380);
          FUN_0c889fb8(uVar2,uVar3,1,0,0);
          FUN_0c88997c(uVar2,0x200dfcb0);
          FUN_0c8899d8(uVar2);
          uRam2010cb50 = 1;
          return;
        }
      }
    }
    uVar2 = FUN_0ca41974(0x2cc89380);
    FUN_0c5f96d8(param_2,uVar2,1,0,0);
    uVar2 = func_0x0c5965a8(param_2);
    func_0x0c5963e8(uVar2,0x2cc85b28);
    func_0x0c597290(uVar2,2,0,0x98);
    uVar3 = func_0x0c597170(param_2);
    func_0x0c596248(uVar3,0x172,0x30);
    uVar4 = FUN_0c909348(0x20119f8c);
    func_0x0c595d58(uVar3,uVar4,0);
    func_0x0c595b38(uVar3,2,0);
    uVar4 = FUN_0ca41974(0x2cc85b54);
    func_0x0c595c20(uVar3,uVar4);
    func_0x0c596ca0(uVar3,3);
    func_0x0c596ac8(uVar3,uVar2,0xe,0,0x10);
    uRam2010cb50 = 1;
  }
  return;
}


