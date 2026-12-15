// FUN_0cb28f7c @ 0xcb28f7c  (thumb)

void FUN_0cb28f7c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    if (param_1[4] != 0) {
      FUN_0cb28eea();
      FUN_0cb297dc(param_1[4]);
      FUN_0cb29fa8(param_1[4]);
      param_1[4] = 0;
    }
    if (param_1[6] != 0) {
      FUN_0cb28eea();
      FUN_0cb297dc(param_1[6]);
      FUN_0cb29fa8(param_1[6]);
      param_1[6] = 0;
    }
    if (param_1[7] != 0) {
      FUN_0cb28eea();
      FUN_0cb297dc(param_1[7]);
      FUN_0cb29fa8(param_1[7]);
      param_1[7] = 0;
    }
    if (param_1[5] != 0) {
      FUN_0cb28eea();
      FUN_0cb297dc(param_1[5]);
      FUN_0cb29fa8(param_1[5]);
      param_1[5] = 0;
    }
    piVar3 = (int *)param_1[3];
    if (piVar3 != (int *)0x0) {
      iVar1 = FUN_0cb297f2(piVar3);
      while (iVar1 != *piVar3) {
        piVar2 = (int *)FUN_0cb2982a(piVar3,iVar1);
        iVar1 = FUN_0cb29800(piVar3,iVar1);
        if (piVar2 != (int *)0x0) {
          if (*piVar2 != 0) {
            FUN_0cb25612();
          }
          if (piVar2[1] != 0) {
            FUN_0cb25612();
          }
          if (piVar2[3] != 0) {
            FUN_0cb29fa8();
          }
          if (piVar2[4] != 0) {
            FUN_0cb29fa8();
          }
          FUN_0cb29fa8(piVar2);
        }
      }
      FUN_0cb297dc(param_1[3]);
      FUN_0cb29fa8(param_1[3]);
      param_1[3] = 0;
    }
    if (*param_1 != 0) {
      FUN_0cb25612();
      *param_1 = 0;
    }
    if (param_1[2] != 0) {
      FUN_0cb25612();
      param_1[2] = 0;
    }
    if (param_1[1] != 0) {
      FUN_0cb25612();
      param_1[1] = 0;
    }
  }
  return;
}


