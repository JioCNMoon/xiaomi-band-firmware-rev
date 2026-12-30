// FUN_0c234f6c @ 0xc234f6c  (FUN_0c3a2658)

void FUN_0c234f6c(int *param_1)

{
  code *pcVar1;
  int *piVar2;
  
  piVar2 = (int *)*param_1;
  while (piVar2 != (int *)0x0) {
    *param_1 = *piVar2;
    (*pcRam200c9aec)();
    piVar2 = (int *)*param_1;
  }
  piVar2 = (int *)param_1[2];
  pcVar1 = pcRam200c9aec;
  while (pcRam200c9aec = pcVar1, piVar2 != (int *)0x0) {
    param_1[2] = *piVar2;
    (*pcVar1)();
    pcVar1 = pcRam200c9aec;
    piVar2 = (int *)param_1[2];
  }
  param_1[1] = 0;
  param_1[4] = 0;
  return;
}


