// wxcodepay_get_model_auth @ 0xc0f9a40  (thumb)

int wxcodepay_get_model_auth(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  while (*(int *)(param_1 + 100) != 0) {
    iVar1 = FUN_0c0f9628(param_1);
    iVar2 = iVar2 + iVar1;
  }
  return iVar2;
}


