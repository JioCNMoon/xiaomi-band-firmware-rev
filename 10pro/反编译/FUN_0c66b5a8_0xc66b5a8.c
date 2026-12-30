// FUN_0c66b5a8 @ 0xc66b5a8  (thumb)

void FUN_0c66b5a8(void)

{
  code *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = '\x01';
  pcVar3 = (char *)0x200e0a7c;
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 != '\0') {
      pcVar1 = (code *)**(undefined4 **)((int)pcVar3 * 4 + -0x602a1f90);
      if (pcVar1 == (code *)0x0) {
        FUN_0c66b3f0(cVar2);
      }
      else {
        (*pcVar1)();
      }
    }
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\a');
  return;
}


