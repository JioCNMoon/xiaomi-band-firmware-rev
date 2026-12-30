// FUN_0c56d5f8 @ 0xc56d5f8  (thumb)

void FUN_0c56d5f8(void)

{
  undefined1 auStack_d0 [8];
  undefined2 uStack_c8;
  
  if (iRam2011d184 != 0) {
    FUN_0c9e5108();
    iRam2011d184 = 0;
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 2;
    uStack_c8 = 0x103;
    PcCmd(auStack_d0);
  }
  if (iRam2011d180 != 0) {
    FUN_0c9e5108();
    iRam2011d180 = 0;
  }
  FUN_0c130d20(6,0x2cbdabe8,0x2cbdac74,0x2cd37cac);
  return;
}


