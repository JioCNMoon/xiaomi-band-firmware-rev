// FUN_0c2d85e8 @ 0xc2d85e8  (thumb)

void FUN_0c2d85e8(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0c1bf09c();
  FUN_0c1f0074(uVar1,0);
  FUN_0c1c2efa(uVar1,0);
  render_categories_list_item(uVar1,0);
  FUN_0c1b913a(uVar1,(int)(short)((*(short *)(param_1 + 0x18) + 1) - *(short *)(param_1 + 0x14)));
  FUN_0c1c2f4a(uVar1,0);
  FUN_0c434f30(uVar1,0);
  FUN_0c1bafe2(uVar1,5,0,10);
  FUN_0c1bba44(uVar1,0x40000);
  uVar2 = FUN_0c1deba0(uVar1);
  ingore_call_or_msg(uVar2,0x2c6e2dcc);
  FUN_0c1bafe2(uVar2,5,0);
  FUN_0c1bba44(uVar2,2);
  uRam200d0360 = FUN_0c1deba0(uVar1);
  ingore_call_or_msg(uRam200d0360,0x2c6e2df1);
  FUN_0c1bafe2(uRam200d0360,5,0);
  FUN_0c1bba44(uRam200d0360,2);
  FUN_0c1bba44(uRam200d0360,0x40000);
  close_sync_timer(uRam200d0360,&UNK_0c356f15,7,0);
  close_sync_timer(uRam200d0360,&UNK_0c35511d,0x23,0);
  return;
}


