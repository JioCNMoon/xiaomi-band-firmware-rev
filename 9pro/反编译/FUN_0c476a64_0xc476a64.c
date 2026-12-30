// FUN_0c476a64 @ 0xc476a64  (thumb)

void FUN_0c476a64(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  uint uVar1;
  int iStack_18;
  int iStack_14;
  
  uVar1 = param_3 * 900;
  iStack_18 = uVar1 + param_1;
  iStack_14 = param_2 + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar1,param_1);
  FUN_0c06e72c(&iStack_18,param_4);
  return;
}


