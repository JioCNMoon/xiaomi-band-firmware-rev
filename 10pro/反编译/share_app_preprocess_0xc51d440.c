// share_app_preprocess @ 0xc51d440  (FUN_0c3a2658)

void share_app_preprocess(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = func_0x0c4c8210();
  func_0x0c4c79e0(param_1);
  iVar2 = func_0x0c4c8150();
  if (iVar1 != 7) {
    return;
  }
  if (iVar2 << 0x1f < 0) {
    uRam200d87fb = 0;
    uRam200d87fa = 0;
    return;
  }
  uRam200d87fb = 1;
  return;
}


