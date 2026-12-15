// FUN_0cb28eea @ 0xcb28eea  (thumb)

void FUN_0cb28eea(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_0cb297f2();
    while (iVar1 != *param_1) {
      piVar2 = (int *)FUN_0cb2982a(param_1,iVar1);
      iVar1 = FUN_0cb29800(param_1,iVar1);
      if (piVar2 != (int *)0x0) {
        if (*piVar2 != 0) {
          FUN_0cb25612();
        }
        if (piVar2[1] != 0) {
          FUN_0cb25612();
        }
        FUN_0cb29fa8(piVar2);
      }
    }
  }
  return;
}


