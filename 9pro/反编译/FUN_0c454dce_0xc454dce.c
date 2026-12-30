// FUN_0c454dce @ 0xc454dce  (thumb)

void FUN_0c454dce(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  undefined4 *unaff_r6;
  
  *unaff_r6 = param_1;
  unaff_r6[1] = param_2;
  unaff_r6[2] = param_3;
  unaff_r6[3] = param_4;
  FUN_0c06870a();
  iVar1 = FUN_0c06874c();
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r4 + 0xac) = 2;
  }
  else {
    nfc_app_bridge_sem_timedwait();
  }
  return;
}


