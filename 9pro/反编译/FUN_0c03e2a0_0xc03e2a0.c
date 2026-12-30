// FUN_0c03e2a0 @ 0xc03e2a0  (thumb)

undefined4 FUN_0c03e2a0(char *param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar5 = *(int *)(iRam200b11d0 + 8);
  pcVar1 = param_1;
  if (iVar5 == 0) {
    pcVar1 = (char *)FUN_0c064b8a(0x2c5d91c4,0x42,0);
  }
  if (((pcVar1 == (char *)0x0) || (*pcVar1 == '\0')) ||
     (iVar2 = FUN_0c0667a4(pcVar1,0x3d), iVar2 != 0)) {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar3 = 0x16;
    uVar4 = 0xffffffff;
  }
  else {
    FUN_0c03bacc();
    iVar2 = FUN_0c03b1c8(iVar5,param_1);
    if (-1 < iVar2) {
      FUN_0c03b3b0(iVar5);
    }
    FUN_0c03b900();
    uVar4 = 0;
  }
  return uVar4;
}


