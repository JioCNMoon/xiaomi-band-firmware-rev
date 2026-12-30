// FUN_0c3ba0c8 @ 0xc3ba0c8  (thumb)

void FUN_0c3ba0c8(void)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int *in_r3;
  undefined4 uVar4;
  undefined1 unaff_r6;
  int unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int in_lr;
  
  iVar3 = *in_r3;
  *(int *)(in_lr + 4) = iVar3;
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = in_lr;
  }
  piVar2 = *(int **)(in_lr + 8);
  in_r3[2] = (int)piVar2;
  iVar3 = *piVar2;
  if (iVar3 == in_lr) {
    *piVar2 = (int)in_r3;
  }
  if (iVar3 != in_lr) {
    piVar2[1] = (int)in_r3;
  }
  *in_r3 = in_lr;
  *(int **)(in_lr + 8) = in_r3;
  uVar4 = *unaff_r9;
  *(int *)(unaff_r10 + 8) = *(int *)(unaff_r10 + 8) + 1;
  FUN_0c131664(0);
  uVar1 = FUN_0c36f574();
  FUN_0c36d984(uVar4,0x13,uVar1);
  *(undefined1 *)(unaff_r8 + 0x2c) = unaff_r6;
  FUN_0c130d20(6,0x2cb7a4bc,0x2cb7a3e0,0x2cb7a4a8);
  return;
}


