// hal_uart_writable @ 0xc4a20a0  (thumb)

void hal_uart_writable(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar10;
  undefined4 unaff_r6;
  undefined4 uVar11;
  
  if (param_1[4] == -0x54450ff3) {
    param_1[4] = 0;
    iVar9 = iRam200e53b4;
    iVar7 = iRam200e53b4 + (uint)*(byte *)(param_1 + 5) * 0xc;
    iVar10 = (uint)*(byte *)(param_1 + 5) * 0xc + 0x20;
    *(int *)(iVar7 + 0x1c) = *(int *)(iVar7 + 0x1c) + param_1[3];
    iVar7 = *param_1;
    if ((iVar7 != iVar9 + iVar10) && (*(int *)(iVar7 + 0x10) == 0)) {
      param_1[3] = param_1[3] + *(int *)(iVar7 + 0xc);
      if (*(uint *)(iVar7 + 8) < (uint)param_1[2]) {
        param_1[2] = *(uint *)(iVar7 + 8);
      }
      FUN_0c4a1eb4();
      FUN_0c4a27fc();
    }
    iVar9 = param_1[1];
    if ((iVar9 != iRam200e53b4 + iVar10) && (*(int *)(iVar9 + 0x10) == 0)) {
      *(int *)(iVar9 + 0xc) = *(int *)(iVar9 + 0xc) + param_1[3];
      if ((uint)param_1[2] < *(uint *)(iVar9 + 8)) {
        *(int *)(iVar9 + 8) = param_1[2];
      }
      puVar5 = (undefined4 *)FUN_0c4a1eb4(param_1);
      piVar1 = piRam200e93d4;
      uVar11 = 0x200e93d4;
      if ((piRam200e93d4 == (int *)0x0) || (puVar5 == (undefined4 *)0x0)) {
        return;
      }
      piVar4 = puVar5 + -1;
      uVar2 = FUN_0c49c5ec();
      FUN_0c49c234(piVar1,piVar4);
      piVar8 = (int *)puVar5[-1];
      if (-1 < (int)piVar8 << 0x1f) goto LAB_0c49c72e;
      func_0x0c434630(0x11,0x2c7a2f62,piVar4,piVar8,uVar11,unaff_r4,unaff_r5,unaff_r6);
      uVar6 = 0x22e;
      while( true ) {
        while( true ) {
          while( true ) {
            FUN_0c064b8a(0x2c7a307b,uVar6,0x2c6797c4);
LAB_0c49c72e:
            piVar8 = (int *)((uint)piVar8 & 0xfffffffc);
            if (piVar8 != (int *)0x0) break;
            func_0x0c434630(0x11,0x2c7a2f62,piVar4,0,uVar11,unaff_r4,unaff_r5,unaff_r6);
            uVar6 = 0x22f;
          }
          piVar8 = piVar1 + 5;
          if (piVar4 != piVar8) break;
          func_0x0c434630(0x11,0x2c7a2f62,piVar4,piVar8,uVar11,unaff_r4,unaff_r5,unaff_r6);
          uVar6 = 0x230;
        }
        piVar3 = (int *)FUN_0c49c200(piVar4);
        iVar9 = FUN_0c49c2b0(piVar1,piVar4);
        piVar8 = *(int **)(iVar9 + 4);
        if ((piVar8 == (int *)0x0) || (piVar4 < piVar8)) break;
        func_0x0c434630(0x11,0x2c7a2f62,iVar9 + 4);
        uVar6 = 0x237;
      }
      *puVar5 = piVar8;
      *(int **)(iVar9 + 4) = piVar4;
      puVar5[-1] = puVar5[-1] | 1;
      iVar7 = FUN_0c49c1f0(piVar4);
      piVar1[2] = iVar7 + piVar1[2];
      piVar8 = (int *)FUN_0c49c200(iVar9);
      if (piVar4 == piVar8) {
        piVar4 = (int *)FUN_0c49c470(piVar1,iVar9,piVar4);
      }
      if (*piVar3 << 0x1f < 0) {
        FUN_0c49c470(piVar1,piVar4,piVar3);
      }
      if (*piVar1 != 0) {
        (*(code *)0x27f367)(uVar2);
        return;
      }
      return;
    }
  }
  return;
}


