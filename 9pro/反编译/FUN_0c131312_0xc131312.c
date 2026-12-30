// FUN_0c131312 @ 0xc131312  (thumb)

void FUN_0c131312(void)

{
  undefined4 *puVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r10;
  
  *(undefined4 *)(unaff_r6 + 0x24) = 0xffffffff;
  *(undefined4 *)(unaff_r6 + 0x28) = 0xffffffff;
  if (*(int *)(unaff_r6 + 0x24) != -1) {
    FUN_0c2fdba4();
    *(undefined4 *)(unaff_r6 + 0x24) = 0xffffffff;
  }
  FUN_0c130788();
  *(undefined4 *)(unaff_r4 + 0x91c) = 0;
  (*(code *)*unaff_r10)();
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *puVar1 = 0xc;
  FUN_0c12f298();
  **(undefined4 **)(unaff_r7 + 0x80) = *(undefined4 *)(unaff_r7 + 0x1c);
  return;
}


