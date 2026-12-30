// FUN_0c04b93c @ 0xc04b93c  (thumb)

int FUN_0c04b93c(byte *param_1)

{
  int iVar1;
  
  if ((*param_1 & param_1[1] & param_1[2]) == 0xff) {
    iVar1 = 0;
  }
  else {
    iVar1 = (uint)param_1[1] + (uint)param_1[2] * 0x100;
  }
  return iVar1;
}


