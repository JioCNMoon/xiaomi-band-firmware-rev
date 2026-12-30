// FUN_0c78435c @ 0xc78435c  (thumb)

void FUN_0c78435c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c787638();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc855dc,0x2cda0fd0,0x1a9);
    return;
  }
  uStack_20 = uRam2cda10a4;
  uStack_1c = uRam2cda10a8;
  uStack_18 = uRam2cda10ac;
  uStack_14 = uRam2cda10b0;
  iVar2 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar2 = FUN_0c784070(), iVar2 != 0)) {
    (**(code **)(*(int *)(iVar2 + 0x1050) + 0x48))(0,iVar1,&uStack_20);
  }
  return;
}


