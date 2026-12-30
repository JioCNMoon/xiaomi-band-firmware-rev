// FUN_0c29fc5c @ 0xc29fc5c  (thumb)

void FUN_0c29fc5c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c29f5ec();
  if (iVar1 == 0) {
    if (param_2 == 0) {
      *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffff7fff;
      return;
    }
    *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) | 0x8000;
  }
  return;
}


