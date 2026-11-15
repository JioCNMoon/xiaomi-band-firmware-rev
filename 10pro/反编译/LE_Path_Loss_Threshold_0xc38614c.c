// LE_Path_Loss_Threshold @ 0xc38614c  (FUN_0c3a2658)

void LE_Path_Loss_Threshold(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (*(short *)((int)param_1 + 0x95) == 0) {
    iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
    func_0x0c5fd294(*(int *)(iVar1 + 0xc0) + 1,0x2a,0,iVar1,param_4);
    iVar1 = *(int *)((int)param_1 + 0x91);
  }
  else {
    iVar1 = *(int *)((int)param_1 + 0x91);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
    func_0x0c5fd294(*(int *)(iVar1 + 0xc0) + 1,0x29,0,iVar1,param_4);
    iVar1 = *(int *)((int)param_1 + 0x97);
  }
  else {
    iVar1 = *(int *)((int)param_1 + 0x97);
  }
  if (iVar1 == 0) {
    iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
    func_0x0c5fd294(*(int *)(iVar1 + 0xc0) + 1,0x2b,0,iVar1,param_4);
  }
  if (*(float *)((int)param_1 + 0x9b) != 0.0) {
    func_0x0c38f484(*(int *)(*param_1 + -0xc) + (int)param_1);
    return;
  }
  iVar1 = *(int *)(*param_1 + -0xc) + (int)param_1;
  func_0x0c5fd294(*(int *)(iVar1 + 0xc0) + 1,0x2c,0,iVar1,param_4);
  func_0x0c38f484(*(int *)(*param_1 + -0xc) + (int)param_1);
  return;
}


