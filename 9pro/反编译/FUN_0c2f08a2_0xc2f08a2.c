// FUN_0c2f08a2 @ 0xc2f08a2  (thumb)

int FUN_0c2f08a2(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  *(undefined4 *)(unaff_r7 + 0x28) = param_1;
  *(undefined4 *)(unaff_r7 + 0x2c) = param_1;
  *(undefined4 *)(unaff_r7 + 0xc) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x10) = unaff_r5;
  iVar1 = FUN_0c2f0840(*(undefined4 *)(unaff_r7 + 8),unaff_r7 + 0x14);
  if (iVar1 < 0) {
    piVar2 = (int *)nfc_app_bridge_sem_timedwait();
    *piVar2 = -iVar1;
    iVar1 = -1;
  }
  return iVar1;
}


