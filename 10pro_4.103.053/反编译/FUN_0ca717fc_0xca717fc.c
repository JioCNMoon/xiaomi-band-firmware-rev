// FUN_0ca717fc @ 0xca717fc  (thumb)

undefined4 FUN_0ca717fc(int param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (10000 < param_2) {
    return 0xfffffff0;
  }
  uVar3 = *(uint *)(param_1 + 4);
  if (param_2 < uVar3) {
    iVar2 = uVar3 - 1;
    if (iVar2 != 0) {
      piVar1 = (int *)(*(int *)(param_1 + 8) + uVar3 * 4);
      do {
        piVar1 = piVar1 + -1;
        if (*piVar1 != 0) {
          uVar3 = iVar2 + 1;
          goto LAB_0ca7182e;
        }
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    uVar3 = 1;
LAB_0ca7182e:
    if (uVar3 < param_2) {
      uVar3 = param_2;
    }
    iVar2 = ps_record_2(uVar3,4);
    if (iVar2 == 0) {
      return 0xfffffff0;
    }
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0cbbb388(iVar2,*(int *)(param_1 + 8),uVar3 << 2);
      FUN_0ca87d4c(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4) << 2);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 8));
    }
    *(uint *)(param_1 + 4) = uVar3;
    *(int *)(param_1 + 8) = iVar2;
  }
  else if (uVar3 < param_2) {
    iVar2 = ps_record_2(param_2,4);
    if (iVar2 == 0) {
      return 0xfffffff0;
    }
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0cbbb388(iVar2,*(int *)(param_1 + 8),uVar3 << 2);
      FUN_0ca87d4c(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4) << 2);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 8));
    }
    *(uint *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 8) = iVar2;
  }
  return 0;
}


