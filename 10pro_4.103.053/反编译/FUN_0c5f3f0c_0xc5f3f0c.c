// FUN_0c5f3f0c @ 0xc5f3f0c  (thumb)

void FUN_0c5f3f0c(int param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  
  FUN_0ca4ef40(6,0,0x2cc44208,0x2cc441a0,0x2cdc423c);
  if ((((param_1 != 0) && (pcVar3 = *(char **)(param_1 + 0x114), pcVar3 != (char *)0x0)) &&
      (*(int *)(param_1 + 0x118) != 0)) && ((*pcVar3 == '\x03' && ((pcVar3[4] & 0xfU) == 1)))) {
    uVar4 = (uint)bRam20104f08;
    uVar1 = FUN_0c54c764(0x2cc30c6c,0);
    FUN_0ca4ef40(6,0,0x2cc44230,0x2cc441a0,0x2cdc423c,uVar4,uVar1);
    iVar2 = FUN_0c54c764(0x2cc30c6c,0);
    if ((iVar2 == 0) && (bRam20104f08 == 2)) {
      FUN_0ca4ef40(6,0,0x2cc4426c,0x2cc441cc,0x2cdc423c,uVar4,uVar1);
      FUN_0c5f3e34(param_2);
    }
    FUN_0c8ee588(uRam20104fc0);
    uRam20104fc0 = 0;
  }
  return;
}


