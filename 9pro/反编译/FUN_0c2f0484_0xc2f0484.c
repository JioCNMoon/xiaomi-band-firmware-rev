// FUN_0c2f0484 @ 0xc2f0484  (thumb)

int FUN_0c2f0484(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r7;
  
  iVar1 = FUN_0c2f042c(*(undefined4 *)(unaff_r7 + 0xc));
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


