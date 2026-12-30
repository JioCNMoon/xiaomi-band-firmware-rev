// FUN_0c385810 @ 0xc385810  (thumb)

void FUN_0c385810(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = func_0x0c434c78(param_2,0x2c6a7faa,param_3,param_4,param_4);
  if (iVar1 == 0) {
    FUN_0c44f240(*(undefined4 *)(param_1 + 0x14),1);
    FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x14),0x80000);
  }
  else {
    FUN_0c44f240(*(undefined4 *)(param_1 + 0x14),0);
    FUN_0c1bba44(*(undefined4 *)(param_1 + 0x14),0x80000);
    close_sync_timer(*(undefined4 *)(param_1 + 0x14),&UNK_0c402eb9,0x14,param_1);
  }
  return;
}


