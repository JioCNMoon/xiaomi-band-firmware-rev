// FUN_0c997004 @ 0xc997004  (thumb)

void FUN_0c997004(int param_1)

{
  undefined1 uVar1;
  code *pcVar2;
  int *piVar3;
  int *piVar4;
  
  uVar1 = *(undefined1 *)(param_1 + 1);
  piVar3 = (int *)0x2011e450;
  do {
    piVar4 = piVar3 + 1;
    if ((*piVar3 != 0) && (pcVar2 = *(code **)(*piVar3 + 8), pcVar2 != (code *)0x0)) {
      (*pcVar2)(uVar1);
    }
    piVar3 = piVar4;
  } while (piVar4 != (int *)0x2011e45c);
  return;
}


