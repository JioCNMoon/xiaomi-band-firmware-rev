// FUN_0c4517e4 @ 0xc4517e4  (thumb)

void FUN_0c4517e4(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = clearExcept(param_1,0x401);
  if (iVar1 == -1) {
    nfc_bridge_stack_msgq_init();
  }
  return;
}


