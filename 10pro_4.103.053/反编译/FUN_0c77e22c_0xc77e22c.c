// FUN_0c77e22c @ 0xc77e22c  (thumb)

int FUN_0c77e22c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_2c [6];
  
  iVar1 = FUN_0c89e6e4();
  aiStack_2c[0] = 0;
  aiStack_2c[1] = 0;
  aiStack_2c[2] = 0;
  aiStack_2c[3] = 0;
  aiStack_2c[4] = 0;
  FUN_0c9081b0(aiStack_2c);
  iVar2 = func_0x0c597140(aiStack_2c,0x2cc5cea0);
  if (iVar2 == 0) {
    if (((iVar1 == 0) || (iVar2 = func_0x0c597068(iVar1), iVar2 == 0)) ||
       (iVar2 = func_0x0c596e28(iVar1,0x2cdc461c), iVar2 == 0)) {
      FUN_0ca4ef40(6,0,0x2cc90b04,0x2cca1904,0x2cddd98c);
      return iVar1;
    }
    iVar2 = *(int *)(iVar1 + 0x38);
    if (((iVar2 != 0) && (iVar3 = func_0x0c597068(iVar2), iVar3 != 0)) &&
       (iVar3 = func_0x0c596e28(iVar2,0x2cd87834), iVar3 != 0)) {
      aiStack_2c[0] = func_0x0c596100(iVar2,0,0x5a);
      func_0x0c596670(iVar2,*(int *)(aiStack_2c[0] + 0xc) - (int)*(char *)(aiStack_2c[0] + 0x15));
    }
  }
  return iVar1;
}


