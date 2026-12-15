// FUN_0ca05768 @ 0xca05768  (thumb)

int FUN_0ca05768(int param_1,uint *param_2)

{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x50) < *(uint *)(param_1 + 0x5c)) {
    iVar1 = FUN_0ca05594();
    if (iVar1 == 0) {
      *param_2 = *(uint *)(param_1 + 0x5c);
      param_2[1] = 0;
      return 0;
    }
  }
  else {
    iVar1 = 0;
    *param_2 = *(uint *)(param_1 + 0x5c);
    param_2[1] = 0;
  }
  return iVar1;
}


