// FUN_0c987e1c @ 0xc987e1c  (thumb)

undefined4 FUN_0c987e1c(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_50 [64];
  
  FUN_0ca4ef40(7,0,0x2ccf05b0,*(undefined4 *)(iRam200b8060 + 0x34));
  FUN_0c279b1c(param_1 + 0x30c);
  uVar1 = FUN_0ca45e9c();
  FUN_0ca46938(auStack_50,0x40,0x2ccf05d8,uVar1,*(undefined4 *)(iRam200b8060 + 0x34));
  iVar3 = param_1 + 0xf0;
  FUN_0ca454fc(*(undefined4 *)(param_1 + 0x308),auStack_50);
  iVar2 = FUN_0c27ec14(iVar3,param_1,0);
  if (iVar2 == 0) {
    iVar2 = FUN_0c27ed6c(param_1,*(undefined4 *)(param_1 + 0x98));
    if (iVar2 == 0) {
      iVar2 = FUN_0c27b974(param_1,0xc987f09,&UNK_0c987f65);
      if (iVar2 == 0) {
        FUN_0c278684(iVar3);
      }
      else {
        uVar1 = FUN_0c27aecc(iVar2,iVar2);
        FUN_0ca4ef40(3,0,0x2ccf0628,uVar1);
      }
    }
    else {
      uVar1 = FUN_0c27aecc();
      FUN_0ca4ef40(3,0,0x2ccf0608,uVar1);
    }
  }
  else {
    uVar1 = FUN_0c27aecc();
    FUN_0ca4ef40(3,0,0x2ccf05e8,uVar1);
  }
  FUN_0c27b90c(iVar3);
  FUN_0c279b1c(param_1 + 0x31c);
  FUN_0ca4ef40(3,0,0x2ccf0648);
  return 0;
}


