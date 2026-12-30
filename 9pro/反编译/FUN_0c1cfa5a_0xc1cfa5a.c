// FUN_0c1cfa5a @ 0xc1cfa5a  (thumb)

int FUN_0c1cfa5a(ushort *param_1,ushort *param_2)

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


