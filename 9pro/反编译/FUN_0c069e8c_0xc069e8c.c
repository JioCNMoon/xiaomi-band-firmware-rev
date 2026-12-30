// FUN_0c069e8c @ 0xc069e8c  (thumb)

int FUN_0c069e8c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == -2) {
    iVar4 = 0;
  }
  else {
    iVar1 = FUN_0c03acec();
    if (iVar4 != iVar1) {
      FUN_0c064b8a(0x2c5e4305,0x154,0);
    }
    *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
    iVar4 = FUN_0c03cc94(param_1);
    if (iVar4 < 0) {
      uVar2 = FUN_0c03acec();
      *(undefined4 *)(param_1 + 0xc) = uVar2;
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      iVar4 = -*piVar3;
    }
  }
  return iVar4;
}


