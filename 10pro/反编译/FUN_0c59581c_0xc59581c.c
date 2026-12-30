// FUN_0c59581c @ 0xc59581c  (thumb)

void FUN_0c59581c(void)

{
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  
  if (iRam2011eb14 != 0) {
    FUN_0c9e5108();
    iRam2011eb14 = 0;
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 2;
    uStack_c8 = 0x110;
    PcCmd(auStack_d0);
  }
  if (iRam2011eb10 != 0) {
    FUN_0c9e5108();
    iRam2011eb10 = 0;
  }
  FUN_0c130d20(6,0x2cbdabe8,0x2cbe2f38,0x2cd3c418);
  return;
}


