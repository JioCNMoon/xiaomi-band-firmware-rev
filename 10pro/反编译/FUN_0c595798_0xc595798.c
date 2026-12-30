// FUN_0c595798 @ 0xc595798  (thumb)

void FUN_0c595798(void)

{
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  
  if (iRam2011eb14 == 0) {
    iRam2011eb14 = FUN_0c9e5048(0x2cd4647c,&UNK_0c654629,0);
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 2;
    uStack_c8 = 0x10;
    PcCmd(auStack_d0);
    if (iRam2011eb10 != 0) goto LAB_0c5957aa;
  }
  else if (iRam2011eb10 != 0) goto LAB_0c5957aa;
  iRam2011eb10 = FUN_0c9e5048(0x2ccdb8c8,&UNK_0c6545e1);
LAB_0c5957aa:
  FUN_0c130d20(6,0x2cbdabb8,0x2cbe2f38,0x2cd3c47c);
  return;
}


