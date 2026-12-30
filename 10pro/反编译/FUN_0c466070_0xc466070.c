// FUN_0c466070 @ 0xc466070  (thumb)

void FUN_0c466070(void)

{
  int iVar1;
  undefined4 *in_r3;
  
  iVar1 = in_r3[0x15];
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0xc) == '\0')) {
    *(undefined1 *)(iVar1 + 0xc) = 1;
  }
  FUN_0c9dabbc(*in_r3,in_r3[1],in_r3[2]);
  return;
}


