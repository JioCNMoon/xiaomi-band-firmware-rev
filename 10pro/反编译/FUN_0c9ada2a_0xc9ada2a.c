// FUN_0c9ada2a @ 0xc9ada2a  (thumb)

void FUN_0c9ada2a(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = iRam2013ef18;
  if (iRam2013ef18 != 0x2013ef14) {
    do {
      piVar2 = *(int **)(iVar4 + 0x1c);
      piVar3 = (int *)piVar2[1];
      if (piVar2 == (int *)(iVar4 + 0x18)) goto LAB_0c9adacc;
      do {
        FUN_0c2239dc(piVar2 + 2);
        iVar1 = *piVar2;
        *(int *)piVar2[1] = iVar1;
        *(int *)(iVar1 + 4) = piVar2[1];
        *piVar2 = 0;
        piVar2[1] = 0;
        FUN_0c21b874(piVar2 + 2,&UNK_0ca6d859);
        iVar1 = *(int *)(iVar4 + 0x14) + -1;
        if (((*(int *)(iVar4 + 0x14) != 0) && (*(int *)(iVar4 + 0x14) = iVar1, iVar1 < 1)) &&
           (*(int *)(iVar4 + 0x20) != 0)) {
          iVar1 = FUN_0c9b2f3c();
          if ((iVar1 == 2) && (*(char *)(iVar4 + 0xf) != '\0')) {
            FUN_0c9b39e0(0x2ccac934);
          }
          FUN_0c9b2bfc(*(undefined4 *)(iVar4 + 0x20));
        }
        bVar5 = piVar3 != (int *)(iVar4 + 0x18);
        piVar2 = piVar3;
        piVar3 = (int *)piVar3[1];
      } while (bVar5);
      iVar1 = *(int *)(iVar4 + 0x14);
      while (0 < iVar1) {
        do {
          iVar1 = iVar1 + -1;
          *(int *)(iVar4 + 0x14) = iVar1;
        } while (iVar1 != 0);
        if (*(int *)(iVar4 + 0x20) == 0) break;
        iVar1 = FUN_0c9b2f3c();
        if ((iVar1 == 2) && (*(char *)(iVar4 + 0xf) != '\0')) {
          FUN_0c9b39e0(0x2ccac934);
        }
        FUN_0c9b2bfc(*(undefined4 *)(iVar4 + 0x20));
LAB_0c9adacc:
        iVar1 = *(int *)(iVar4 + 0x14);
      }
      piVar2 = (int *)(iVar4 + 4);
      iVar4 = *piVar2;
    } while (*piVar2 != 0x2013ef14);
  }
  return;
}


