// FUN_0c9af8bc @ 0xc9af8bc  (thumb)

bool FUN_0c9af8bc(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_1 == 2) {
    if (cRam2013f161 == '\x01') {
      uVar3 = uRam2013f154;
      if (cRam2013f14c != '\0') {
        uVar3 = uRam2013f224;
      }
      iVar1 = Cmd();
      if (iVar1 == 0) {
        uVar2 = FUN_0c404004();
      }
      else {
        uVar2 = 0x4b;
      }
      return uVar2 < uVar3;
    }
  }
  else if (param_1 == 1) {
    return cRam2013f161 == '\x02';
  }
  return false;
}


