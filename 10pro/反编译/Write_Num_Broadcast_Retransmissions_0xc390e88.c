// Write_Num_Broadcast_Retransmissions @ 0xc390e88  (FUN_0c3a2658)

void Write_Num_Broadcast_Retransmissions
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  if (*(short *)((int)param_1 + 0x66) == 0) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x15,0,iVar2,param_4);
    iVar2 = *(int *)((int)param_1 + 0x62);
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x62);
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x14,0,iVar2,param_4);
    iVar2 = param_1[0x1a];
  }
  else {
    iVar2 = param_1[0x1a];
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x16,0,iVar2,param_4);
    iVar2 = param_1[0x1b];
  }
  else {
    iVar2 = param_1[0x1b];
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x17,0,iVar2,param_4);
    sVar1 = (short)param_1[0x1c];
  }
  else {
    sVar1 = (short)param_1[0x1c];
  }
  if (sVar1 != 0) {
    LE_Create_BIG_Test(*(int *)(*param_1 + -0xc) + (int)param_1);
    return;
  }
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x18,0,iVar2,param_4);
  LE_Create_BIG_Test(*(int *)(*param_1 + -0xc) + (int)param_1);
  return;
}


