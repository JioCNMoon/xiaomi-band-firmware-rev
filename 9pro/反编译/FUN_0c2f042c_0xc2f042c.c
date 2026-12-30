// FUN_0c2f042c @ 0xc2f042c  (thumb)

int FUN_0c2f042c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 4) == 0)) {
    iVar1 = -0x58;
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    if (iVar1 == 0) {
      FUN_0c064b8a(0x2c6edd6a,0x5a,0,0,param_4);
    }
    if (*(code **)(iVar1 + 0xc) == (code *)0x0) {
      iVar1 = -0x5f;
    }
    else {
      iVar1 = (**(code **)(iVar1 + 0xc))();
      if (-1 < iVar1) {
        *(byte *)(*(int *)(param_1 + 4) + 0x1d) = *(byte *)(*(int *)(param_1 + 4) + 0x1d) | 0x20;
      }
    }
  }
  return iVar1;
}


