// FUN_0c27f384 @ 0xc27f384  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_0c27f384(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  longlong lVar4;
  uint uStack_20;
  int iStack_1c;
  int iStack_18;
  
  func_0x0c4349c0(&uStack_20,0,0x10);
  iVar1 = FUN_0c03b094(0,&uStack_20);
  if (iVar1 != 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = CURL_SSLVERSION_TLSv1_3(*puVar2);
    FUN_0c06b0e8(3,0x2c6bece9,0x2c6becdc,0x2c6c0299,uVar3);
  }
  lVar4 = FUN_0c486a24(iStack_18,iStack_18 >> 0x1f,_FUN_0c27f3ec,0);
  return lVar4 + CONCAT44(iStack_1c * 1000 + (int)((ulonglong)uStack_20 * 1000 >> 0x20),
                          (int)((ulonglong)uStack_20 * 1000));
}


