// FUN_0c903284 @ 0xc903284  (thumb)

undefined4 * FUN_0c903284(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined1 *puVar5;
  
  piVar1 = (int *)0x2ce05794;
  puVar5 = (undefined1 *)0x201196c8;
  do {
    while( true ) {
      piVar4 = piVar1 + 1;
      if (*piVar1 == 0) break;
      iVar3 = FUN_0c54c764(*piVar1,0);
      if (iVar3 != 0) {
        iVar3 = 1;
      }
      *puVar5 = (char)iVar3;
      piVar1 = piVar4;
      puVar5 = puVar5 + 1;
      if (piVar4 == (int *)0x2ce057a4) goto FUN_0c8f7330;
    }
    *puVar5 = 0;
    piVar1 = piVar4;
    puVar5 = puVar5 + 1;
  } while (piVar4 != (int *)0x2ce057a4);
FUN_0c8f7330:
  piVar1 = piRam200eb420;
  if (iRam200eb41c != 0) {
    for (; piVar1 != (int *)0x200eb420; piVar1 = (int *)*piVar1) {
      if (piVar1[2] == 0x30) {
        puVar2 = (undefined4 *)FUN_0ca57fd4(0x1c);
        if (puVar2 == (undefined4 *)0x0) {
          return (undefined4 *)0x0;
        }
        piVar4 = (int *)piVar1[6];
        goto LAB_0c8f736c;
      }
    }
  }
  piVar1 = (int *)FUN_0ca57fd4(0x30);
  if (piVar1 != (int *)0x0) {
    func_0x0c596e18((int)piVar1 + 0xd,0,0x23);
    *piVar1 = 0x200eb420;
    piVar1[1] = (int)piRam200eb424;
    *piRam200eb424 = (int)piVar1;
    piVar1[2] = 0x30;
    piVar4 = piVar1 + 5;
    piVar1[5] = (int)piVar4;
    piVar1[6] = (int)piVar4;
    *(undefined1 *)(piVar1 + 3) = 0;
    piRam200eb424 = piVar1;
    puVar2 = (undefined4 *)FUN_0ca57fd4(0x1c);
    if (puVar2 != (undefined4 *)0x0) {
LAB_0c8f736c:
      puVar2[1] = piVar4;
      *puVar2 = piVar1 + 5;
      *(undefined4 **)piVar1[6] = puVar2;
      piVar1[6] = (int)puVar2;
      puVar2[4] = 0xc901831;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[2] = piVar1;
      iRam200eb41c = iRam200eb41c + 1;
      *(undefined1 *)(puVar2 + 3) = 0;
      piVar1[4] = piVar1[4] + 1;
      return puVar2;
    }
    piVar4 = (int *)piVar1[1];
    *(int **)(*piVar1 + 4) = piVar4;
    *piVar4 = *piVar1;
    FUN_0ca57f88(piVar1);
  }
  return (undefined4 *)0x0;
}


