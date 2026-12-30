// FUN_0c41d6d0 @ 0xc41d6d0  (thumb)

int FUN_0c41d6d0(void)

{
  int iVar1;
  int *piVar2;
  int unaff_r4;
  
  iVar1 = FUN_0c2f04f0();
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    unaff_r4 = -*piVar2;
    FUN_0c2fdba4();
  }
  return unaff_r4;
}


