// FUN_0c7e8f48 @ 0xc7e8f48  (thumb)

void FUN_0c7e8f48(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  FUN_0ca4ef40(6,0,0x2cca4e28,0x2cc966e4,0x2cde7b9c);
  piVar2 = piRam2011230c;
  if (piRam2011230c != (int *)0x0) {
    iVar1 = piRam2011230c[4];
    *(undefined1 *)((int)piRam2011230c + 0x1e) = 0;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 0x48) != 0) {
        func_0x0c596b38();
        iVar1 = piRam2011230c[4];
        piVar2 = piRam2011230c;
      }
      iVar5 = 0;
      *(undefined4 *)(iVar1 + 0x48) = 0;
      iVar1 = piVar2[4];
      do {
        while( true ) {
          iVar3 = iVar5 + 0xc;
          if (*(int *)(iVar1 + iVar3 * 4 + 4) == 0) break;
          func_0x0c596b38();
          piVar2 = piRam2011230c;
          iVar5 = iVar5 + 1;
          *(undefined4 *)(piRam2011230c[4] + iVar3 * 4 + 4) = 0;
          if (iVar5 == 3) goto LAB_0c7e8fb6;
          iVar1 = piVar2[4];
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 != 3);
    }
LAB_0c7e8fb6:
    FUN_0c390d98(&UNK_0c7ea031,0);
    iVar1 = *piRam2011230c;
    if (iVar1 != 0) {
      (**(code **)(iVar1 + 0xb0))();
      iVar1 = *piRam2011230c;
    }
    FUN_0c7a5a70(iVar1);
    if (piRam2011230c[1] != 0) {
      func_0x0c596b38();
    }
    piVar4 = piRam2011230c;
    piVar2 = piRam2011230c + 4;
    piRam2011230c[1] = 0;
    if (*piVar2 != 0) {
      func_0x0c596b38();
      piVar4 = piRam2011230c;
    }
    piVar4[4] = 0;
    func_0x0c596b38(piVar4);
    piRam2011230c = (int *)0x0;
    FUN_0ca4ef40(6,0,0x2cca4e48,0x2cc966e4,0x2cde7b9c);
  }
  return;
}


