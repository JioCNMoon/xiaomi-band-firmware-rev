// FUN_0c514074 @ 0xc514074  (FUN_0c3a2658)

void FUN_0c514074(int param_1)

{
  int iVar1;
  
  if (*(char *)(param_1 + 0xb8) == '\x01') {
    func_0x0c99b57c(param_1,0);
    if (*(int *)(param_1 + 0x534) != 0) {
      func_0x0c514160(*(int *)(param_1 + 0x534),0);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xbc) + 0xc);
    *(int *)(param_1 + 0x534) = iVar1;
    if (iVar1 != 0) {
      func_0x0c514160(iVar1,1);
      return;
    }
  }
  else {
    func_0x0c130d20(4,0x2cbc3790,0x2cb7aa24,0x2cd2ce10,*(char *)(param_1 + 0xb8));
  }
  return;
}


