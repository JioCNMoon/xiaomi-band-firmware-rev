// span_fit_unit_child @ 0xc4de075  (thumb)

/* WARNING: Possible PIC construction at 0x0c4de0a2: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c4de0ba: Changing call to branch */

void span_fit_unit_child(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *unaff_r7;
  undefined4 unaff_lr;
  undefined4 uStack_18;
  
  iVar4 = *(int *)(param_1 + 0xc);
  if (iVar4 == 0) {
    return;
  }
  piVar3 = *(int **)(iVar4 + 0x14);
  uStack_18 = param_4;
  if (piVar3 != (int *)0x0) {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      do {
        if (iVar1 == piVar3[2]) {
          *(undefined4 *)(iVar1 + 4) = 0;
          break;
        }
        iVar1 = *(int *)(iVar1 + 8);
        func_0x0ca57f88();
        *piVar3 = iVar1;
      } while (iVar1 != 0);
    }
    if (piVar3[4] != 0) {
      uVar2 = 1;
      unaff_lr = 0xc4de0a7;
      iVar4 = piVar3[4];
      unaff_r7 = &uStack_18;
      register0x00000054 = (BADSPACEBASE *)&uStack_18;
      goto SUB_0c9c1eac;
    }
    func_0x0c9c1eac(piVar3,0x14);
  }
  func_0x0ca57f88(*(undefined4 *)(iVar4 + 0x20));
  if (*(int *)(iVar4 + 0x1c) == 0) {
    uVar2 = 0x38;
  }
  else {
    uVar2 = 1;
    unaff_lr = 0xc4de0bf;
    iVar4 = *(int *)(iVar4 + 0x1c);
    unaff_r7 = &uStack_18;
    register0x00000054 = (BADSPACEBASE *)&uStack_18;
  }
SUB_0c9c1eac:
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 **)((int)register0x00000054 + -8) = unaff_r7;
  func_0x0c9c1e9c(iVar4,uVar2);
  return;
}


