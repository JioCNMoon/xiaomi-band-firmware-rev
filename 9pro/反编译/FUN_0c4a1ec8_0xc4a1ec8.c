//  @ 0xc4a1ec8  (thumb)

/* WARNING: Possible PIC construction at 0x0c4a1ef0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c4a1ef4) */

void FUN_0c4a1ec8(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 in_r3;
  int *piVar8;
  int unaff_r4;
  int iVar9;
  int *unaff_r5;
  undefined4 *unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 unaff_r9;
  int in_lr;
  undefined1 uVar10;
  undefined4 uStack_10;
  
  puVar5 = puRam200e53b4;
  if (puRam200e53b4 == (undefined4 *)0x0) {
    return;
  }
  *puRam200e53b4 = 0;
  piVar8 = (int *)puVar5[8];
  iVar9 = *piVar8;
  uVar10 = (int)piVar8 - (int)(puRam200e53b4 + 8) < 0;
  puVar5 = puRam200e53b4;
  uStack_10 = in_r3;
  if (piVar8 != puRam200e53b4 + 8) {
    puVar5 = (undefined4 *)FUN_0c4a1eb4(piVar8);
    in_lr = 0xc4a1ef5;
    unaff_r4 = iVar9;
    unaff_r5 = (int *)0x200e53b4;
    register0x00000054 = (BADSPACEBASE *)&uStack_10;
  }
  *(int *)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r9;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r8;
  *(undefined4 *)((int)register0x00000054 + -0x10) = unaff_r7;
  *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r6;
  *(int **)((int)register0x00000054 + -0x18) = unaff_r5;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r4;
  *(undefined4 *)((int)register0x00000054 + -0x20) = 0x200e93d4;
  piVar8 = unaff_r5;
  if ((bool)uVar10) {
    piVar8 = unaff_r5 + in_lr * -0x400;
    *unaff_r5 = unaff_r4;
  }
  piVar4 = puVar5 + -1;
  uVar1 = func_0x0c49c5ec();
  func_0x0c49c234(piVar8,piVar4);
  piVar7 = (int *)unaff_r6[-1];
  if (-1 < (int)piVar7 << 0x1f) goto code_r0x0c49c72e;
  func_0x0c434630(0x11,0x2c7a2f62,piVar4);
  uVar6 = 0x22e;
  while( true ) {
    while( true ) {
      while( true ) {
        func_0x0c064b8a(0x2c7a307b,uVar6,0x2c6797c4);
code_r0x0c49c72e:
        piVar7 = (int *)((uint)piVar7 & 0xfffffffc);
        if (piVar7 != (int *)0x0) break;
        func_0x0c434630(0x11,0x2c7a2f62,piVar4);
        uVar6 = 0x22f;
      }
      piVar7 = piVar8 + 5;
      if (piVar4 != piVar7) break;
      func_0x0c434630(0x11,0x2c7a2f62,piVar4);
      uVar6 = 0x230;
    }
    piVar2 = (int *)func_0x0c49c200(piVar4);
    iVar9 = func_0x0c49c2b0(piVar8,piVar4);
    piVar7 = *(int **)(iVar9 + 4);
    if ((piVar7 == (int *)0x0) || (piVar4 < piVar7)) break;
    func_0x0c434630(0x11,0x2c7a2f62,iVar9 + 4);
    uVar6 = 0x237;
  }
  *unaff_r6 = piVar7;
  *(int **)(iVar9 + 4) = piVar4;
  unaff_r6[-1] = unaff_r6[-1] | 1;
  iVar3 = func_0x0c49c1f0(piVar4);
  piVar8[2] = iVar3 + piVar8[2];
  piVar7 = (int *)func_0x0c49c200(iVar9);
  if (piVar4 == piVar7) {
    piVar4 = (int *)func_0x0c49c470(piVar8,iVar9,piVar4);
  }
  if (*piVar2 << 0x1f < 0) {
    func_0x0c49c470(piVar8,piVar4,piVar2);
  }
  if (*piVar8 == 0) {
    return;
  }
  (*(code *)0x27f367)(uVar1);
  return;
}


