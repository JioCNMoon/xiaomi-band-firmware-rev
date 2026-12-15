// FUN_0c997914 @ 0xc997914  (thumb)

void FUN_0c997914(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)0x2011e450;
  do {
    piVar3 = piVar2 + 1;
    if ((*piVar2 != 0) && (pcVar1 = *(code **)(*piVar2 + 0x24), pcVar1 != (code *)0x0)) {
      (*pcVar1)(param_1,param_2);
    }
    piVar2 = piVar3;
  } while (piVar3 != (int *)0x2011e45c);
  return;
}


