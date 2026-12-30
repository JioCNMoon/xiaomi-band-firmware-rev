// charger_hiz_enable @ 0xc0080b2  (thumb)

int charger_hiz_enable(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    iVar2 = 1;
  }
  else {
    uVar1 = LD2OS_writeFile();
    if (bRam20080a50 < 4) {
      if (param_1 == bRam20080a50) {
        iVar2 = 0;
      }
      else {
        FUN_0c008094();
        bRam20080a50 = 4;
        iVar2 = FUN_0c008074(param_1);
        if (iVar2 == 0) {
          bRam20080a50 = (byte)param_1;
        }
      }
    }
    else {
      iVar2 = 1;
    }
    BreamHelper_EnableBlindGalSearch(uVar1);
  }
  return iVar2;
}


