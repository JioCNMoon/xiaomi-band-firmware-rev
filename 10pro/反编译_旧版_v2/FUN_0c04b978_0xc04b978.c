// FUN_0c04b978 @ 0xc04b978  (FUN_0c3a2658)

void FUN_0c04b978(void)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  undefined4 in_lr;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  if ((uVar3 & 1) == 0) {
    uRam200b2760 = 0xc04b988;
    disableIRQinterrupts();
    uRam200b2764 = in_lr;
  }
  isThreadModePrivileged();
  cVar2 = isUsingMainStack();
  if (cVar2 == '\x01') {
    func_0x0c04b5b8();
  }
  else {
    linear_ext_grad_create();
  }
  if ((uVar3 & 1) == 0) {
    uRam200b2760 = 0xffffffff;
    enableIRQinterrupts();
  }
  return;
}


