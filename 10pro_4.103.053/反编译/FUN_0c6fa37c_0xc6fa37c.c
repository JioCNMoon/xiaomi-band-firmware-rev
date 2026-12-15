// FUN_0c6fa37c @ 0xc6fa37c  (thumb)

int FUN_0c6fa37c(int param_1)

{
  int iVar1;
  
  if (param_1 == 0) {
    return 0x2ccef414;
  }
  if (*(int *)(param_1 + 0x14) != 0) {
    return *(int *)(param_1 + 0x14);
  }
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    iVar1 = 0x2ccef414;
  }
  return iVar1;
}


