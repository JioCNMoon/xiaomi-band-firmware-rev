// Inquiry_Response_Notification @ 0xc38c910  (FUN_0c3a2658)

void Inquiry_Response_Notification
               (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  
  if (*(short *)((int)param_1 + 0x93) == 0) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x2b,0,iVar2,param_4);
    iVar2 = *(int *)((int)param_1 + 0x95);
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x95);
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x2c,0,iVar2,param_4);
    iVar2 = *(int *)((int)param_1 + 0x8f);
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x8f);
  }
  if (iVar2 == 0) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x2a,0,iVar2,param_4);
    sVar1 = *(short *)((int)param_1 + 0x99);
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x99);
  }
  if (sVar1 == 0) {
    iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
    func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x2d,0,iVar2,param_4);
    func_0x0c38f484(*(int *)(*param_1 + -0xc) + (int)param_1);
    return;
  }
  func_0x0c38f484(*(int *)(*param_1 + -0xc) + (int)param_1);
  return;
}


