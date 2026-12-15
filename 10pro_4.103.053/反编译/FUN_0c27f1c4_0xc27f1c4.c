// FUN_0c27f1c4 @ 0xc27f1c4  (thumb)

void FUN_0c27f1c4(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  char cVar3;
  int unaff_r6;
  
  iVar2 = *(int *)(*(int *)(param_1 + -0xec) + 0x10);
  if (iVar2 == 0) {
    FUN_0ca3dfe4(0x2cbe5df0,0x6c3);
  }
  else {
    *(int *)(*(int *)(param_1 + -0xec) + 0x10) = iVar2 + -1;
    if (param_2 != -0x7d) {
                    /* WARNING: Could not recover jumptable at 0x0c27f1e6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + -0xe8))();
      return;
    }
    if (*(int *)(param_1 + -0xe4) == 0) {
      *(undefined4 *)(param_1 + -0xe4) = 0xffffff83;
                    /* WARNING: Could not recover jumptable at 0x0c27f1f6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + -0xe8))();
      return;
    }
  }
  FUN_0ca3dfe4(0x2cbe5df0,0x6c6,0);
  uVar1 = (uint)(byte)(&stack0xfffffff8)[unaff_r6];
  if (uVar1 == 0) {
    return;
  }
  if (*(int *)(uVar1 + 0x34) == 0) {
LAB_0c27f22a:
    cVar3 = *(char *)(uVar1 + 0x20);
    *(undefined4 *)(uVar1 + 0x34) = 0;
    *(undefined4 *)(uVar1 + 0xd8) = 0;
    if (cVar3 != ' ') goto LAB_0c27f23a;
LAB_0c27f2a2:
    if (*(int *)(uVar1 + 0x30) != 0) {
      FUN_0c27b86c(uVar1);
      cVar3 = *(char *)(uVar1 + 0x20);
      goto LAB_0c27f23a;
    }
LAB_0c27f23e:
    if (*(int *)(uVar1 + 0xec) == uVar1 + 0x124) goto LAB_0c27f24e;
  }
  else {
    if (((*(int *)(uVar1 + 0x28) != 0) || (cVar3 = *(char *)(uVar1 + 0x20), cVar3 == '\x14')) ||
       (cVar3 == '#')) {
      FUN_0c27ae14();
      goto LAB_0c27f22a;
    }
    *(undefined4 *)(uVar1 + 0x34) = 0;
    *(undefined4 *)(uVar1 + 0xd8) = 0;
    if (cVar3 == ' ') goto LAB_0c27f2a2;
LAB_0c27f23a:
    if ((cVar3 != '\x16') || (*(int *)(uVar1 + 0x30) == 0)) goto LAB_0c27f23e;
    FUN_0c27b79c(uVar1);
    if (*(int *)(uVar1 + 0xec) == uVar1 + 0x124) goto LAB_0c27f24e;
  }
  FUN_0c27ae14();
LAB_0c27f24e:
  *(undefined4 *)(uVar1 + 0xec) = 0;
  if ((*(char *)(uVar1 + 0x20) != '\x1f') && (*(int *)(uVar1 + 0x30) != uVar1 + 0x38)) {
    FUN_0c27ae14();
  }
  *(undefined4 *)(uVar1 + 0x30) = 0;
  return;
}


