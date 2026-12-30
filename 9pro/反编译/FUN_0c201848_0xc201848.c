// FUN_0c201848 @ 0xc201848  (thumb)

int FUN_0c201848(undefined4 param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == (short *)0x0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c694660,0x2c67de8d);
    iVar2 = 0;
  }
  else {
    iVar3 = (int)*param_2;
    if (sRam200ca348 == iVar3) {
      iVar2 = bts_remove_bond(iVar3);
    }
    else {
      sVar1 = bts_remove_bond(iVar3);
      iVar2 = (int)(short)(sVar1 + 1);
    }
    FUN_0c06b0e8(6,0x2c6928ca,0x2c695608,0x2c694660,iVar2,iVar3);
  }
  return iVar2;
}


