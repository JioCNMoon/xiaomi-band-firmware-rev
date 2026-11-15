// FUN_0c39167c @ 0xc39167c  (FUN_0c3a2658)

void FUN_0c39167c(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*param_1 + -0x54);
  if (*(short *)((int)param_1 + iVar3 + 0x66) == 0) {
    iVar2 = (int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3;
    func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x15,0,iVar2,param_4);
    iVar2 = *(int *)((int)param_1 + iVar3 + 0x62);
  }
  else {
    iVar2 = *(int *)((int)param_1 + iVar3 + 0x62);
  }
  if (iVar2 == 0) {
    iVar2 = (int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3;
    func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x14,0,iVar2,param_4);
    iVar2 = *(int *)((int)param_1 + iVar3 + 0x68);
  }
  else {
    iVar2 = *(int *)((int)param_1 + iVar3 + 0x68);
  }
  if (iVar2 == 0) {
    iVar2 = (int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3;
    func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x16,0,iVar2,param_4);
    iVar2 = *(int *)((int)param_1 + iVar3 + 0x6c);
  }
  else {
    iVar2 = *(int *)((int)param_1 + iVar3 + 0x6c);
  }
  if (iVar2 == 0) {
    iVar2 = (int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3;
    func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x17,0,iVar2,param_4);
    sVar1 = *(short *)((int)param_1 + iVar3 + 0x70);
  }
  else {
    sVar1 = *(short *)((int)param_1 + iVar3 + 0x70);
  }
  if (sVar1 != 0) {
    LE_Create_BIG_Test((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3);
    return;
  }
  iVar2 = (int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3;
  func_0x0c5fd294(*(int *)(iVar2 + 0xc0) + 1,0x18,0,iVar2,param_4);
  LE_Create_BIG_Test((int)param_1 + *(int *)(*(int *)((int)param_1 + iVar3) + -0xc) + iVar3);
  return;
}


