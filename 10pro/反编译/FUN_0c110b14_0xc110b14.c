// FUN_0c110b14 @ 0xc110b14  (thumb)

void FUN_0c110b14(int param_1)

{
  int iVar1;
  int aiStack_14 [2];
  
  iVar1 = *(int *)(param_1 + 0xc);
  aiStack_14[0] = 0;
  if (iVar1 != 0) {
    FUN_0c12a2e8(iVar1,aiStack_14);
    if (aiStack_14[0] < 1) {
      FUN_0c1470d0(iVar1);
      return;
    }
  }
  return;
}


