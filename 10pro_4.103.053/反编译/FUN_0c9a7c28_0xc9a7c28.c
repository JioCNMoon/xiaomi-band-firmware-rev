// FUN_0c9a7c28 @ 0xc9a7c28  (thumb)

void FUN_0c9a7c28(void)

{
  code *pcVar1;
  char cVar2;
  char *pcVar3;
  
  cVar2 = '\x01';
  pcVar3 = (char *)0x200ec2a0;
  do {
    pcVar3 = pcVar3 + 1;
    if (*pcVar3 != '\0') {
      pcVar1 = (code *)**(undefined4 **)((int)pcVar3 * 4 + -0x602c47fc);
      if (pcVar1 == (code *)0x0) {
        FUN_0c9a7a50(cVar2);
      }
      else {
        (*pcVar1)();
      }
    }
    cVar2 = cVar2 + '\x01';
  } while (cVar2 != '\a');
  return;
}


