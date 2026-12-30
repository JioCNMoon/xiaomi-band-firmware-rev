// FUN_0c668b58 @ 0xc668b58  (thumb)

undefined2 FUN_0c668b58(uint param_1)

{
  char cVar1;
  int iVar2;
  
  if (bRam20128388 == param_1) {
    iVar2 = 0x20128388;
  }
  else if (bRam2012838d == param_1) {
    iVar2 = 0x2012838d;
  }
  else {
    if (bRam20128392 != param_1) {
      return 0xffff;
    }
    iVar2 = 0x20128392;
  }
  cVar1 = *(char *)(iVar2 + 2);
  if (cRam201283f4 == cVar1) {
    iVar2 = 0x201283f4;
  }
  else if (cRam201283fc == cVar1) {
    iVar2 = 0x201283fc;
  }
  else if (cRam20128404 == cVar1) {
    iVar2 = 0x20128404;
  }
  else if (cRam2012840c == cVar1) {
    iVar2 = 0x2012840c;
  }
  else if (cRam20128414 == cVar1) {
    iVar2 = 0x20128414;
  }
  else {
    if (cRam2012841c != cVar1) {
      return 0xffff;
    }
    iVar2 = 0x2012841c;
  }
  return *(undefined2 *)(iVar2 + 2);
}


