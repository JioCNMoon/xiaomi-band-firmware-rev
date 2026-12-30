// FUN_0c2a5da0 @ 0xc2a5da0  (thumb)

void FUN_0c2a5da0(int param_1)

{
  char cVar1;
  
  FUN_0c06b0e8(6,0x2c6d01af,0x2c6d019a,0x2c6d1f79);
  if (param_1 == 0) {
    if (cRam200cf21c == '\0') goto LAB_0c2a5dbc;
    cVar1 = -1;
  }
  else {
    cVar1 = '\x01';
  }
  cRam200cf21c = cRam200cf21c + cVar1;
  if (cRam200cf21c != '\0') {
    if (iRam200cf2ac != 0) {
      return;
    }
    iRam200cf2ac = FUN_0c3dbca6(0x2c67c6f0,&UNK_0c325e09);
    return;
  }
LAB_0c2a5dbc:
  if (iRam200cf2ac != 0) {
    FUN_0c3e6f20();
    iRam200cf2ac = 0;
  }
  return;
}


