// FUN_0c2816b0 @ 0xc2816b0  (thumb)

void FUN_0c2816b0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uStack_18;
  char cStack_10;
  
  func_0x0c4349c0(&uStack_18,0,0x10);
  uStack_18 = FUN_0c27f384();
  cStack_10 = cRam200c9ab5;
  if (cRam200c9ab5 == '\0') {
    uVar2 = 0x2c6bf6c5;
  }
  else {
    cStack_10 = '\x01';
    uVar2 = 0x2c6bf69d;
  }
  FUN_0c06b0e8(6,uVar2,0x2c6becdc,0x2c6c0330);
  iVar1 = app_data_update(0x2c6418b0,uRam200a9d88,&uStack_18);
  if (iVar1 != 0) {
    FUN_0c06b0e8(3,0x2c6bf6f0,0x2c6becdc,0x2c6c0330);
  }
  return;
}


