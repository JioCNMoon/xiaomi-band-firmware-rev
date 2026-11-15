//  @ 0xc1d0738  (thumb)

void FUN_0c1d0738(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0c1c0ed0(param_2,0);
  compass_test(param_2,0);
  FUN_0c1c96dc(param_2,0,2);
  iVar1 = func_0x0c1d8e0c(param_2);
  FUN_0c1c2f7a(iVar1,0x2c6826a9,0);
  nfc_nfcid_command_batch(iVar1,0x2064);
  FUN_0c1bc880(iVar1);
  iVar3 = (int)(short)((*(short *)(iVar1 + 0x1a) + 1) - *(short *)(iVar1 + 0x16));
  nfc_cjson_data_dump(iVar1,iVar3);
  close_sync_timer(iVar1,&UNK_0c25277d,7,0);
  FUN_0c1bbaba(iVar1,4);
  uVar2 = func_0x0c1debbc(param_2);
  func_0x0c1e44d8(uVar2,3);
  FUN_0c1c308a(uVar2,2,0);
  FUN_0c1c971c(uVar2,1);
  uVar2 = func_0x0c1d8e0c(param_2);
  FUN_0c1c2f7a(uVar2,0x2c6826ad,0);
  FUN_0c1baf58(uVar2,iVar3,iVar3);
  close_sync_timer(uVar2,&UNK_0c25277d,7,0);
  FUN_0c1bbaba(uVar2,4);
  close_sync_timer(param_2,&UNK_0c250821,0x1d,0);
  FUN_0c1c0ad4(param_2,0x1d,0);
  return;
}


