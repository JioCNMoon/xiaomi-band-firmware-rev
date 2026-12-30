// FUN_0c064c80 @ 0xc064c80  (thumb)

void FUN_0c064c80(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c064b8a(0x2c5e4029,0x4e,0);
  iVar2 = FUN_0c0649a4(iVar1,0,1);
  if (iVar2 < 0) {
    nfc_bridge_stack_msgq_init();
  }
  else {
    *(undefined4 *)(iVar1 + 0xc) = 0xffffffff;
    if (iVar1 == 0) {
      FUN_0c064c80();
    }
    *(undefined1 *)(iVar1 + 2) = 4;
  }
  return;
}


