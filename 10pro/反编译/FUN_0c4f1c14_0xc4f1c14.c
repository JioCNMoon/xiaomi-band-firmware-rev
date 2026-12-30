// FUN_0c4f1c14 @ 0xc4f1c14  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4f1ce0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4f1c14(uint param_1,code *param_2,undefined4 param_3,uint param_4)

{
  undefined4 uVar1;
  undefined *puVar2;
  uint unaff_r4;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  code *unaff_r7;
  int in_lr;
  int *piVar4;
  
  while( true ) {
    *(int *)((int)register0x00000054 + -4) = in_lr;
    piVar4 = (int *)((int)register0x00000054 + -8);
    *piVar4 = unaff_r5;
    if (0xb6 < unaff_r4) {
      *(int *)((int)register0x00000054 + -0xc) = in_lr;
      *(code **)((int)register0x00000054 + -0x10) = unaff_r7;
      *(uint *)((int)register0x00000054 + -0x14) = unaff_r4;
      *(uint *)((int)register0x00000054 + -0x18) = param_4;
      iVar3 = *(int *)(param_1 + 0xc);
      if ((iVar3 != 0) && ((int)((uint)*(byte *)(iVar3 + 0x1b4) << 0x1f) < 0)) {
        if (*(int *)(iVar3 + 0x1b0) != 0) {
          FUN_0c130d20(6,0x2cbbd404,0x2cb7aa24,0x2cd2b638);
          func_0x0c4c8de8(*(undefined4 *)(iVar3 + 0x1b0));
        }
        return;
      }
      FUN_0c9d9860(0xfffff);
      return;
    }
    iVar3 = unaff_r4 + 1;
    puVar2 = (undefined *)(param_4 >> 0x11);
    if ((param_4 >> 0x10 & 1) == 0) break;
    if (unaff_r4 < 0xbb) goto LAB_0c4f1b84;
    unaff_r4 = *(uint *)(unaff_r6 + 8);
    iVar3 = *(int *)(unaff_r6 + 0xc);
    unaff_r5 = *(int *)(iVar3 + 8);
    unaff_r6 = iVar3 + 0xc;
    param_1 = 0x10;
    unaff_r7 = FUN_0c4f1c20;
    param_2 = (code *)((int)param_2 >> 0x1a);
    param_4 = *(uint *)(iVar3 + 4) >> 0x11;
    register0x00000054 = (BADSPACEBASE *)piVar4;
  }
  func_0x0c4c8420(param_1,param_2,(int *)((int)register0x00000054 + 0x88));
  func_0x0c4c9188(unaff_r4,2,0,0xb7);
  uVar1 = Keyboard(FUN_0c4f1c04);
  func_0x0c4c8e78(unaff_r4,uVar1,0);
  func_0x0c4c8420(unaff_r4,0x144);
  iVar3 = 0;
  *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  uVar1 = FUN_0c125c38(uRam2cd1a704);
  puVar2 = &UNK_0c5b1689;
  unaff_r6 = unaff_r6 + 0x138;
  *(undefined4 *)(unaff_r7 + 0x10) = uVar1;
  param_2 = unaff_r7 + 8;
  param_1 = unaff_r4;
LAB_0c4f1b84:
  *(undefined **)(unaff_r7 + 0x14) = puVar2;
  *(int *)(unaff_r7 + 0x18) = unaff_r6;
  *(int *)(unaff_r7 + 8) = iVar3;
  *(int *)(unaff_r7 + 0xc) = iVar3;
  FUN_0c988364(param_1,param_2);
  iVar3 = func_0x0c4c9448(unaff_r4,iVar3,9);
  iVar3 = iVar3 + *(int *)(unaff_r7 + 0xc) + 0x16;
  *(int *)((int)register0x00000054 + -4) = 0x18c;
  *piVar4 = iVar3;
  FUN_0c130d20(6,0x2cbbd3e8,uRam0c4f1c18,_FUN_0c4f1c14);
  FUN_0c4f15f0();
  if (0x18c < iVar3) {
    func_0x0c4c93c0();
    return;
  }
  return;
}


