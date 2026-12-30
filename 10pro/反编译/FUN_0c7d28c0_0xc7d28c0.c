// FUN_0c7d28c0 @ 0xc7d28c0  (thumb)

int * FUN_0c7d28c0(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  
  if (param_1[2] == 0) {
    piVar3 = (int *)param_1[1];
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c7cf094();
      }
      if (piVar3[1] != 0) {
        FUN_0c7cf094();
      }
LAB_0c7d29be:
      FUN_0c688864(piVar3,0x18);
      return param_1;
    }
  }
  else {
    piVar3 = (int *)*param_1;
joined_r0x0c7d28d6:
    if (piVar3 != param_1 + 1) {
      FUN_0c7d233c(piVar3[5]);
      piVar1 = (int *)piVar3[1];
      if ((int *)piVar3[1] == (int *)0x0) {
        do {
          piVar1 = (int *)piVar3[2];
          bVar4 = piVar3 == (int *)*piVar1;
          piVar3 = piVar1;
          if (bVar4) break;
          piVar3 = (int *)piVar1[2];
        } while (piVar1 != (int *)*piVar3);
      }
      else {
        do {
          piVar3 = piVar1;
          piVar1 = (int *)*piVar3;
        } while (piVar1 != (int *)0x0);
      }
      goto joined_r0x0c7d28d6;
    }
    puVar2 = (undefined4 *)param_1[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7cf094();
        }
        if (piVar3[1] != 0) {
          FUN_0c7cf094();
        }
        FUN_0c688864(piVar3,0x18);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c7cf094();
        }
        if (piVar3[1] != 0) {
          FUN_0c7cf094();
        }
        FUN_0c688864(piVar3,0x18);
      }
      FUN_0c688864(puVar2,0x18);
    }
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = (int)(param_1 + 1);
    if (iRam2013ce60 != 0) {
      FUN_0c7ceee0(3,0x2cc94dec,0x2cc94ddc,0x193);
      piVar3 = (int *)param_1[1];
      if (piVar3 != (int *)0x0) {
        piVar1 = (int *)*piVar3;
        if (piVar1 != (int *)0x0) {
          if (*piVar1 != 0) {
            FUN_0c7cf094();
          }
          if (piVar1[1] != 0) {
            FUN_0c7cf094();
          }
          FUN_0c688864(piVar1,0x18);
        }
        piVar1 = (int *)piVar3[1];
        if (piVar1 != (int *)0x0) {
          if (*piVar1 != 0) {
            FUN_0c7cf094();
          }
          if (piVar1[1] != 0) {
            FUN_0c7cf094();
          }
          FUN_0c688864(piVar1,0x18);
        }
        goto LAB_0c7d29be;
      }
    }
  }
  return param_1;
}


