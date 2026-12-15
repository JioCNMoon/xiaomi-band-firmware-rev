// FUN_0c292570 @ 0xc292570  (thumb)

void FUN_0c292570(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  while (piVar2 != (int *)0x0) {
    *param_1 = *piVar2;
    (*pcRam200d3014)();
    piVar2 = (int *)*param_1;
  }
  piVar2 = (int *)param_1[2];
  pcVar1 = pcRam200d3014;
  while (pcRam200d3014 = pcVar1, piVar2 != (int *)0x0) {
    param_1[2] = *piVar2;
    (*pcVar1)();
    pcVar1 = pcRam200d3014;
    piVar2 = (int *)param_1[2];
  }
  param_1[1] = 0;
  param_1[4] = 0;
  return;
}


