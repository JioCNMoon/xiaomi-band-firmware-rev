// subscribeBaromteter @ 0xc30f0e8  (thumb)

int subscribeBaromteter(int param_1)

{
  int iVar1;
  
  for (iVar1 = *(int *)*puRam200d4e84; (iVar1 != 0 && (iVar1 != param_1));
      iVar1 = *(int *)(iVar1 + -8)) {
  }
  return iVar1;
}


