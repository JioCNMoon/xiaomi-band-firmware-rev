// FUN_0c09ba60 @ 0xc09ba60  (thumb)

undefined4 FUN_0c09ba60(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  bool bVar4;
  
  if (*(int *)(param_1 + 0x3c) == 0) {
    piVar2 = (int *)(param_1 + 0x3c);
    ExclusiveAccess(piVar2);
    iVar1 = *piVar2;
    if (iVar1 == 0) {
      *piVar2 = 1;
    }
    DataMemoryBarrier(0x1b);
    if (iVar1 == 0) {
      uVar3 = *(undefined4 *)(*(int *)(param_1 + 4) + 300);
      do {
        iVar1 = FUN_0c2ff0fc(uVar3,0x2c62996e,1);
        if (iVar1 != -1) goto LAB_0c09bac2;
        piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      } while (*piVar2 == 4);
      piVar2 = (int *)nfc_app_bridge_sem_timedwait();
      if (*piVar2 != 0xb) {
        piVar2 = (int *)nfc_app_bridge_sem_timedwait();
        bVar4 = *piVar2 == 0xb;
        while (!bVar4) {
          iVar1 = FUN_0c064b8a(0x2c6263a9,0x9c,0);
LAB_0c09bac2:
          bVar4 = iVar1 == 1;
        }
      }
    }
  }
  return 0;
}


