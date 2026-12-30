// FUN_0c004dce @ 0xc004dce  (thumb)

undefined4 FUN_0c004dce(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = 1;
  }
  else {
    switch(param_1) {
    case 0:
      uVar2 = 0x1de0;
      uVar3 = 0x200;
      break;
    case 1:
    case 2:
    case 3:
      uVar2 = 0x1c60;
      uVar3 = 0x300;
      break;
    case 4:
      uVar2 = 0x1820;
      uVar3 = 0x700;
      break;
    case 5:
    case 6:
      uVar2 = 0x1a20;
      uVar3 = 0x500;
      break;
    default:
      uVar2 = 0x20;
      uVar3 = 0x1b00;
    }
    uVar4 = (uint)bRam20082c96;
    if (uVar4 != 0) {
      if (uVar4 == 1) {
        uVar3 = uVar3 & 0xffffefdf | 0x1000;
        uVar2 = uVar2 & 0xffffefdf | 0x20;
      }
      else {
        LD2OS_writeFile();
        uRam400000a8 = uVar4 - 2 & 3 | uRam400000a8 & 0xfffffffc;
        uVar3 = uVar3 & 0xffffefdf | 0x20;
        uVar2 = uVar2 & 0xffffefdf | 0x1000;
        BreamHelper_EnableBlindGalSearch();
      }
    }
    uRam40000060 = uVar3;
    if ((uVar3 & 0x800) == 0) {
      uRam40000064 = 0x20;
      uVar1 = 0;
    }
    else {
      uVar1 = 0;
      uRam40000064 = uVar2;
    }
  }
  return uVar1;
}


