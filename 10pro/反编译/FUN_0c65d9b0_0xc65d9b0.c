// FUN_0c65d9b0 @ 0xc65d9b0  (thumb)

uint FUN_0c65d9b0(int param_1,int param_2)

{
  uint uVar1;
  
  if ((param_2 == 0) || (param_1 == 0)) {
    return 9;
  }
  if (cRam200e09a6 != '\x01') {
    return 1;
  }
  if (cRam201279c5 != '\0') {
    uRam201278bc = 0xc;
    uVar1 = FUN_0c66b094();
    if (uVar1 != 0) {
      return uVar1;
    }
    FUN_0c660d00(uRam201278cc,10000);
    return (uint)bRam20127958;
  }
  return 4;
}


