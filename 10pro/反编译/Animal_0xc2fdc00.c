// Animal @ 0xc2fdc00  (thumb)

undefined4 Animal(void)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar1 = *(int *)(iVar3 * 8 + 0x2010463c);
    if ((iVar1 != 0) && (pcVar2 = *(code **)(iVar1 + 0x20), pcVar2 != (code *)0x0)) {
      (*pcVar2)();
    }
    iVar3 = iVar3 + 1;
  } while (iVar3 != 0x14);
  return 0;
}


