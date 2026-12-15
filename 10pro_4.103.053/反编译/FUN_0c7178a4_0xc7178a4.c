// FUN_0c7178a4 @ 0xc7178a4  (thumb)

void FUN_0c7178a4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int aiStack_44 [9];
  
  iVar1 = FUN_0c8fff2c();
  uRam2010a72c = (undefined1)iVar1;
  FUN_0c8f7330(9,0xc71757d,0);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc7d2bc,0x2cc452d0,0x2cdd6adc);
    return;
  }
  iVar2 = FUN_0c71861c();
  if (0 < iVar2) {
    iVar3 = 0;
    if (iVar1 != 2) {
      do {
        while (iVar1 = FUN_0c7188a0(iVar3,aiStack_44), iVar1 != 0) {
LAB_0c7178f4:
          iVar3 = iVar3 + 1;
          if (iVar2 == iVar3) {
            return;
          }
        }
        if ((aiStack_44[0] != 0) && (iVar1 = func_0x0c597140(aiStack_44[0],0x2cc7d148), iVar1 != 0))
        {
          FUN_0c71721c(uRam200de536,aiStack_44);
          goto LAB_0c7178f4;
        }
        iVar3 = iVar3 + 1;
        FUN_0ca4ef40(6,0,0x2cc7d2d8,0x2cc452d0,0x2cdd6aa0,aiStack_44[0]);
        if (iVar2 == iVar3) {
          return;
        }
      } while( true );
    }
    do {
      iVar1 = FUN_0c7188a0(iVar3,aiStack_44);
      if (iVar1 == 0) {
        if (((aiStack_44[0] == 0) || (iVar1 = func_0x0c597140(aiStack_44[0],0x2cc7d148), iVar1 == 0)
            ) || (iVar1 = FUN_0c7136fc(aiStack_44[0]), iVar1 == 0)) {
          FUN_0ca4ef40(6,0,0x2cc7d2d8,0x2cc452d0,0x2cdd6aa0,aiStack_44[0]);
        }
        else {
          FUN_0c71721c(uRam200de536,aiStack_44);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar2 != iVar3);
  }
  return;
}


