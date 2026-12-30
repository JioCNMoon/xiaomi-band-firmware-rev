// FUN_0c1b1a5c @ 0xc1b1a5c  (thumb)

int FUN_0c1b1a5c(int *param_1)

{
  int iVar1;
  
  if ((*param_1 == 0) || (param_1[1] != 0)) {
    iVar1 = -1;
  }
  else {
    iVar1 = FUN_0c187a54();
    param_1[1] = iVar1;
    iVar1 = -(uint)(iVar1 == 0);
  }
  return iVar1;
}


