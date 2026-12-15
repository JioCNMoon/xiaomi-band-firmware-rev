// FUN_0c6925ac @ 0xc6925ac  (thumb)

void FUN_0c6925ac(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = *(int *)(param_1 + 0x1c);
  if (iVar3 == 0) {
    return;
  }
  *(undefined1 *)(iVar3 + 0x38) = 0;
  iVar2 = *(int *)(iVar3 + 0x10) * 100 + *(int *)(iVar3 + 0x40);
  if (iVar2 < 0) {
    if (iVar2 < -0x1194) {
      iVar4 = -0x2d;
      iVar1 = 0x1194;
      goto LAB_0c6925d4;
    }
    iVar4 = iVar2 + -99;
  }
  else {
    iVar4 = iVar2;
    if (0x11f7 < iVar2) {
      iVar4 = 0x2d;
      iVar1 = -0x1194;
      goto LAB_0c6925d4;
    }
  }
  iVar4 = iVar4 / 100;
  iVar1 = iVar4 * -100;
LAB_0c6925d4:
  *(int *)(iVar3 + 0x40) = iVar2 + iVar1;
  *(undefined4 *)(iVar3 + 0x50) = 0;
  *(int *)(iVar3 + 0x10) = iVar4;
  *(undefined4 *)(iVar3 + 0x53) = 0;
  FUN_0c6918b8(iVar3);
  if ((*(char *)(iVar3 + 0x38) == '\0') &&
     (iVar2 = *(int *)(iVar3 + 0x48), iVar2 != *(int *)(iVar3 + 0x4c))) {
    *(int *)(iVar3 + 0x4c) = iVar2;
    if (*(code **)(iVar3 + 0x1c) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c692604. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(iVar3 + 0x1c))(iVar2,*(undefined4 *)(iVar3 + 0x20));
      return;
    }
  }
  return;
}


