// FUN_0c94c2c4 @ 0xc94c2c4  (thumb)

int FUN_0c94c2c4(int param_1)

{
  int iVar1;
  code *pcVar2;
  
  pcVar2 = *(code **)(*(int *)(param_1 + 0x3c) + 0x30);
  if (pcVar2 == (code *)0x0) {
    FUN_0ca4ef40(3,0,0x2cce734c,0x2ce0d154,0x2cbd6e68);
    iVar1 = -0x19;
  }
  else {
    iVar1 = (*pcVar2)();
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cce7380,0x2ce0d154,0x2cbd6e68,iVar1);
      return iVar1;
    }
  }
  return iVar1;
}


