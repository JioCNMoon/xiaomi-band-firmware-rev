// FUN_0c31b598 @ 0xc31b598  (FUN_0c3a2658)

int FUN_0c31b598(int *param_1)

{
  int iVar1;
  
  iVar1 = func_0x0c1390bc(4);
  *param_1 = iVar1;
  if (iVar1 == 0) {
    iVar1 = -0xc;
  }
  else {
    iVar1 = func_0x0c2db604(iVar1,0x2cb5f694,0x44);
    if (iVar1 < 0) {
      func_0x0c138ff8(*param_1);
      return iVar1;
    }
  }
  return iVar1;
}


