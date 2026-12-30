// weatherCurrentAirQualityLevel @ 0xc2eedf4  (thumb)

undefined4 weatherCurrentAirQualityLevel(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined2 uStack_88;
  undefined1 auStack_86 [114];
  
  iRam20103adc = Failed(0);
  func_0x0c4c8980(&uStack_88,0,0x70);
  iVar1 = FUN_0c10ad34(1,0x801,0);
  if (-1 < iVar1) {
    uStack_88 = 1;
    FUN_0c12a8bc(auStack_86,0x6c,0x2cb53028,param_1);
    iVar2 = FUN_0c13d120(iVar1,&uStack_88,0x6e);
    if ((-1 < iVar2) && (iVar2 = Surname(iVar1,10), -1 < iVar2)) goto LAB_0c2eee4e;
    FUN_0c0f9e48(iVar1);
  }
  piVar3 = (int *)FUN_0c1245bc();
  iVar1 = -*piVar3;
LAB_0c2eee4e:
  if (iVar1 < 1) {
    if (iRam20103adc != 0) {
      FUN_0c2e9120();
      iRam20103adc = 0;
    }
  }
  else {
    iVar2 = FUN_0c2f276c(iVar1,1,&UNK_0c3ae81d,0);
    if (iVar2 != 0) {
      return 0;
    }
    if (iRam20103adc != 0) {
      FUN_0c2e9120();
      iRam20103adc = 0;
    }
    FUN_0c0f9e48(iVar1);
  }
  return 0xffffffea;
}


