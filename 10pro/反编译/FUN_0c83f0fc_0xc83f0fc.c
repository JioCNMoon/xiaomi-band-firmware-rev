// FUN_0c83f0fc @ 0xc83f0fc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c83f154) */
/* WARNING: Removing unreachable block (ram,0x0c83f2bc) */

void FUN_0c83f0fc(void)

{
  int *piVar1;
  int *unaff_r5;
  int unaff_r7;
  int iVar2;
  
  iVar2 = unaff_r5[1];
  unaff_r5[1] = iVar2 + -1;
  if (iVar2 == 0) {
    (**(code **)(*unaff_r5 + 8))();
    FUN_0c15ca60();
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  else {
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
  }
  FUN_0c83d12c();
  piVar1 = *(int **)(unaff_r7 + 0x1c);
  if ((piVar1 != (int *)0x0) && (iVar2 = piVar1[1], piVar1[1] = iVar2 + -1, iVar2 == 0)) {
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
  }
  if ((*(int *)(unaff_r7 + 0x10) != 0) &&
     (piVar1 = (int *)(*(int *)(unaff_r7 + 0x10) + 4), iVar2 = *piVar1, *piVar1 = iVar2 + -1,
     iVar2 == 0)) {
    piVar1 = *(int **)(unaff_r7 + 0x10);
    (**(code **)(*piVar1 + 8))(piVar1);
    FUN_0c15ca60(piVar1);
    return;
  }
  return;
}


