// FUN_0c2f08ac @ 0xc2f08ac  (thumb)

int FUN_0c2f08ac(void)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  iVar1 = FUN_0c2f0840();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


