// FUN_0c3a0dec @ 0xc3a0dec  (thumb)

void FUN_0c3a0dec(undefined4 param_1,int *param_2,uint param_3,uint param_4)

{
  int *unaff_r4;
  int *piVar1;
  int *piVar2;
  uint unaff_r6;
  int unaff_r8;
  int *unaff_r10;
  int *piVar3;
  uint in_r12;
  
  do {
    unaff_r6 = unaff_r6 & in_r12;
    piVar3 = unaff_r10;
LAB_0c3a0df0:
    unaff_r10 = param_2;
    if (param_3 != unaff_r6) {
      piVar2 = param_2;
      if (*(int *)(*unaff_r4 + unaff_r6 * 4) == 0) {
        *(int **)(*unaff_r4 + unaff_r6 * 4) = piVar3;
      }
      else {
        do {
          piVar1 = piVar2;
          piVar2 = (int *)*piVar1;
          if (piVar2 == (int *)0x0) break;
        } while (param_2[2] == piVar2[2]);
        *piVar3 = (int)piVar2;
        *piVar1 = **(int **)(*unaff_r4 + unaff_r6 * 4);
        **(int **)(*unaff_r4 + unaff_r6 * 4) = (int)param_2;
        unaff_r10 = piVar3;
        unaff_r6 = param_3;
      }
    }
    param_3 = unaff_r6;
    param_2 = (int *)*unaff_r10;
    if (param_2 == (int *)0x0) {
      return;
    }
    unaff_r6 = param_2[1];
  } while (unaff_r8 == 0);
  piVar3 = unaff_r10;
  if (param_4 <= unaff_r6) {
    unaff_r6 = unaff_r6 - param_4 * (unaff_r6 / param_4);
  }
  goto LAB_0c3a0df0;
}


