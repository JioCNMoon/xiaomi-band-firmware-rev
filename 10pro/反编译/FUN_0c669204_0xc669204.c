// FUN_0c669204 @ 0xc669204  (thumb)

void FUN_0c669204(void)

{
  char cVar1;
  int iVar2;
  int in_r3;
  undefined4 *in_r12;
  
  cVar1 = *(char *)((int)in_r12 + 2);
  if (cVar1 == '\x05') {
    *(uint *)(in_r3 + 0x444) =
         *(uint *)(in_r3 + 0x444) & ~(1 << ((int)(in_r12 + -0x804a0e2) * -0x33333333 & 0xffU));
  }
  else {
    if (*(char *)(in_r3 + 0x40c) == cVar1) {
      iVar2 = 0x201283f4;
    }
    else if (*(char *)(in_r3 + 0x414) == cVar1) {
      iVar2 = 0x201283fc;
    }
    else if (*(char *)(in_r3 + 0x41c) == cVar1) {
      iVar2 = 0x20128404;
    }
    else if (*(char *)(in_r3 + 0x424) == cVar1) {
      iVar2 = 0x2012840c;
    }
    else if (*(char *)(in_r3 + 0x42c) == cVar1) {
      iVar2 = 0x20128414;
    }
    else {
      if (*(char *)(in_r3 + 0x434) != cVar1) goto LAB_0c669250;
      iVar2 = 0x2012841c;
    }
    *(uint *)(iVar2 + 4) =
         *(uint *)(iVar2 + 4) & ~(1 << ((int)(in_r12 + -0x804a0e2) * -0x33333333 & 0xffU));
  }
LAB_0c669250:
  *in_r12 = 0;
  *(undefined1 *)(in_r12 + 1) = 0;
  *(undefined1 *)(in_r3 + 0x7f) = 1;
  return;
}


