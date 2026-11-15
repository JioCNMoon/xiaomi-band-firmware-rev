// hal_gh3x2x_spi_write @ 0xc00e420  (thumb)

void hal_gh3x2x_spi_write(void)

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
    uRam20082c70 = 0xc00e430;
    disableIRQinterrupts();
    uRam20082c74 = in_lr;
  }
  isThreadModePrivileged();
  cVar2 = isUsingMainStack();
  if (cVar2 == '\x01') {
    FUN_0c00e078();
  }
  else {
    FUN_0c00dfc4();
  }
  if ((uVar3 & 1) == 0) {
    uRam20082c70 = 0xffffffff;
    enableIRQinterrupts();
  }
  return;
}


