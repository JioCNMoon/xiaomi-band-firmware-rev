// FUN_0c349134 @ 0xc349134  (thumb)

/* WARNING: Control flow encountered bad instruction data */

int FUN_0c349134(int *param_1,int param_2,undefined4 param_3,undefined4 **param_4)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 **ppuVar4;
  undefined4 **unaff_r4;
  undefined4 **ppuVar5;
  undefined4 **unaff_r5;
  undefined4 **ppuVar6;
  undefined4 ***unaff_r7;
  undefined4 **ppuVar7;
  undefined4 **in_lr;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined4 in_stack_0000018c;
  undefined4 **ppuStack_18;
  undefined4 uStack_14;
  int *piStack_10;
  
  ppuVar5 = (undefined4 **)*param_1;
  piStack_10 = (int *)param_4;
  if (param_2 == 0) {
    if (ppuVar5 != (undefined4 **)0x0) {
      if ((code *)ppuVar5[0x11] != (code *)0x0) {
        (*(code *)ppuVar5[0x11])(ppuVar5,ppuVar5[0x12]);
      }
      ppuVar6 = ppuVar5 + 0x13;
      ppuVar4 = (undefined4 **)piStack_10;
      ppuVar5 = unaff_r4;
      goto FUN_0c279b1c;
    }
  }
  else {
    FUN_0ca3dfe4(0x2cbfa92c,0x164,0);
  }
  uVar8 = 0xc34916f;
  piVar2 = (int *)FUN_0ca3dfe4(0x2cbfa92c,0x165,ppuVar5);
  iVar1 = *piVar2;
  if (iVar1 != 0) {
    if (*(code **)(iVar1 + 0x40) == (code *)0x0) {
      return iVar1;
    }
                    /* WARNING: Could not recover jumptable at 0x0c34917e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    iVar1 = (**(code **)(iVar1 + 0x40))(iVar1,*(undefined4 *)(iVar1 + 0x48));
    return iVar1;
  }
  unaff_r7 = &ppuStack_18;
  in_lr = (undefined4 **)0xc349193;
  ppuStack_18 = &piStack_10;
  uStack_14 = uVar8;
  piVar2 = (int *)FUN_0ca3dfe4(0x2cbfa92c,0x15b,0);
  ppuVar6 = (undefined4 **)*piVar2;
  iVar1 = FUN_0c27e970(piVar2,ppuVar6 + 0x10,0xc3490c1);
  if (iVar1 != 0) {
    iVar1 = FUN_0ca4ef40(3,0,0x2cbfa978,0x2cd9f944,iVar1);
    return iVar1;
  }
  ppuVar6[0x10] = ppuVar6;
  FUN_0ca4ef40(7,0,0x2cbfa98c,0x2cd9f944,piVar2,ppuVar6 + 0x10);
  iVar1 = *piVar2;
  piVar3 = (int *)FUN_0ca57fd4(0x10);
  if (piVar3 == (int *)0x0) {
    FUN_0ca3dfe4(0x2cbfa92c,0x140,0);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  piVar3[3] = (int)ppuVar6;
  piVar3[2] = 0xc349075;
  FUN_0c2799f4(iVar1 + 0x88);
  piVar3[1] = *(int *)(iVar1 + 0xcc);
  *piVar3 = iVar1 + 200;
  **(int **)(iVar1 + 0xcc) = (int)piVar3;
  *(int **)(iVar1 + 0xcc) = piVar3;
  FUN_0c279a10(iVar1 + 0x88);
  FUN_0c27ea2c(iVar1 + 0x40);
  FUN_0c278684(piVar2,0);
  *(undefined1 *)(ppuVar6 + 0x31) = 0;
  ppuVar4 = ppuVar6;
  FUN_0ca4ef40(7,0,0x2cbfa99c,ppuVar6,0x2cd9f944);
  ppuVar6 = ppuVar6 + 0x2d;
  register0x00000054 = (BADSPACEBASE *)&ppuStack_18;
FUN_0c279b1c:
  *(undefined4 ***)((int)register0x00000054 + -4) = in_lr;
  *(undefined4 ***)((int)register0x00000054 + -8) = unaff_r7;
  iVar1 = FUN_0ca46318(ppuVar6);
  if (iVar1 == 0) {
    return 0;
  }
  ppuVar7 = (undefined4 **)0xc279b35;
  uVar9 = FUN_0ca3dfe4(0x2cbe504c,0x284,0);
  ppuVar6 = (undefined4 **)uVar9;
  *(undefined4 ***)((int)((ulonglong)uVar9 >> 0x20) * 2) = ppuVar5;
  *(undefined4 ***)((int)register0x00000054 + -0xc) = ppuVar7;
  *(undefined4 ****)((int)register0x00000054 + -0x10) =
       (undefined4 ***)((int)register0x00000054 + -8);
  *(undefined4 ***)((int)register0x00000054 + -0x14) = ppuVar5;
  *(undefined4 ***)((int)register0x00000054 + -0x18) = ppuVar4;
  do {
    iVar1 = FUN_0ca46250(ppuVar6);
    if (iVar1 != -1) {
      if (iVar1 == 0) {
        return 0;
      }
      break;
    }
    piVar2 = (int *)FUN_0ca40254();
  } while (*piVar2 == 4);
  ppuVar5 = (undefined4 **)0xc279b65;
  uVar9 = FUN_0ca3dfe4(0x2cbe504c,0x290,0);
  *(undefined4 ***)((int)((ulonglong)uVar9 >> 0x20) * 2) = ppuVar6;
  *(undefined4 ***)((int)register0x00000054 + -0x1c) = ppuVar5;
  *(undefined4 ****)((int)register0x00000054 + -0x20) =
       (undefined4 ***)((int)register0x00000054 + -0x18);
  *(undefined4 ***)((int)register0x00000054 + -0x24) = unaff_r5;
  *(undefined4 ***)((int)register0x00000054 + -0x28) = ppuVar6;
  iVar1 = FUN_0ca450f4((undefined4 ***)((int)register0x00000054 + -0x30));
  if (iVar1 != 0) {
    return -iVar1;
  }
  iVar1 = FUN_0ca45144((undefined4 ***)((int)register0x00000054 + -0x30),2);
  if ((iVar1 == 0) &&
     (iVar1 = FUN_0ca452c0((int)uVar9,(undefined4 ***)((int)register0x00000054 + -0x30)), iVar1 == 0
     )) {
    iVar1 = FUN_0ca45118((undefined4 ***)((int)register0x00000054 + -0x30));
    if (iVar1 == 0) {
      return 0;
    }
    FUN_0ca45308((int)uVar9);
  }
  FUN_0ca45118((undefined4 ***)((int)register0x00000054 + -0x30));
  return -iVar1;
}


