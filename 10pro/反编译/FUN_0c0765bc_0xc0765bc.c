// FUN_0c0765bc @ 0xc0765bc  (FUN_0c3a2658)

void FUN_0c0765bc(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)*param_1;
  pcVar2 = (code *)piVar1[2];
  if (pcVar2 != (code *)0x0) {
    (*pcVar2)(piVar1,param_1,param_3,pcVar2,param_4);
    piVar1 = (int *)*param_1;
  }
  piVar1 = (int *)*piVar1;
  if (piVar1 != (int *)0x0) {
    *param_1 = (int)piVar1;
    if ((code *)piVar1[2] != (code *)0x0) {
      (*(code *)piVar1[2])(piVar1,param_1);
      piVar1 = (int *)*param_1;
    }
    piVar1 = (int *)*piVar1;
    if (piVar1 != (int *)0x0) {
      *param_1 = (int)piVar1;
      if ((code *)piVar1[2] != (code *)0x0) {
        (*(code *)piVar1[2])(piVar1,param_1);
        piVar1 = (int *)*param_1;
      }
      piVar1 = (int *)*piVar1;
      if (piVar1 != (int *)0x0) {
        *param_1 = (int)piVar1;
        if ((code *)piVar1[2] != (code *)0x0) {
          (*(code *)piVar1[2])(piVar1,param_1);
          piVar1 = (int *)*param_1;
        }
        if (*piVar1 != 0) {
          *param_1 = *piVar1;
          FUN_0c0765bc(param_1);
        }
      }
    }
  }
  return;
}


