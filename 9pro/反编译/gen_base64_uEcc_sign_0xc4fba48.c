// gen_base64_uEcc_sign @ 0xc4fba48  (thumb)

void gen_base64_uEcc_sign(int param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c434888();
  if (iVar1 << 0x1f < 0) {
    FUN_0c4fba0a(param_1,param_2,1);
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    *param_3 = *param_3 + 1;
  }
  for (iVar2 = 0; iVar2 != iVar1 >> 1; iVar2 = iVar2 + 1) {
    FUN_0c4fba0a(param_1 + iVar2 * 2,param_2 + iVar2,2);
  }
  *param_3 = iVar2 + *param_3;
  return;
}


