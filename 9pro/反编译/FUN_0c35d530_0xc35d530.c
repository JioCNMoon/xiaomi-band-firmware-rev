// FUN_0c35d530 @ 0xc35d530  (thumb)

int FUN_0c35d530(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 8) {
    iVar1 = *(int *)(param_1 + 0x18);
    if (iVar1 == 0) {
      iVar1 = 0x2c62996e;
    }
  }
  else {
    iVar1 = 0x2c62996e;
  }
  return iVar1;
}


