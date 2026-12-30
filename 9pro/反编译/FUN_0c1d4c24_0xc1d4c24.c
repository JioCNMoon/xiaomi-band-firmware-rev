// FUN_0c1d4c24 @ 0xc1d4c24  (thumb)

void FUN_0c1d4c24(undefined4 param_1,int param_2)

{
  FUN_0c1bbaba(param_2,4);
  *(ushort *)(param_2 + 0x3c) = *(ushort *)(param_2 + 0x3c) & 0xfe00;
  *(undefined4 *)(param_2 + 0x38) = 0;
  FUN_0c1bafe2(param_2,5,0,0);
  close_sync_timer(param_2,&UNK_0c254a21,0x1d,0);
  FUN_0c1c30aa(param_2,0,0);
  FUN_0c1d4bec(param_2);
  return;
}


