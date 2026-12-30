// FUN_0c44a40c @ 0xc44a40c  (thumb)

void FUN_0c44a40c(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2cb9822c,0x2cbda5b4,0x2cd1f454);
    return;
  }
  FUN_0c130d20(6,0x2cb98248,0x2cbcd0f4,0x2cd1f454);
  if ((*(int *)(param_1 + 4) == 0x2cd464bc) && (*(char *)(*(int *)(param_1 + 0x18) + 8) == '\x04'))
  {
    FUN_0c44b0bc();
    if ((param_2 == 0) || (iVar1 = func_0x0c4c8fb0(param_2), iVar1 == 0)) {
      FUN_0c130d20(3,0x2cb98028,0x2cb98d18,0x2cd1f42c);
    }
    else {
      FUN_0c449654(param_2);
    }
    FUN_0c130d20(6,0x2cb98268,0x2cbcd0f4,0x2cd1f454);
    return;
  }
  return;
}


