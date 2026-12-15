// FUN_0c9978ba @ 0xc9978ba  (thumb)

void FUN_0c9978ba(int param_1)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  
  if ((((*(char *)(param_1 + 1) == '6') && (*(char *)(param_1 + 2) == '\t')) &&
      (*(char *)(param_1 + 0xb) == '\x01')) && (*(char *)(param_1 + 3) == '\x18')) {
    piVar2 = (int *)0x2011e450;
    do {
      piVar3 = piVar2 + 1;
      if ((*piVar2 != 0) && (pcVar1 = *(code **)(*piVar2 + 0x2c), pcVar1 != (code *)0x0)) {
        (*pcVar1)(0x36,0xc,param_1);
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x2011e45c);
  }
  return;
}


