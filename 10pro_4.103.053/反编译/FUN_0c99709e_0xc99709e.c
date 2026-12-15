// FUN_0c99709e @ 0xc99709e  (thumb)

void FUN_0c99709e(void)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)0x2011e450;
  do {
    piVar3 = piVar2 + 1;
    if ((*piVar2 != 0) && (pcVar1 = *(code **)(*piVar2 + 0x28), pcVar1 != (code *)0x0)) {
      (*pcVar1)(0x43,4);
    }
    piVar2 = piVar3;
  } while (piVar3 != (int *)0x2011e45c);
  return;
}


