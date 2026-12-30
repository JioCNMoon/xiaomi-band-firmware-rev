// FUN_0c2fddec @ 0xc2fddec  (thumb)

undefined4 FUN_0c2fddec(void)

{
  int *piVar1;
  undefined4 in_r3;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 4) = in_r3;
  piVar1 = (int *)nfc_app_bridge_sem_timedwait();
  *piVar1 = -*(int *)(unaff_r7 + 4);
  return 0xffffffff;
}


