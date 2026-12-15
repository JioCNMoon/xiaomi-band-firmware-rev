// FUN_0c81eff4 @ 0xc81eff4  (thumb)

int * FUN_0c81eff4(int *param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r4;
  int *piVar4;
  
  if (cRam20115368 != '\0') {
    cRam20115368 = '\0';
    FUN_0c8d2b30(0);
    FUN_0c8da010(0xc81ed25);
    piVar3 = piRam20115374;
    param_1 = piRam20115374;
    if (piRam20115374 != (int *)0x0) {
      piRam20115374 = (int *)0x0;
      iRam20115370 = iRam20115370 + 1;
      if (piVar3 != (int *)0x0) {
        piVar4 = (int *)piVar3[5];
        if (*(char *)((int)piVar4 + 0x11d) == '\0') {
          piVar1 = (int *)piVar3[1];
          *(int **)(*piVar3 + 4) = piVar1;
          *piVar1 = *piVar3;
          FUN_0ca57f88();
          if ((int *)piVar4[0x49] == piVar4 + 0x49) {
            piVar3 = (int *)piVar4[1];
            *(int **)(*piVar4 + 4) = piVar3;
            iVar2 = *piVar4;
            *piVar3 = iVar2;
            *piVar4 = 0;
            piVar4[1] = 0;
            FUN_0c8eed90(piVar4 + 2,piVar4[0x48],iVar2,piVar3,unaff_r4);
          }
        }
        else {
          *(undefined1 *)(piVar3 + 4) = 1;
        }
        return (int *)0x0;
      }
      return (int *)0xffffffea;
    }
  }
  return param_1;
}


