// FUN_0c481d8c @ 0xc481d8c  (thumb)

void FUN_0c481d8c(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined *puStack_70;
  undefined *puStack_6c;
  undefined1 auStack_68 [40];
  undefined *puStack_40;
  undefined *puStack_3c;
  undefined1 auStack_38 [40];
  
  FUN_0c4810d8(1);
  uVar1 = FUN_0c9a0594(param_2);
  FUN_0c9a141c(uVar1,1);
  FUN_0c9a13dc(uVar1,0);
  FUN_0c9a3894(uVar1,1);
  func_0x0c4c8980(auStack_68,0,0x28);
  puStack_70 = &UNK_0c54214d;
  puStack_6c = &UNK_0c541cd5;
  func_0x0c4c8980(auStack_38,0,0x28);
  puStack_40 = &UNK_0c5422d1;
  puStack_3c = &UNK_0c542141;
  FUN_0c9a05b0(uVar1,&puStack_70);
  FUN_0c9a05b0(uVar1,&puStack_40);
  FUN_0c9a0878(uVar1);
  uVar1 = FUN_0c9a0d28(uVar1);
  func_0x0c4c9188(uVar1,5,0,0xfffffffb);
  uv_topic_activity_manager_cb(uVar1,0xe);
  FUN_0c998768(uVar1,0);
  uVar1 = FUN_0c48008c();
  FUN_0c480244(0,uVar1);
  if (iRam20111650 != 0) {
    return;
  }
  iRam20111650 = FUN_0c981450(0x310003,&UNK_0c543575,param_2,2);
  return;
}


