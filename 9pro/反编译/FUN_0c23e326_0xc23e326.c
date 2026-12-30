// FUN_0c23e326 @ 0xc23e326  (thumb)

void FUN_0c23e326(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puStack_58;
  undefined *puStack_54;
  undefined1 auStack_50 [24];
  undefined *puStack_38;
  undefined *puStack_34;
  undefined1 auStack_30 [24];
  
  uRam200cb69c = param_3;
  iVar1 = FUN_0c3be8b4(param_2);
  *(undefined1 *)(iVar1 + 0x5b) = 0;
  FUN_0c3bea8c(iVar1,0);
  func_0x0c4349c0(auStack_30,0,0x18);
  puStack_38 = &UNK_0c2b7105;
  puStack_34 = &UNK_0c2b6509;
  func_0x0c4349c0(auStack_50,0,0x18);
  puStack_58 = &UNK_0c2b6f05;
  puStack_54 = &UNK_0c2b650f;
  FUN_0c3be8d0(iVar1,&puStack_38);
  FUN_0c3be8d0(iVar1,&puStack_58);
  lv_calendar(iVar1);
  iVar2 = FUN_0c3be964(iVar1);
  FUN_0c1bafe2(iVar2,5,0,0xfffffffb);
  *(undefined4 *)(iVar2 + 0x24) = 0xa000a;
  FUN_0c3c844c(iVar2);
  FUN_0c3c857e(iVar2,0);
  uVar3 = FUN_0c2364dc();
  FUN_0c23de78(0,uVar3,0);
  close_sync_timer(iVar1,&UNK_0c2ba089,0,iVar1);
  if (iRam200cbd14 == 0) {
    iRam200cbd14 = bg_grad_stop(0x310003,&UNK_0c2b64a5,param_2,2);
  }
  return;
}


