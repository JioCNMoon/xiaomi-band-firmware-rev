// FUN_0c374758 @ 0xc374758  (thumb)

void FUN_0c374758(void)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c3778e0();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc07bd4,0x2cda27bc,0x152);
    return;
  }
  uStack_28 = uRam2cda2858;
  uStack_24 = uRam2cda285c;
  uStack_20 = uRam2cda2860;
  uStack_1c = uRam2cda2864;
  iVar2 = iRam201032ac;
  if ((iRam201032ac != 0) || (iVar2 = FUN_0c3742ac(), iVar2 != 0)) {
    (**(code **)(*(int *)(iVar2 + 0x1050) + 0x40))(0,iVar1,&uStack_28);
  }
  return;
}


