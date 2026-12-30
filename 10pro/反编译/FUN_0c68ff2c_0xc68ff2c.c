// FUN_0c68ff2c @ 0xc68ff2c  (thumb)

int FUN_0c68ff2c(int *param_1,int *param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == (int *)0x0) || (param_2 == (int *)0x0)) {
    iVar1 = -0x77;
  }
  else if (param_4 == 7) {
    *param_2 = 0x400;
    *param_3 = 0x400;
    *param_1 = 0x800;
    iVar1 = 0;
  }
  else if (param_4 == 1) {
    iVar1 = FUN_0c6900f8();
    if (iVar1 == 0) {
      iVar2 = *param_2;
      *param_2 = iVar2 + 0x5924;
      *param_1 = iVar2 + 0x5924 + *param_3;
    }
  }
  else {
    iVar1 = -0x66;
  }
  return iVar1;
}


