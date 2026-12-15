// FUN_0c82becc @ 0xc82becc  (thumb)

void FUN_0c82becc(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    FUN_0ca4ef40(6,0,0x2ccb2120,0x2ccb1358,0x2cded05c);
    iRam20115780 = FUN_0c827008();
    if (iRam20115780 != 0) {
      (**(code **)(iRam20115780 + 0x1a0))(iRam20115780,0xc82beb9,param_2,0);
      (**(code **)(iRam20115780 + 0x1a4))(iRam20115780,0xc82bea5,param_2,0);
    }
    uRam2011578c = FUN_0c88e4f4();
    uVar1 = FUN_0c889960(param_2);
    uRam20115788 = uVar1;
    func_0x0c596e18(auStack_40,0,0x28);
    uStack_3c = 0xc82bc85;
    uStack_38 = 0xc82bd9d;
    puStack_28 = &UNK_0c82c129;
    puStack_34 = &UNK_0c82c01d;
    uStack_2c = 0xc82bc95;
    puStack_24 = &UNK_0c82c141;
    uVar2 = FUN_0ca41974(0x2ccb2140);
    FUN_0c889fb8(uVar1,uVar2,1,0,0);
    FUN_0c88997c(uVar1,auStack_40);
    func_0x0c5974f0(uVar1);
    FUN_0c88b598(uVar1,0);
    FUN_0c88b660(uVar1,4);
    func_0x0c596f60(uVar1,0,0);
    func_0x0c5964d0(uVar1,0xff0000,0);
    FUN_0c8899c0(uVar1);
    FUN_0c8899d8(uVar1);
    iVar3 = iRam20115784;
    if (iRam20115784 != 0) {
      iVar3 = *(int *)(iRam20115784 + 4);
    }
    FUN_0c889c18(uVar1,uRam2011577c,iVar3);
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccb20fc,0x2ccb1358,0x2cded05c);
  return;
}


