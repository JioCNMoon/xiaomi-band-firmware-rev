// FUN_0c4bb168 @ 0xc4bb168  (thumb)

void FUN_0c4bb168(uint param_1,int param_2,int param_3,int param_4)

{
  uint uVar1;
  int iStack_18;
  int iStack_14;
  
  if (param_4 != 0) {
    uVar1 = param_3 * 900;
    iStack_18 = param_1 + uVar1;
    iStack_14 = param_2 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(param_1,uVar1);
    FUN_0c134a70(&iStack_18,param_4);
    *(int *)(param_4 + 0x10) = *(int *)(param_4 + 0x10) + 1;
    *(int *)(param_4 + 0x14) = *(int *)(param_4 + 0x14) + 0x76c;
  }
  return;
}


