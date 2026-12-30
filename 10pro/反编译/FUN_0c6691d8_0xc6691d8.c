// FUN_0c6691d8 @ 0xc6691d8  (thumb)

undefined4 FUN_0c6691d8(uint param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (bRam20128388 == param_1) {
    puVar3 = (undefined4 *)0x20128388;
  }
  else if (bRam2012838d == param_1) {
    puVar3 = (undefined4 *)0x2012838d;
  }
  else {
    if (bRam20128392 != param_1) {
      return 3;
    }
    puVar3 = (undefined4 *)0x20128392;
  }
  if (0x6f < param_1) {
    return 3;
  }
  cVar1 = *(char *)((int)puVar3 + 2);
  if (cVar1 == '\x05') {
    uRam2012842c = uRam2012842c & ~(1 << ((int)(puVar3 + -0x804a0e2) * -0x33333333 & 0xffU));
  }
  else {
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
      if (cRam2012841c != cVar1) goto LAB_0c669250;
      iVar2 = 0x2012841c;
    }
    *(uint *)(iVar2 + 4) =
         *(uint *)(iVar2 + 4) & ~(1 << ((int)(puVar3 + -0x804a0e2) * -0x33333333 & 0xffU));
  }
LAB_0c669250:
  *puVar3 = 0;
  *(undefined1 *)(puVar3 + 1) = 0;
  uRam20128067 = 1;
  return 0;
}


