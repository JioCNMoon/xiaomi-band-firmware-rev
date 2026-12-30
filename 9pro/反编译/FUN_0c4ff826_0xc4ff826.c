// FUN_0c4ff826 @ 0xc4ff826  (thumb)

void FUN_0c4ff826(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  
  param_1[1] = 1;
  if (*param_1 < 1) {
    puVar1 = (undefined4 *)alipay_HOTP();
  }
  else {
    puVar1 = (undefined4 *)param_1[2];
  }
  *puVar1 = param_2;
  return;
}


