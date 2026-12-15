// FUN_0ca55690 @ 0xca55690  (thumb)

undefined4 FUN_0ca55690(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1[0x11] != 0) {
    return 0xfffffff0;
  }
  uVar5 = param_1[2] + 7 & 0xfffffff8;
  uVar6 = uVar5 + 4;
  if (((uint)param_1[1] < uVar6) || (uVar2 = param_1[1] - 4, uVar2 < uVar5)) {
    uVar2 = 0;
    if ((uint)param_1[3] < uVar6) goto LAB_0ca556be;
    uVar2 = param_1[3] - 4;
  }
  uVar2 = uVar2 / uVar5;
LAB_0ca556be:
  FUN_0ca5657c(param_1 + 0x17);
  piVar4 = (int *)param_1[0xe];
  while (piVar4 != (int *)0x0) {
    iVar3 = *piVar4;
    if (iVar3 == 0) {
      param_1[0xf] = 0;
      iVar3 = *piVar4;
    }
    else if (((code *)param_1[0xb] != (code *)0x0) &&
            (((piVar1 = (int *)*param_1, piVar1 == (int *)0x0 || (piVar4 < piVar1)) ||
             ((int *)((int)piVar1 + param_1[1]) <= piVar4)))) {
      (*(code *)param_1[0xb])(param_1,piVar4);
      iVar3 = *piVar4;
    }
    param_1[0xe] = iVar3;
    *piVar4 = 0;
    (*(code *)param_1[10])(param_1,(int)piVar4 - uVar2 * uVar5);
    if (uVar6 <= (uint)param_1[3]) {
      uVar2 = (param_1[3] - 4) / uVar5;
    }
    piVar4 = (int *)param_1[0xe];
  }
  if ((*(char *)(param_1 + 6) != '\0') && (param_1[3] == 0)) {
    FUN_0ca67c64(param_1 + 0x12);
  }
  *(undefined1 *)(param_1 + 0x16) = 0;
  return 0;
}


