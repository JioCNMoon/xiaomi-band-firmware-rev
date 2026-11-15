// ox_chart_add_point @ 0xc60af88  (FUN_0c3a2658)

void ox_chart_add_point(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  
  if (param_2 < 1) {
    iVar2 = *(int *)(param_1 + 0xc);
  }
  else {
    iVar2 = **(int **)(param_1 + 0x14);
  }
  sVar1 = (short)(*(int **)(param_1 + 0x14))[8];
  func_0x0c61458c(param_1,iVar2 + param_2 * 0x10);
  if (sVar1 + 1 < 0 == SCARRY4((int)sVar1,1)) {
    *(short *)(*(int *)(param_1 + 0x14) + 0x20) = -3 - sVar1;
  }
  return;
}


