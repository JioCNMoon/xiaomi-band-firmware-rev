// FUN_0c47536c @ 0xc47536c  (thumb)

void FUN_0c47536c(void)

{
  int iVar1;
  undefined4 in_r3;
  
  FUN_0c130d20(6,0x2cba1bb8,0x2cba0f00,0x2cd229e8,in_r3);
  if (cRam200d12d8 == '\0') {
    iVar1 = Instruction();
  }
  else {
    FUN_0c4056b0();
    FUN_0c31ba0c();
    iVar1 = Instruction();
  }
  if (iVar1 != 0) {
    LABEL_TEXT_SELECTION_OFF();
  }
  cRam200d12d8 = 1;
  uRam20111338 = 0;
  return;
}


