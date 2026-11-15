// FUN_0c6ce13c @ 0xc6ce13c  (FUN_0c3a2658)

void FUN_0c6ce13c(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (0 < param_2) {
    iVar1 = 0;
    do {
      uVar2 = _fusion_lyra_service_online(*param_1);
      iVar1 = iVar1 + 1;
      *param_1 = uVar2;
      param_1 = param_1 + 1;
    } while (param_2 != iVar1);
  }
  return;
}


