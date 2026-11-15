// FUN_0c0b1174 @ 0xc0b1174  (FUN_0c3a2658)

int FUN_0c0b1174(int param_1)

{
  int iVar1;
  
  if (pcRam2010323c == (code *)0x0) {
    uRam20103238 = 1;
    return iRam20103234 - param_1;
  }
  iVar1 = (*pcRam2010323c)();
  return iVar1 - param_1;
}


