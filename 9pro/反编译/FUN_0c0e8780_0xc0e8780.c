// FUN_0c0e8780 @ 0xc0e8780  (thumb)

void FUN_0c0e8780(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = goto_qrcode_handler();
  if (iVar1 != 0) {
    *(undefined1 *)(iVar1 + 0x3b) = param_2;
  }
  return;
}


