// exponentialInOut @ 0xc3aa4a0  (FUN_0c3a2658)

undefined4 exponentialInOut(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iStack_14;
  
  func_0x0c130d20(6,0x2cb79460,0x2cb78308);
  if ((*(short *)(param_2 + 8) == 0x32b) && (iStack_14 = *(int *)(param_1 + 0x150), iStack_14 == 0))
  {
    iVar1 = func_0x0c3aa158(param_1,0x2cb79438,&iStack_14);
    if (iVar1 != 0) {
      iVar2 = func_0x0c3aa358(param_1,iVar1,iStack_14);
      *(int *)(param_1 + 0x150) = iVar2;
      if (iVar2 == 0) {
        func_0x0c138ff8(iVar1);
      }
    }
  }
  return 1;
}


