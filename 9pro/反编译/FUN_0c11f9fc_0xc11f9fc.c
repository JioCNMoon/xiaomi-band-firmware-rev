// FUN_0c11f9fc @ 0xc11f9fc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int FUN_0c11f9fc(int param_1,undefined1 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_1c [4];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  auStack_1c[0] = param_2;
  uStack_18 = param_3;
  FUN_0c03c146(param_1 + 0xc);
  iVar1 = FUN_0c0429b4(*(undefined4 *)(param_1 + 0x18),auStack_1c,0xc,0xff);
  if (iVar1 < 0) {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(7,_media_main_on_create,*puVar2);
  }
  FUN_0c03cc94(param_1 + 0xc);
  return iVar1;
}


