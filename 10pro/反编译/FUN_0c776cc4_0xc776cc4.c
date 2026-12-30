// FUN_0c776cc4 @ 0xc776cc4  (thumb)

undefined1 FUN_0c776cc4(int param_1,int param_2)

{
  char cVar1;
  char cVar2;
  undefined1 uVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  
  if (*(char *)(param_1 + 2) == '\x01') {
    if (*(char *)(param_2 + 2) == '\x01') {
      return 0x83;
    }
    bVar4 = *(byte *)(param_1 + 3);
    bVar6 = *(byte *)(param_2 + 3);
    bVar5 = bVar4 & bVar6 & 8;
    if ((bVar4 & bVar6 & 8) != 0) {
      return 0x83;
    }
  }
  else {
    bVar4 = *(byte *)(param_1 + 3);
    bVar6 = *(byte *)(param_2 + 3);
    bVar5 = bVar4 & bVar6 & 8;
    if ((bVar4 & bVar6 & 8) != 0) {
      if (*(char *)(param_2 + 2) == '\x01') {
        return 0x83;
      }
      bVar5 = 8;
    }
  }
  if (((bVar4 | bVar6) & 4) == 0) {
    return 0;
  }
  cVar1 = *(char *)(param_1 + 1);
  cVar2 = *(char *)(param_2 + 1);
  if (cVar1 == '\x02') {
    if (cVar2 == '\x03') {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x82;
    }
    return uVar3;
  }
  if (cVar1 == '\x04') {
    if (cVar2 == '\x03') {
      return 0;
    }
    uVar3 = 0x82;
    if (bVar5 == 0) {
      return 0x82;
    }
  }
  else {
    if ((cVar2 == '\x02') || (cVar2 == '\x04')) {
      if (cVar1 == '\x03') {
        return 0;
      }
      uVar3 = 0x82;
      if (bVar5 == 0) {
        return 0x82;
      }
      if (cVar1 != '\x01') {
        return 0x82;
      }
      goto LAB_0c776d14;
    }
    if (bVar5 == 0) {
      return 0;
    }
    uVar3 = 0;
    if (cVar1 != '\x01') {
      return 0;
    }
  }
  if (cVar2 == '\x01') {
    return 0x81;
  }
LAB_0c776d14:
  if (cVar2 == '\x04') {
    uVar3 = 0x81;
  }
  return uVar3;
}


