// nfc_cjson_print_file @ 0xc1ac190  (thumb)

void nfc_cjson_print_file(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 auStack_28 [24];
  
  FUN_0c06b0e8(6,0x2c679749,0x2c678615,param_1);
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c679727,0x2c678615);
  }
  else {
    *(char *)(param_2 + 0xb5) = (char)param_1;
    if ((param_1 == 5) || (param_1 == 6)) {
      auStack_28[0] = (char)param_1;
    }
    iVar1 = FUN_0c187aaa(0x2c673064,*(undefined4 *)(param_2 + 0x20),auStack_28);
    if (iVar1 != 0) {
      uVar3 = *(undefined4 *)(param_2 + 0x20);
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c67975a,0x2c678615,iVar1,uVar3,*puVar2);
    }
  }
  return;
}


