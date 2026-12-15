// FUN_0c9a5028 @ 0xc9a5028  (thumb)

undefined2 FUN_0c9a5028(uint param_1)

{
  char cVar1;
  int iVar2;
  
  if (bRam2011eef4 == param_1) {
    iVar2 = 0x2011eef4;
  }
  else if (bRam2011eef9 == param_1) {
    iVar2 = 0x2011eef9;
  }
  else {
    if (bRam2011eefe != param_1) {
      return 0xffff;
    }
    iVar2 = 0x2011eefe;
  }
  cVar1 = *(char *)(iVar2 + 2);
  if (cRam2011ef60 == cVar1) {
    iVar2 = 0x2011ef60;
  }
  else if (cRam2011ef68 == cVar1) {
    iVar2 = 0x2011ef68;
  }
  else if (cRam2011ef70 == cVar1) {
    iVar2 = 0x2011ef70;
  }
  else if (cRam2011ef78 == cVar1) {
    iVar2 = 0x2011ef78;
  }
  else if (cRam2011ef80 == cVar1) {
    iVar2 = 0x2011ef80;
  }
  else {
    if (cRam2011ef88 != cVar1) {
      return 0xffff;
    }
    iVar2 = 0x2011ef88;
  }
  return *(undefined2 *)(iVar2 + 2);
}


