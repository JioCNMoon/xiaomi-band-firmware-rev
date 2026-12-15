// animation_pause_cb @ 0xc4f6c29  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void animation_pause_cb(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined8 uVar4;
  
  if ((code *)**(undefined4 **)(param_1 + 0x10) != _DAT_0c4f6cd4) {
                    /* WARNING: Could not recover jumptable at 0x0c4f6cd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)**(undefined4 **)(param_1 + 0x10))(param_1 + 0x10);
    return;
  }
  iVar1 = _DAT_0c4f6cd8 + 0x20;
  *(int *)(param_1 + 0x10) = _DAT_0c4f6cd8;
  *(int *)(param_1 + 0x18) = iVar1;
  uVar4 = func_0x0c4c0ef4(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  if ((int)uVar4 == 0) {
    func_0x0c4c1044(*(undefined4 *)(param_1 + 0x1c),(int)((ulonglong)uVar4 >> 0x20),
                    *(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x3c));
  }
  piVar3 = *(int **)(param_1 + 0x30);
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    func_0x0c9c1c5c(piVar3);
  }
  iVar1 = _DAT_0c4f6cdc + 0x1c;
  *(int *)(param_1 + 0x10) = _DAT_0c4f6cdc;
  *(int *)(param_1 + 0x18) = iVar1;
  func_0x0c4d9fc8((int *)(param_1 + 0x20),param_1 + 0x18,*(undefined4 *)(param_1 + 0x1c));
  if (*(int *)(param_1 + 0x28) != 0) {
    piVar3 = *(int **)(param_1 + 0x24);
    piVar2 = *(int **)(*(int *)(param_1 + 0x20) + 4);
    *(int **)(*piVar3 + 4) = piVar2;
    *piVar2 = *piVar3;
    *(undefined4 *)(param_1 + 0x28) = 0;
    while ((int *)(param_1 + 0x20) != piVar3) {
      piVar2 = (int *)piVar3[1];
      func_0x0c9c1eac(piVar3,0x14);
      piVar3 = piVar2;
    }
  }
  return;
}


