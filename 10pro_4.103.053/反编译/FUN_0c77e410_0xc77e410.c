// FUN_0c77e410 @ 0xc77e410  (thumb)

undefined4 FUN_0c77e410(undefined2 param_1)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  
  cVar3 = (char)param_1;
  if (cVar3 == '\x01') {
    iVar2 = 0;
  }
  else if (cVar3 == '\x02') {
    iVar2 = 1;
  }
  else if (cVar3 == '\x03') {
    iVar2 = 2;
  }
  else if (cVar3 == '\x04') {
    iVar2 = 3;
  }
  else if (cVar3 == '\x05') {
    iVar2 = 4;
  }
  else if (cVar3 == '\x06') {
    iVar2 = 5;
  }
  else if (cVar3 == '\a') {
    iVar2 = 6;
  }
  else if (cVar3 == '\b') {
    iVar2 = 7;
  }
  else if (cVar3 == '\t') {
    iVar2 = 8;
  }
  else {
    if (cVar3 != '\n') {
      return 0;
    }
    iVar2 = 9;
  }
  cVar3 = (char)((ushort)param_1 >> 8);
  if (cVar3 == '\0') {
    uVar1 = *(undefined4 *)(iVar2 * 0x14 + 0x2cddda30);
  }
  else {
    if (cVar3 != '\x01') {
      return 0;
    }
    uVar1 = *(undefined4 *)(iVar2 * 0x14 + 0x2cddda38);
  }
  uVar1 = FUN_0ca41608(0,uVar1,0,1,5);
  return uVar1;
}


