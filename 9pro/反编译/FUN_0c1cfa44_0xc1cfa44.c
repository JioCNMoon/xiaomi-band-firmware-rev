// FUN_0c1cfa44 @ 0xc1cfa44  (thumb)

int FUN_0c1cfa44(byte *param_1,byte *param_2)

{
  int iVar1;
  
  if ((uint)*param_1 == (uint)*param_2) {
    iVar1 = (uint)param_1[1] - (uint)param_2[1];
  }
  else {
    iVar1 = (uint)*param_1 - (uint)*param_2;
  }
  return iVar1;
}


