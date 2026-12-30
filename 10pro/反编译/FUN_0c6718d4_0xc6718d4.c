// FUN_0c6718d4 @ 0xc6718d4  (thumb)

void FUN_0c6718d4(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  
  uVar2 = uRam20128859;
  if (cRam20128849 == '\x03') {
    uRam2012889c = 1;
    uRam2012884d = *param_1;
    uRam20128851 = param_1[1];
    uRam20128855 = param_1[2];
    uVar2 = param_1[3];
    if (((char)uRam2012884d == '\x04') && ((uVar2 >> 0x10 & 0xff) - 0x10 < 0x10)) {
      uRam20128859._3_1_ = (char)(uVar2 >> 0x18);
      uRam20128859._0_3_ = CONCAT12(0x12,(short)uVar2);
      uVar2 = uRam20128859;
    }
  }
  uRam20128859 = uVar2;
  if (cRam20128848 == '\x06') {
    FUN_0c670b20();
    return;
  }
  if (cRam20128848 == '\a') {
    FUN_0c6715ec();
    return;
  }
  if (cRam20128848 != '\x05') {
    return;
  }
  if (cRam201288a3 == '\x01') {
    if (cRam20128849 != '\x03') {
LAB_0c67194e:
      if (cRam20128849 == '\t') {
        FUN_0c670e90();
        return;
      }
LAB_0c6718fe:
      FUN_0c670f74();
      return;
    }
  }
  else if (cRam201288a3 == '\x03') {
    if (cRam20128849 != '\x03') goto LAB_0c67194e;
    uRam20128859._0_1_ = (char)uVar2;
    bVar3 = (char)uRam20128859 != -0x1f;
    if (bVar3) goto LAB_0c67197a;
  }
  else if (cRam20128849 != '\x03') goto LAB_0c6718fe;
  uRam20128859._3_1_ = (char)(uVar2 >> 0x18);
  if (((uRam20128859._3_1_ == '\0') || (bVar3 = uRam20128859._3_1_ == '\x0f', bVar3)) &&
     ((uVar2 >> 8 & 0xff) - 0x10 < 3)) {
    cRam20128849 = '\x04';
    iVar1 = FUN_0c66f468();
    if (iVar1 == 0) {
      return;
    }
  }
LAB_0c67197a:
  FUN_0c670c0c(3);
  return;
}


