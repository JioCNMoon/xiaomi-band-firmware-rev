// FUN_0c96f18c @ 0xc96f18c  (thumb)

int FUN_0c96f18c(void)

{
  int iVar1;
  
  if (cRam2011b7a4 == '\x02') {
    cRam2011b7a4 = '\x01';
  }
  uRam2011c128 = 0xca46939;
  uRam2011b7ac = 0x2011b7b1;
  if (cRam2011b7a8 == '\0') {
    FUN_0c96f598();
    FUN_0c9713bc(&UNK_0c96f5a5,&UNK_0c96f5b5,&UNK_0c96f5c5);
  }
  FUN_0c96fc14(&UNK_0c96f501,&UNK_0c96f50d,&UNK_0c96f519,&UNK_0c96f525,&UNK_0c96f535,&UNK_0c96f561,
               &UNK_0c96f56d,&UNK_0c96f579,&UNK_0c96f58d);
  FUN_0c97118c(&UNK_0c96f639);
  FUN_0c9711c0(0);
  if (cRam2011b7a8 == '\0') {
    FUN_0c96f5d0();
  }
  FUN_0c970180(&UNK_0c96f5dd);
  FUN_0c970194();
  FUN_0c96f658(0x1e);
  FUN_0c96f78c();
  uRam2011b7a5 = 0;
  iVar1 = FUN_0c96b460();
  iVar1 = FUN_0c96fd8c(*(undefined4 *)**(undefined4 **)(iVar1 + 0x70));
  FUN_0c96f090(0xffffffff);
  if (iVar1 == 0) {
    FUN_0c96b460();
    FUN_0c9701ec(0x200);
    FUN_0c96fcb4();
    if ((cRam2011b7a4 == '\0') && (cRam2011b7a6 = cRam2011b7a4, cRam2011b7a8 == '\0')) {
      FUN_0c96f5f0();
    }
    FUN_0c9702ec();
    uRam2011c108 = 0;
    cRam2011b7a8 = 1;
    return 0;
  }
  uRam2011b7a5 = 0;
  return iVar1;
}


