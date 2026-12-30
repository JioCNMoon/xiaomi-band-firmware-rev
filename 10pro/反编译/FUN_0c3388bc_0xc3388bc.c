// FUN_0c3388bc @ 0xc3388bc  (thumb)

undefined4 FUN_0c3388bc(undefined4 param_1)

{
  char cVar1;
  int iVar2;
  
  cVar1 = cRam20106d04;
  if (cRam20106d04 == '\0') {
    FUN_0c12a25c(0x20106d10,0,1);
    uRam20106d20 = 0;
    iRam20106d24 = 0;
    iRam20106d28 = 0;
    iRam20106d2c = 0;
    cRam20106d04 = '\x01';
    iRam20106d30 = 0;
    cRam20106d1c = cVar1;
  }
  if (iRam20106d24 == 0) {
    iVar2 = 1;
  }
  else if (iRam20106d28 == 0) {
    iVar2 = 2;
  }
  else if (iRam20106d2c == 0) {
    iVar2 = 3;
  }
  else {
    if (iRam20106d30 != 0) {
      return 0xfffffff0;
    }
    iVar2 = 4;
  }
  *(undefined4 *)((iVar2 + 4) * 4 + 0x20106d10) = param_1;
  return 0;
}


