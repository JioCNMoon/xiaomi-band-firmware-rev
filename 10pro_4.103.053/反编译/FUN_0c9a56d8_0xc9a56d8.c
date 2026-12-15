// FUN_0c9a56d8 @ 0xc9a56d8  (thumb)

void FUN_0c9a56d8(void)

{
  char cVar1;
  int iVar2;
  int in_r3;
  undefined4 *in_r12;
  
  cVar1 = *(char *)((int)in_r12 + 2);
  if (cVar1 == '\x05') {
    *(uint *)(in_r3 + 0x444) =
         *(uint *)(in_r3 + 0x444) & ~(1 << ((int)(in_r12 + -0x8047bbd) * -0x33333333 & 0xffU));
  }
  else {
    if (*(char *)(in_r3 + 0x40c) == cVar1) {
      iVar2 = 0x2011ef60;
    }
    else if (*(char *)(in_r3 + 0x414) == cVar1) {
      iVar2 = 0x2011ef68;
    }
    else if (*(char *)(in_r3 + 0x41c) == cVar1) {
      iVar2 = 0x2011ef70;
    }
    else if (*(char *)(in_r3 + 0x424) == cVar1) {
      iVar2 = 0x2011ef78;
    }
    else if (*(char *)(in_r3 + 0x42c) == cVar1) {
      iVar2 = 0x2011ef80;
    }
    else {
      if (*(char *)(in_r3 + 0x434) != cVar1) goto LAB_0c9a5724;
      iVar2 = 0x2011ef88;
    }
    *(uint *)(iVar2 + 4) =
         *(uint *)(iVar2 + 4) & ~(1 << ((int)(in_r12 + -0x8047bbd) * -0x33333333 & 0xffU));
  }
LAB_0c9a5724:
  *in_r12 = 0;
  *(undefined1 *)(in_r12 + 1) = 0;
  *(undefined1 *)(in_r3 + 0x7f) = 1;
  return;
}


