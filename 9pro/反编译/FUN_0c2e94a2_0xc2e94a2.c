// FUN_0c2e94a2 @ 0xc2e94a2  (thumb)

int FUN_0c2e94a2(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int unaff_r5;
  
  if (param_4 == 1) {
    iVar1 = *(int *)(unaff_r5 + 0xc);
  }
  else {
    if (param_4 != 2) {
      iVar2 = 0;
      goto LAB_0c2e9476;
    }
    iVar1 = *(int *)(unaff_r5 + 8);
  }
  iVar2 = *(int *)(unaff_r5 + 4) + iVar1 + param_3;
  *(int *)(unaff_r5 + 0xc) = param_3 + iVar1;
LAB_0c2e9476:
  iVar2 = FUN_0c06b6bc(param_1,iVar2,0);
  if (iVar2 != 0) {
    nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(4,0x2c6e9ddf,0x2c6ec479,iVar2);
    iVar2 = 2;
  }
  return iVar2;
}


