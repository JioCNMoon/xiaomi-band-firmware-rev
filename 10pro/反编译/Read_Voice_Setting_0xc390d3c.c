// Read_Voice_Setting @ 0xc390d3c  (thumb)

int Read_Voice_Setting(int param_1)

{
  int iVar1;
  
  if (param_1 == 4) {
    iVar1 = FUN_0c689664(0x760);
    if (iVar1 != 0) {
      LE_Connection_IQ_Report(iVar1,0xb);
      return iVar1;
    }
  }
  else if (param_1 == 6) {
    iVar1 = FUN_0c689664(0x760);
    if (iVar1 != 0) {
      LE_Connection_IQ_Report(iVar1,0xe);
      return iVar1;
    }
  }
  else if (param_1 == 3) {
    iVar1 = FUN_0c689664(0x760);
    if (iVar1 != 0) {
      LE_Connection_IQ_Report(iVar1,0x6b);
    }
  }
  else {
    iVar1 = FUN_0c689664(0x760);
    if (iVar1 != 0) {
      LE_Connection_IQ_Report(iVar1,0);
      return iVar1;
    }
  }
  return iVar1;
}


