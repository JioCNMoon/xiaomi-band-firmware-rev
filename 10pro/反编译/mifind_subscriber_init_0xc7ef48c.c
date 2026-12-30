// mifind_subscriber_init @ 0xc7ef48c  (thumb)

void mifind_subscriber_init(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)FUN_0c689664(8);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = *(undefined4 *)(param_1 + 4);
    *puVar1 = 0x2cda6f10;
    puVar1[1] = uVar2;
  }
  return;
}


