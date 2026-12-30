// FUN_0c2b4c1c @ 0xc2b4c1c  (thumb)

void FUN_0c2b4c1c(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  
  for (piVar1 = piRam200c91a4;
      (piVar1 != (int *)0x0 && (param_3 = piVar1[1], param_3 != param_2 || *piVar1 != param_1));
      piVar1 = *(int **)((int)piVar1 + iRam200c91a0 + 4)) {
  }
  FUN_0c1d7ece(0x200c91a0,piVar1,param_3,iRam200c91a0 + 4,param_4);
  FUN_0c1d8498(piVar1);
  if (param_4 == 0) {
    FUN_0c4541b0();
  }
  else {
    FUN_0c06b0e8(6,0x2c6d5455,0x2c6c1982,0x2c6d72ef);
  }
  return;
}


