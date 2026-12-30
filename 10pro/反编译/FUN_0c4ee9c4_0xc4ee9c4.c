// FUN_0c4ee9c4 @ 0xc4ee9c4  (thumb)

undefined4 FUN_0c4ee9c4(undefined4 param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte *pbVar3;
  
  pbVar3 = *(byte **)(*(int *)(param_2 + 8) + 0x10);
  uVar1 = (uint)*pbVar3;
  if (uVar1 == 0x19) {
    FUN_0c4f5a24(pbVar3);
  }
  else if (uVar1 < 0x1a) {
    if (5 < uVar1 - 0x10) {
LAB_0c4eea30:
      FUN_0c4ee928(uVar1,0,0,0,pbVar3);
      return 0;
    }
    if (iRam20116dc8 == 0) {
      FUN_0c130d20(3,0x2cbbcd38,0x2cb7aa24,0x2cd2b35c);
    }
    else {
      iVar2 = FUN_0c9b2f3c();
      if (iVar2 != 2) {
        circlularInOut(0x2cb7aa24,0x10);
      }
      uRam20116dc1 = 1;
      FUN_0c4bc3dc(iRam20116dc8);
    }
  }
  else {
    if (uVar1 != 0x1a) goto LAB_0c4eea30;
    iVar2 = FUN_0c4f9184();
    if (iVar2 == 1) {
      FUN_0c130d20(6,0x2cbbcd58,0x2cb7aa24,0x2cd2b35c);
    }
    else {
      iVar2 = FUN_0c4eddc0();
      if (((iVar2 == 0) && (iVar2 = FUN_0c4f9258(), iVar2 != 0)) && (cRam200d7260 != '\0')) {
        FUN_0c4f90f8(uRam20116dc4);
      }
    }
  }
  return 0;
}


