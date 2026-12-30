// FUN_0c4545d0 @ 0xc4545d0  (thumb)

int FUN_0c4545d0(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined1 auStack_80 [8];
  uint uStack_78;
  
  iVar1 = FUN_0c4517e4(0x2c5d9df8);
  if (-1 < iVar1) {
    iVar2 = FUN_0c2fe038(iVar1,auStack_80);
    if (iVar2 == 0) {
      iVar2 = 0;
      if ((uStack_78 & 0xf000) == 0x2000) {
        for (; iVar2 != param_2; iVar2 = iVar2 + iVar4) {
          while (iVar4 = FUN_0c2ff458(iVar1,param_1 + iVar2,param_2 - iVar2), iVar4 == -1) {
            piVar3 = (int *)nfc_app_bridge_sem_timedwait();
            if (*piVar3 != 4) goto LAB_0c4545f0;
          }
          if (iVar4 == 0) goto LAB_0c45460c;
        }
        FUN_0c09284c(iVar1);
        iVar1 = 0;
      }
      else {
LAB_0c45460c:
        FUN_0c09284c(iVar1);
        iVar1 = -5;
      }
    }
    else {
LAB_0c4545f0:
      FUN_0c09284c(iVar1);
      piVar3 = (int *)nfc_app_bridge_sem_timedwait();
      iVar1 = -*piVar3;
    }
  }
  return iVar1;
}


