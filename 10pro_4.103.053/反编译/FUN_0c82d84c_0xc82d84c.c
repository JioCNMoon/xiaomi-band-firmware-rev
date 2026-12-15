// FUN_0c82d84c @ 0xc82d84c  (thumb)

void FUN_0c82d84c(void)

{
  int iVar1;
  int iVar2;
  int iStack_20;
  undefined4 uStack_1c;
  uint uStack_18;
  undefined4 uStack_14;
  
  iVar1 = func_0x0c597408();
  if (iVar1 == 0) {
    func_0x0c596c78(2,0x2ccb2620,0x105,0x2cded2ac,0x2ccb2670);
    return;
  }
  iVar2 = func_0x0c5967e8(iVar1 + 8);
  if (iVar2 == 0) {
    uStack_1c = uRam201158a8;
    uStack_18 = (uint)bRam201158ac;
    uStack_14 = 0x201158b0;
    if (iRam2011585c != 0) {
      iStack_20 = iVar1 + 8;
      (**(code **)(iRam2011585c + 0x124))(iRam2011585c,&iStack_20);
      return;
    }
  }
  else {
    uRam201158b0 = 0;
    uRam201158bc = *(undefined4 *)(iVar1 + 0x18);
    iStack_20 = 0;
    uStack_1c = 0x201158b0;
    uRam201158b4 = 0;
    if (iRam2011585c != 0) {
      (**(code **)(iRam2011585c + 0x18))(iRam2011585c,&iStack_20);
    }
    if (iRam20115860 != 0) {
      FUN_0c88a7c0();
    }
    FUN_0c8abc38();
  }
  return;
}


