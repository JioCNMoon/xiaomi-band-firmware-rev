// FUN_0cb32e78 @ 0xcb32e78  (thumb)

void FUN_0cb32e78(int param_1)

{
  undefined4 *puVar1;
  int aiStack_18 [3];
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  aiStack_18[0] = 0;
  aiStack_18[1] = 0;
  (*(code *)puVar1[0x1e])(*puVar1,aiStack_18);
  aiStack_18[0] = aiStack_18[0] + puVar1[10];
  FUN_0cb346f0(*(undefined4 *)(param_1 + 0x50),aiStack_18);
  return;
}


