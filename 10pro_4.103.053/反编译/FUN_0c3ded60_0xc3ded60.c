// FUN_0c3ded60 @ 0xc3ded60  (thumb)

int * FUN_0c3ded60(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  
  if (param_1[2] == 0) {
    piVar3 = (int *)param_1[1];
    if (piVar3 != (int *)0x0) {
      if (*piVar3 != 0) {
        FUN_0c3db874();
      }
      if (piVar3[1] != 0) {
        FUN_0c3db874();
      }
LAB_0c3dee5e:
      FUN_0c9c1eac(piVar3,0x18);
      return param_1;
    }
  }
  else {
    piVar3 = (int *)*param_1;
joined_r0x0c3ded76:
    if (piVar3 != param_1 + 1) {
      FUN_0c3de790(piVar3[5]);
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
      goto joined_r0x0c3ded76;
    }
    puVar2 = (undefined4 *)param_1[1];
    if (puVar2 != (undefined4 *)0x0) {
      piVar3 = (int *)*puVar2;
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3db874();
        }
        if (piVar3[1] != 0) {
          FUN_0c3db874();
        }
        FUN_0c9c1eac(piVar3,0x18);
      }
      piVar3 = (int *)puVar2[1];
      if (piVar3 != (int *)0x0) {
        if (*piVar3 != 0) {
          FUN_0c3db874();
        }
        if (piVar3[1] != 0) {
          FUN_0c3db874();
        }
        FUN_0c9c1eac(piVar3,0x18);
      }
      FUN_0c9c1eac(puVar2,0x18);
    }
    param_1[1] = 0;
    param_1[2] = 0;
    *param_1 = (int)(param_1 + 1);
    if (iRam201034d0 != 0) {
      FUN_0c3db6bc(3,0x2cc1a840,0x2cc1a830,0x1c2);
      piVar3 = (int *)param_1[1];
      if (piVar3 != (int *)0x0) {
        piVar1 = (int *)*piVar3;
        if (piVar1 != (int *)0x0) {
          if (*piVar1 != 0) {
            FUN_0c3db874();
          }
          if (piVar1[1] != 0) {
            FUN_0c3db874();
          }
          FUN_0c9c1eac(piVar1,0x18);
        }
        piVar1 = (int *)piVar3[1];
        if (piVar1 != (int *)0x0) {
          if (*piVar1 != 0) {
            FUN_0c3db874();
          }
          if (piVar1[1] != 0) {
            FUN_0c3db874();
          }
          FUN_0c9c1eac(piVar1,0x18);
        }
        goto LAB_0c3dee5e;
      }
    }
  }
  return param_1;
}


