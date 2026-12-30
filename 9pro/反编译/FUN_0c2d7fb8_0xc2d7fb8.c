// FUN_0c2d7fb8 @ 0xc2d7fb8  (thumb)

void FUN_0c2d7fb8(int param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined4 extraout_r1;
  int iVar2;
  int aiStack_40 [4];
  int iStack_30;
  undefined4 uStack_2c;
  undefined1 auStack_28 [16];
  
  FUN_0c06b0e8(6,0x2c6e2b62,param_1,param_2);
  if (param_1 == 0) {
    uRam200d0680 = num_connects(0);
    FUN_0c03b094(4,0x200d0670);
    uVar1 = uRam200d0680;
  }
  else {
    FUN_0c03b094(4,aiStack_40);
    iVar2 = aiStack_40[0] - iRam200d0670;
    func_0x0c4349c0(auStack_28,0,0x10);
    iStack_30 = param_1;
    uStack_2c = param_2;
    loadBinaryValue(0xd,extraout_r1,(undefined4)uRam200d0680,uRam200d0680._4_4_,iVar2,&iStack_30,6);
    uVar1 = CONCAT44(uRam200d0680._4_4_,(undefined4)uRam200d0680);
  }
  uRam200d0680._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
  uRam200d0680._0_4_ = (undefined4)uVar1;
  return;
}


