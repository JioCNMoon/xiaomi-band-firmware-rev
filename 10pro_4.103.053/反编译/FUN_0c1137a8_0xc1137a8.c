// FUN_0c1137a8 @ 0xc1137a8  (thumb)

void FUN_0c1137a8(void)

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
    uRam200b9618 = 0xc1137b8;
    disableIRQinterrupts();
    uRam200b961c = in_lr;
  }
  isThreadModePrivileged();
  cVar2 = isUsingMainStack();
  if (cVar2 == '\x01') {
    FUN_0c113368();
  }
  else {
    FUN_0c1132dc();
  }
  if ((uVar3 & 1) == 0) {
    uRam200b9618 = 0xffffffff;
    enableIRQinterrupts();
  }
  return;
}


