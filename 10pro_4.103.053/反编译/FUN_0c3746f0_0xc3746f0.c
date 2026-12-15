// FUN_0c3746f0 @ 0xc3746f0  (thumb)

void FUN_0c3746f0(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c3776c0();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc07b9c,0x2cda2774,0x1bf);
    return;
  }
  uStack_20 = uRam2cda2848;
  uStack_1c = uRam2cda284c;
  uStack_18 = uRam2cda2850;
  uStack_14 = uRam2cda2854;
  iVar2 = iRam201032ac;
  if ((iRam201032ac != 0) || (iVar2 = FUN_0c3742ac(), iVar2 != 0)) {
    (**(code **)(*(int *)(iVar2 + 0x1050) + 0x40))(0,iVar1,&uStack_20);
  }
  return;
}


