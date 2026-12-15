// FUN_0c642aa8 @ 0xc642aa8  (thumb)

undefined4 FUN_0c642aa8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_160;
  undefined1 auStack_154 [64];
  undefined1 auStack_114 [64];
  byte bStack_d4;
  undefined1 auStack_d3 [64];
  undefined1 auStack_93 [131];
  
  if (param_2 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    func_0x0c596e18(auStack_154,0,0x141);
    FUN_0ca4ecfc(auStack_154,param_2,0x40);
    FUN_0ca4ecfc(auStack_114,param_2 + 0x40);
    bStack_d4 = *(byte *)(param_2 + 0x102);
    if ((bStack_d4 & 0xfd) == 8) {
      FUN_0ca4ecfc(auStack_d3,param_2 + 0x1e6,0x40);
    }
    iVar1 = FUN_0c6428d0(param_1,param_2);
    if (iVar1 != 0) {
      FUN_0ca4ecfc(auStack_93,iVar1,0x80);
    }
    iVar1 = *(int *)(param_1 + 0x7c);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = (**(code **)(iVar1 + 0xc))(iVar1,auStack_154);
    }
    (**(code **)(*(int *)(param_1 + 0x6c) + 0x10))();
    uStack_160 = 0xffffffff;
    FUN_0c5f5820(param_1,5,&uStack_160);
  }
  return uVar2;
}


