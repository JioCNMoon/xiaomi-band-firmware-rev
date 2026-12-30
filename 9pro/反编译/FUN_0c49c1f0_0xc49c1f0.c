// FUN_0c49c1f0 @ 0xc49c1f0  (thumb)

int FUN_0c49c1f0(uint *param_1)

{
  int iVar1;
  
  if ((*param_1 & 0xfffffffc) == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = ((*param_1 & 0xfffffffc) - (int)param_1) + -4;
  }
  return iVar1;
}


