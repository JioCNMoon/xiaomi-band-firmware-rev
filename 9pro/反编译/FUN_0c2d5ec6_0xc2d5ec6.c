// FUN_0c2d5ec6 @ 0xc2d5ec6  (thumb)

int FUN_0c2d5ec6(char *param_1)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  
  if ((param_1 != (char *)0x0) && (iVar2 = FUN_0c2606c8(), iVar2 != 0)) {
    cVar1 = FUN_0c2606ac(1);
    if (cVar1 == '\x03') {
      bVar3 = *param_1 == '\x02';
    }
    else {
      if (cVar1 != '\x04') {
        return 0;
      }
      bVar3 = *param_1 == '\x01';
    }
    if (bVar3) {
      return iVar2;
    }
  }
  return 0;
}


