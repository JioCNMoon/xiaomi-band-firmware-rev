// nfccard_verify_reminder_start @ 0xc1b8dcc  (thumb)

undefined1 nfccard_verify_reminder_start(int param_1)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0x9c) - 10U < 0x14) {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0x9c) + 0x2c67d01a);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


