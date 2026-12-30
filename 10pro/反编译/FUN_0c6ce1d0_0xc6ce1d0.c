// FUN_0c6ce1d0 @ 0xc6ce1d0  (thumb)

void FUN_0c6ce1d0(int param_1)

{
  bthci_send(param_1,0,100);
  bthci_send(param_1 + 100,0,0x10);
  FUN_0c694ff8(*(undefined4 *)(param_1 + 0x74));
  *(undefined4 *)(param_1 + 0x398) = 0;
  func_0x0c4c8980(param_1 + 0x78,0,800);
  return;
}


