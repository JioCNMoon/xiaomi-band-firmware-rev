// FUN_0ca55654 @ 0xca55654  (thumb)

void FUN_0ca55654(int param_1)

{
  uint uVar1;
  
  if (*(char *)(param_1 + 0x58) == '\0') {
    FUN_0ca54fa4();
  }
  uVar1 = *(int *)(param_1 + 8) + 7U & 0xfffffff8;
  FUN_0ca4ef40(6,0,0x2ccfd964,uVar1,uVar1 - *(int *)(param_1 + 8),0xb,param_1);
  return;
}


