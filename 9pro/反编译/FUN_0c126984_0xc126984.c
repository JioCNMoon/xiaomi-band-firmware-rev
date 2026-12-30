// FUN_0c126984 @ 0xc126984  (thumb)

void FUN_0c126984(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_19c;
  undefined1 auStack_198 [128];
  undefined1 auStack_118 [260];
  
  uStack_19c = 0x80;
  func_0x0c4349c0(auStack_198,0);
  iVar1 = FUN_0c2f055c(param_2,auStack_198,&uStack_19c);
  if (iVar1 == 0) {
    iVar1 = detail_btn(auStack_198,uStack_19c,param_3,param_4);
    if (iVar1 != 0) {
      return;
    }
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar2;
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar3 = FUN_0c4550f0(*puVar2,auStack_118);
    uVar4 = 0x2c654286;
  }
  else {
    puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    uVar5 = *puVar2;
    uVar3 = FUN_0c4550f0(uVar5,auStack_118);
    uVar4 = 0x2c65425f;
  }
  FUN_0c12f298(param_1,uVar4,uVar5,uVar3);
  return;
}


