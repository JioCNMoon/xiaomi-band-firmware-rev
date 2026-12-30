// FUN_0c2331b0 @ 0xc2331b0  (thumb)

void FUN_0c2331b0(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int unaff_r4;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined1 *unaff_r8;
  int iStack00000000;
  
  iStack00000000 = in_r3;
  FUN_0c06b0e8();
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  *(undefined4 *)(unaff_r7 + 4) = *puVar1;
  puVar1 = (undefined4 *)nfc_app_bridge_sem_timedwait();
  CURL_SSLVERSION_TLSv1_3(*puVar1);
  iStack00000000 = *(undefined4 *)(unaff_r7 + 4);
  FUN_0c06b0e8();
  iStack00000000 = unaff_r7 + 8;
  FUN_0c06b0e8(6,0x2c6a3477,0x2c6b6236,0x2c6a498e);
  FUN_0c09986c(unaff_r7 + 0x88);
  FUN_0c1d8698(*(undefined4 *)(unaff_r4 + 0x14));
  *(undefined1 *)(unaff_r4 + 0x37) = 1;
  *unaff_r8 = 1;
  uRam200cbb64 = 0;
  uRam200cb94c = 0;
  *unaff_r6 = 0;
  bg_img_opa(0x190003,0,0);
  uVar2 = FUN_0c1da288(&UNK_0c2b012d,2000,0);
  *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
  return;
}


