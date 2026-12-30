// FUN_0c1103e0 @ 0xc1103e0  (thumb)

char FUN_0c1103e0(void)

{
  int iVar1;
  undefined4 *in_r3;
  char cVar2;
  
  iVar1 = FUN_0c110210(*in_r3,4000);
  if (iVar1 == 0) {
    cVar2 = cRam200bbc30;
    if (cRam200bbc30 == '\0') {
      return '\0';
    }
  }
  else {
    cVar2 = '\x03';
  }
  FUN_0c06b0e8(3,0x2c64d3c2,cVar2);
  return cVar2;
}


