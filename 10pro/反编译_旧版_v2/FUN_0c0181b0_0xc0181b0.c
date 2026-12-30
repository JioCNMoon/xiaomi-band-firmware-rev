// FUN_0c0181b0 @ 0xc0181b0  (FUN_0c3a2658)

void FUN_0c0181b0(int param_1,int param_2,char param_3,int param_4,int param_5)

{
  int iVar1;
  
  *(int *)(param_5 + 0x300) = *(int *)(param_5 + 0x300) + param_1;
  *(int *)(param_5 + 0x304) = *(int *)(param_5 + 0x304) + param_2;
  if (*(char *)(param_5 + 0x318) == '\x01') {
    *(int *)(param_5 + 0x324) = *(int *)(param_5 + 0x324) + param_1;
    *(int *)(param_5 + 0x328) = *(int *)(param_5 + 0x328) + param_2;
  }
  iVar1 = (char)(*(char *)(param_5 + 0xb8) - param_3) * 0x28 + param_5;
  *(undefined1 *)(iVar1 + 0x160) = 1;
  if (param_4 == 0) {
    *(undefined4 *)(param_5 + 0x30c) = *(undefined4 *)(param_5 + 0x308);
    *(undefined4 *)(param_5 + 0x308) = *(undefined4 *)(iVar1 + 0x178);
  }
  return;
}


