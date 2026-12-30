// FUN_0c330e2e @ 0xc330e2e  (thumb)

byte FUN_0c330e2e(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  byte bVar4;
  
  if ((*(char *)(param_1 + 2) == '\x01') && (*(char *)(param_2 + 2) == '\x01')) {
    return 0x83;
  }
  bVar3 = *(byte *)(param_1 + 3) & *(byte *)(param_2 + 3);
  if ((bVar3 & 8) != 0) {
    if (*(char *)(param_1 + 2) == '\x01') {
      return 0x83;
    }
    if (*(char *)(param_2 + 2) == '\x01') {
      return 0x83;
    }
  }
  bVar4 = *(byte *)(param_1 + 3) | *(byte *)(param_2 + 3);
  if ((bVar4 & 4) == 0) {
    return bVar4 & 4;
  }
  cVar1 = *(char *)(param_1 + 1);
  cVar2 = *(char *)(param_2 + 1);
  if ((cVar1 == '\x02') || (cVar1 == '\x04')) {
    if (cVar2 != '\x03') goto LAB_0c330e7e;
  }
  else if ((cVar2 == '\x02') || (cVar2 == '\x04')) {
    if (cVar1 == '\x03') {
      return 0;
    }
LAB_0c330e7e:
    bVar4 = 0x82;
    goto LAB_0c330e80;
  }
  bVar4 = 0;
LAB_0c330e80:
  if ((bVar3 & 8) == 0) {
    return bVar4;
  }
  if ((cVar1 != '\x01') && (cVar1 != '\x04')) {
    return bVar4;
  }
  if (cVar2 == '\x01') {
    return 0x81;
  }
  if (cVar2 == '\x04') {
    return 0x81;
  }
  return bVar4;
}


