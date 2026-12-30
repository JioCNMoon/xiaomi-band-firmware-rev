// FUN_0c2105ec @ 0xc2105ec  (thumb)

int FUN_0c2105ec(undefined4 param_1,short *param_2)

{
  short sVar1;
  int iVar2;
  
  if (param_2 == (short *)0x0) {
    FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c69920d,0x2c67de8d);
    iVar2 = 0;
  }
  else if ((int)sRam200caaa8 == (int)*param_2) {
    iVar2 = bts_remove_bond();
  }
  else {
    sVar1 = bts_remove_bond((int)*param_2);
    iVar2 = (int)(short)(sVar1 + 1);
  }
  return iVar2;
}


