// hal_uart_writable @ 0xc4a20a0  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a20e8: Changing call to branch */

void hal_uart_writable(int *param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *unaff_r4;
  int *unaff_r5;
  int *piVar9;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int in_lr;
  undefined1 uVar10;
  
  if (param_1[4] != -0x54450ff3) {
    return;
  }
  param_1[4] = 0;
  iVar3 = iRam200e53b4;
  iVar5 = iRam200e53b4 + (uint)*(byte *)(param_1 + 5) * 0xc;
  piVar9 = (int *)((uint)*(byte *)(param_1 + 5) * 0xc + 0x20);
  *(int *)(iVar5 + 0x1c) = *(int *)(iVar5 + 0x1c) + param_1[3];
  iVar5 = *param_1;
  if ((iVar5 == iVar3 + (int)piVar9) || (*(int *)(iVar5 + 0x10) != 0)) {
    iVar3 = param_1[1];
    if (iVar3 == iRam200e53b4 + (int)piVar9) {
      return;
    }
    if (*(int *)(iVar3 + 0x10) != 0) {
      return;
    }
    *(int *)(iVar3 + 0xc) = *(int *)(iVar3 + 0xc) + param_1[3];
    uVar7 = param_1[2];
    uVar10 = (int)(*(uint *)(iVar3 + 8) - uVar7) < 0;
    if (uVar7 < *(uint *)(iVar3 + 8)) {
      *(uint *)(iVar3 + 8) = uVar7;
    }
    iVar3 = FUN_0c4a1eb4(param_1);
  }
  else {
    param_1[3] = param_1[3] + *(int *)(iVar5 + 0xc);
    uVar7 = *(uint *)(iVar5 + 8);
    uVar10 = (int)(param_1[2] - uVar7) < 0;
    if (uVar7 < (uint)param_1[2]) {
      param_1[2] = uVar7;
    }
    iVar3 = FUN_0c4a1eb4();
    in_lr = 0xc4a20ed;
    unaff_r4 = param_1;
    unaff_r5 = piVar9;
    unaff_r6 = (undefined4 *)0x200e53b4;
    register0x00000054 = (BADSPACEBASE *)&stack0xfffffff0;
  }
  *(int *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r7;
  *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x18) = unaff_r5;
  *(int **)((int)register0x00000054 + -0x1c) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0x200e93d4;
  piVar9 = unaff_r5;
  if ((bool)uVar10) {
    piVar9 = unaff_r5 + in_lr * -0x400;
    *unaff_r5 = (int)unaff_r4;
  }
  piVar8 = (int *)(iVar3 + -4);
  uVar1 = func_0x0c49c5ec();
  func_0x0c49c234(piVar9,piVar8);
  piVar6 = (int *)unaff_r6[-1];
  if (-1 < (int)piVar6 << 0x1f) goto code_r0x0c49c72e;
  func_0x0c434630(0x11,0x2c7a2f62,piVar8);
  uVar4 = 0x22e;
  while( true ) {
    while( true ) {
      while( true ) {
        func_0x0c064b8a(0x2c7a307b,uVar4,0x2c6797c4);
code_r0x0c49c72e:
        piVar6 = (int *)((uint)piVar6 & 0xfffffffc);
        if (piVar6 != (int *)0x0) break;
        func_0x0c434630(0x11,0x2c7a2f62,piVar8);
        uVar4 = 0x22f;
      }
      piVar6 = piVar9 + 5;
      if (piVar8 != piVar6) break;
      func_0x0c434630(0x11,0x2c7a2f62,piVar8);
      uVar4 = 0x230;
    }
    piVar2 = (int *)func_0x0c49c200(piVar8);
    iVar3 = func_0x0c49c2b0(piVar9,piVar8);
    piVar6 = *(int **)(iVar3 + 4);
    if ((piVar6 == (int *)0x0) || (piVar8 < piVar6)) break;
    func_0x0c434630(0x11,0x2c7a2f62,iVar3 + 4);
    uVar4 = 0x237;
  }
  *unaff_r6 = piVar6;
  *(int **)(iVar3 + 4) = piVar8;
  unaff_r6[-1] = unaff_r6[-1] | 1;
  iVar5 = func_0x0c49c1f0(piVar8);
  piVar9[2] = iVar5 + piVar9[2];
  piVar6 = (int *)func_0x0c49c200(iVar3);
  if (piVar8 == piVar6) {
    piVar8 = (int *)func_0x0c49c470(piVar9,iVar3,piVar8);
  }
  if (*piVar2 << 0x1f < 0) {
    func_0x0c49c470(piVar9,piVar8,piVar2);
  }
  if (*piVar9 != 0) {
    (*(code *)0x27f367)(uVar1);
    return;
  }
  return;
}


