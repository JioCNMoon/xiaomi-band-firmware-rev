// FUN_0c38cb80 @ 0xc38cb80  (thumb)

void FUN_0c38cb80(int *param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (*(code **)(*param_1 + 0x34) == (code *)0xc38cb41) {
    piVar1 = param_1 + 0xf;
    piVar2 = (int *)*piVar1;
    piVar4 = piVar1;
    if (piVar2 != (int *)0x0) {
      do {
        if (piVar2[4] < param_2) {
          piVar3 = (int *)piVar2[1];
        }
        else {
          piVar3 = (int *)*piVar2;
          piVar4 = piVar2;
        }
        piVar2 = piVar3;
      } while (piVar3 != (int *)0x0);
      if ((piVar1 != piVar4) && (piVar4[4] <= param_2)) {
        piVar1 = (int *)piVar4[5];
        goto joined_r0x0c38cbc4;
      }
    }
    piVar1 = (int *)FUN_0c38c948(param_1,param_2);
  }
  else {
    piVar1 = (int *)(**(code **)(*param_1 + 0x34))();
  }
joined_r0x0c38cbc4:
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c38cbd2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x54))(piVar1,param_3);
  return;
}


