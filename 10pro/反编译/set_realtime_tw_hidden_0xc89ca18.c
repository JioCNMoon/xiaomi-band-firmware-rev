// set_realtime_tw_hidden @ 0xc89ca18  (thumb)

undefined4 set_realtime_tw_hidden(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = *(int *)(param_1 + 0x10);
  uVar2 = (*(int *)(iVar1 + 0x14) + *(int *)(iVar1 + 0x10)) - 1;
  FUN_0c8944f4(*(int *)(*(int *)(iVar1 + 4) + (uVar2 / 0x38) * 4) + (uVar2 % 0x38) * 0x48);
  return 0;
}


