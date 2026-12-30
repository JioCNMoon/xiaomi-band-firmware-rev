// FUN_0c4a1ec8 @ 0xc4a1ec8  (thumb)

void FUN_0c4a1ec8(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined4 unaff_r4;
  undefined4 *puVar11;
  undefined4 unaff_r5;
  undefined4 uVar12;
  
  puVar11 = puRam200e53b4;
  if (puRam200e53b4 == (undefined4 *)0x0) {
    return;
  }
  *puRam200e53b4 = 0;
  puVar10 = (undefined4 *)puVar11[8];
  puVar11 = *(undefined4 **)puVar11[8];
  while( true ) {
    piVar2 = piRam200e93d4;
    puVar1 = puRam200e53b4;
    if (puVar10 == puRam200e53b4 + 8) break;
    FUN_0c4a1eb4(puVar10);
    FUN_0c4a27fc();
    puVar10 = puVar11;
    puVar11 = (undefined4 *)*puVar11;
  }
  uVar12 = 0x200e93d4;
  if ((piRam200e93d4 != (int *)0x0) && (puRam200e53b4 != (undefined4 *)0x0)) {
    piVar7 = puRam200e53b4 + -1;
    uVar3 = FUN_0c49c5ec();
    FUN_0c49c234(piVar2,piVar7);
    piVar9 = (int *)puVar1[-1];
    if (-1 < (int)piVar9 << 0x1f) goto LAB_0c49c72e;
    func_0x0c434630(0x11,0x2c7a2f62,piVar7,piVar9,uVar12,unaff_r4,unaff_r5);
    uVar8 = 0x22e;
    while( true ) {
      while( true ) {
        while( true ) {
          FUN_0c064b8a(0x2c7a307b,uVar8,0x2c6797c4);
LAB_0c49c72e:
          piVar9 = (int *)((uint)piVar9 & 0xfffffffc);
          if (piVar9 != (int *)0x0) break;
          func_0x0c434630(0x11,0x2c7a2f62,piVar7,0,uVar12,unaff_r4,unaff_r5);
          uVar8 = 0x22f;
        }
        piVar9 = piVar2 + 5;
        if (piVar7 != piVar9) break;
        func_0x0c434630(0x11,0x2c7a2f62,piVar7,piVar9,uVar12,unaff_r4,unaff_r5);
        uVar8 = 0x230;
      }
      piVar4 = (int *)FUN_0c49c200(piVar7);
      iVar5 = FUN_0c49c2b0(piVar2,piVar7);
      piVar9 = *(int **)(iVar5 + 4);
      if ((piVar9 == (int *)0x0) || (piVar7 < piVar9)) break;
      func_0x0c434630(0x11,0x2c7a2f62,iVar5 + 4);
      uVar8 = 0x237;
    }
    *puVar1 = piVar9;
    *(int **)(iVar5 + 4) = piVar7;
    puVar1[-1] = puVar1[-1] | 1;
    iVar6 = FUN_0c49c1f0(piVar7);
    piVar2[2] = iVar6 + piVar2[2];
    piVar9 = (int *)FUN_0c49c200(iVar5);
    if (piVar7 == piVar9) {
      piVar7 = (int *)FUN_0c49c470(piVar2,iVar5,piVar7);
    }
    if (*piVar4 << 0x1f < 0) {
      FUN_0c49c470(piVar2,piVar7,piVar4);
    }
    if (*piVar2 != 0) {
      (*(code *)0x27f367)(uVar3);
      return;
    }
    return;
  }
  return;
}


