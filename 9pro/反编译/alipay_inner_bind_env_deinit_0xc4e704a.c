// alipay_inner_bind_env_deinit @ 0xc4e704a  (thumb)

void alipay_inner_bind_env_deinit(int param_1,int param_2)

{
  int iVar1;
  undefined4 uStack_c;
  
  iVar1 = alipay_inner_bind_env_init(param_2);
  for (uStack_c = iVar1; 0 < uStack_c; uStack_c = uStack_c + -1) {
    *(char *)(((iVar1 + param_2) - uStack_c) + param_1) = (char)iVar1;
  }
  return;
}


