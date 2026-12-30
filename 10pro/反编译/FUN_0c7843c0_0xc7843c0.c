// FUN_0c7843c0 @ 0xc7843c0  (thumb)

void FUN_0c7843c0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c7877c4();
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cc85614,0x2cda1018,0x13c);
    return;
  }
  uStack_28 = uRam2cda10b4;
  uStack_24 = uRam2cda10b8;
  uStack_20 = uRam2cda10bc;
  uStack_1c = uRam2cda10c0;
  iVar2 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar2 = FUN_0c784070(), iVar2 != 0)) {
    (**(code **)(*(int *)(iVar2 + 0x1050) + 0x48))(0,iVar1,&uStack_28);
  }
  return;
}


