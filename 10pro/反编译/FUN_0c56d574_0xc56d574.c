// FUN_0c56d574 @ 0xc56d574  (thumb)

void FUN_0c56d574(void)

{
  undefined1 auStack_d0 [8];
  undefined1 uStack_c8;
  
  if (iRam2011d184 == 0) {
    iRam2011d184 = FUN_0c9e5048(0x2cd4647c,&UNK_0c62d105,0);
    func_0x0c4c8980(auStack_d0,0,0xc0);
    auStack_d0[0] = 2;
    uStack_c8 = 3;
    PcCmd(auStack_d0);
    if (iRam2011d180 != 0) goto LAB_0c56d586;
  }
  else if (iRam2011d180 != 0) goto LAB_0c56d586;
  iRam2011d180 = FUN_0c9e5048(0x2ccdb8c8,&UNK_0c62d051);
LAB_0c56d586:
  FUN_0c130d20(6,0x2cbdabb8,0x2cbdac74,0x2cd37d08);
  return;
}


