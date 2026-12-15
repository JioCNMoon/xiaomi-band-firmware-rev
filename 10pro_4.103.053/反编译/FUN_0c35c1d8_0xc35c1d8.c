// FUN_0c35c1d8 @ 0xc35c1d8  (thumb)

void FUN_0c35c1d8(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (cRam20101f38 != '\0') {
    piVar4 = (int *)uRam20101f40;
    piVar5 = (int *)*(int *)uRam20101f40;
    if ((int *)uRam20101f40 != (int *)0x20101f40) {
      do {
        FUN_0c35efd0(0,(char)piVar4[3]);
        FUN_0c353264(piVar4[8]);
        piVar3 = (int *)piVar4[1];
        piVar4[8] = 0;
        *(int **)(*piVar4 + 4) = piVar3;
        *piVar3 = *piVar4;
        *piVar4 = 0;
        piVar4[1] = 0;
        if ((code *)piVar4[6] != (code *)0x0) {
          piVar3 = (int *)piVar4[2];
          if ((int *)piVar4[2] == (int *)0x0) {
            piVar3 = piVar4;
          }
          (*(code *)piVar4[6])(piVar3,(char)piVar4[3]);
        }
        if (*(byte *)(piVar4 + 3) == 0) {
          FUN_0ca57f88(piVar4);
          piVar3 = (int *)*piVar5;
        }
        else {
          FUN_0c3510f0(uRam20101f3c,*(byte *)(piVar4 + 3) - 1);
          FUN_0ca57f88(piVar4);
          piVar3 = (int *)*piVar5;
        }
        bVar1 = piVar5 != (int *)0x20101f40;
        piVar4 = piVar5;
        piVar5 = piVar3;
      } while (bVar1);
    }
    puVar2 = uRam20101f40._4_4_;
    ((int *)uRam20101f40)[1] = (int)uRam20101f40._4_4_;
    *puVar2 = (int *)uRam20101f40;
    uRam20101f40 = 0;
    FUN_0c351084(0x20101f3c);
    cRam20101f38 = '\0';
  }
  return;
}


