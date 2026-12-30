// FUN_0c126a10 @ 0xc126a10  (thumb)

void FUN_0c126a10(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined1 auStack_1cc [4];
  undefined4 uStack_1c8;
  undefined1 auStack_1c4 [44];
  undefined1 auStack_198 [128];
  undefined1 auStack_118 [260];
  
  uStack_1c8 = 0;
  func_0x0c4349c0(auStack_1c4,0,0x2a);
  uStack_1d4 = 0xffffffff;
  if (*(char *)(param_2 + 0x2dd) != '\x03') goto LAB_0c126a8c;
  if ((*(uint *)(param_2 + 0x208) & 0x200080) == 0) {
    uStack_1d0 = 0x80;
    func_0x0c4349c0(auStack_198);
    iVar1 = FUN_0c2f0598(param_3,auStack_198,&uStack_1d0);
    if (iVar1 == 0) {
      iVar1 = detail_btn(auStack_198,uStack_1d0,param_2 + 0xbc,auStack_1cc);
      if (iVar1 != 0) goto LAB_0c126a7c;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar5 = *puVar2;
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar3 = FUN_0c4550f0(*puVar2,auStack_118);
      uVar4 = 0x2c6542d8;
    }
    else {
      puVar2 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar5 = *puVar2;
      uVar3 = FUN_0c4550f0(uVar5,auStack_118);
      uVar4 = 0x2c6542b1;
    }
    FUN_0c12f298(param_1,uVar4,uVar5,uVar3);
  }
LAB_0c126a7c:
  FUN_0c126984(param_1,param_3,&uStack_1c8,&uStack_1d4);
LAB_0c126a8c:
  FUN_0c12447c(param_1,param_2,&uStack_1c8,uStack_1d4);
  return;
}


