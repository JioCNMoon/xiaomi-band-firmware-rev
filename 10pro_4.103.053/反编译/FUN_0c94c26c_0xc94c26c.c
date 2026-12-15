// FUN_0c94c26c @ 0xc94c26c  (thumb)

int FUN_0c94c26c(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(param_1 + 0x3c) + 0x34);
  if (pcVar2 == (code *)0x0) {
    FUN_0ca4ef40(3,0,0x2cce72fc,0x2ce0d16c,0x2cbd6e68);
    iVar1 = -0x19;
  }
  else {
    iVar1 = (*pcVar2)();
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cce7328,0x2ce0d16c,0x2cbd6e68,iVar1);
      return iVar1;
    }
  }
  return iVar1;
}


