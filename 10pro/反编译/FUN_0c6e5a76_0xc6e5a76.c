// FUN_0c6e5a76 @ 0xc6e5a76  (thumb)

void FUN_0c6e5a76(undefined4 *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    bthci_send(param_1,0,0x2590);
    *param_1 = 0;
    *(undefined2 *)(param_1 + 1) = 0;
    (*(code *)0x27676d)(param_1 + 0x8e4,0,0x20);
    return;
  }
  return;
}


