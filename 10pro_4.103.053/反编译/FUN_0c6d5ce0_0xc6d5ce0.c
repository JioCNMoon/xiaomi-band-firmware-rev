// FUN_0c6d5ce0 @ 0xc6d5ce0  (thumb)

void FUN_0c6d5ce0(int param_1)

{
  int iVar1;
  char acStack_18 [12];
  
  *(undefined4 *)(param_1 + 0x1c) = 0xc6d5c25;
  *(undefined4 *)(param_1 + 0x20) = 0xc6d5c45;
  FUN_0c9005fc(acStack_18,1);
  *(bool *)(param_1 + 0x28) = acStack_18[0] == '\x02';
  iVar1 = FUN_0c54c764(0x2cbcd724,1);
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  *(char *)(param_1 + 0x29) = (char)iVar1;
  iVar1 = FUN_0c8f7330(9,0xc6d5c5d,0);
  *(int *)(param_1 + 0x24) = iVar1;
  if (iVar1 != 0) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc6e7dc,0x2cc6f35c,0x2cdd28b8);
  return;
}


