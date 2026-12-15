// FUN_0c1f5968 @ 0xc1f5968  (thumb)

void FUN_0c1f5968(void)

{
  int iVar1;
  int *piVar2;
  int **appiStack_24 [4];
  int *piStack_4;
  
  piStack_4 = piRam200cf97c;
  if (piRam200cf97c != (int *)0x200cf97c) {
    do {
      piStack_4 = piRam200cf97c;
      piVar2 = (int *)piRam200cf97c[1];
      *(int **)(*piRam200cf97c + 4) = piVar2;
      *piVar2 = *piStack_4;
      *piStack_4 = 0;
      piStack_4[1] = 0;
      if (piStack_4 == (int *)0x20) break;
      FUN_0ca57f88(piStack_4 + -8);
      piStack_4 = piRam200cf97c;
    } while (piRam200cf97c != (int *)0x200cf97c);
  }
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    appiStack_24[0] = &piStack_4;
    FUN_0c9fbb04(3,0,0x2cbd585c,appiStack_24);
  }
  return;
}


