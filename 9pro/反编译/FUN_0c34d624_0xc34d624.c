// FUN_0c34d624 @ 0xc34d624  (thumb)

void FUN_0c34d624(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *unaff_r4;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  bool bVar4;
  
  *(char *)(param_1 + 0x16) = (char)unaff_r5;
  func_0x0c4349c0(param_1 + 0x28);
  func_0x0c4349c0(unaff_r4 + 0x12);
  (**(code **)(*unaff_r4 + 0x30))();
  (**(code **)(*unaff_r4 + 0x50))();
  (**(code **)(*unaff_r4 + 0x10))();
  *unaff_r7 = unaff_r8;
  puVar2 = unaff_r7;
  piVar1 = (int *)flexBasis();
  iVar3 = *piVar1;
  if (iVar3 == 0) {
    iVar3 = FUN_0c4916d8(0x18);
    bVar4 = iVar3 != -0x10;
    if (bVar4) {
      puVar2 = (undefined4 *)*unaff_r7;
    }
    if (bVar4) {
      *(undefined4 **)(iVar3 + 0x10) = puVar2;
    }
    if (bVar4) {
      *(undefined4 *)(iVar3 + 0x14) = unaff_r5;
    }
    trial_restore_last_wf();
  }
  *(int **)(iVar3 + 0x14) = unaff_r4;
  return;
}


