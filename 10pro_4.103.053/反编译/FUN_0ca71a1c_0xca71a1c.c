// FUN_0ca71a1c @ 0xca71a1c  (thumb)

undefined4 FUN_0ca71a1c(int param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  if (1 < param_3) {
    return 0xfffffffc;
  }
  uVar1 = *(uint *)(param_1 + 4);
  uVar2 = param_2 >> 5;
  if (uVar1 << 5 <= param_2) {
    if (param_3 == 0) {
      return 0;
    }
    uVar4 = uVar2 + 1;
    if (10000 < uVar4) {
      return 0xfffffff0;
    }
    if (uVar1 < uVar4) {
      iVar3 = ps_record_2(uVar4,4);
      if (iVar3 == 0) {
        return 0xfffffff0;
      }
      if (*(int *)(param_1 + 8) != 0) {
        func_0x0cbbb388(iVar3,*(int *)(param_1 + 8),uVar1 << 2);
        FUN_0ca87d4c(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4) << 2);
        FUN_0ca57f88(*(undefined4 *)(param_1 + 8));
      }
      *(uint *)(param_1 + 4) = uVar4;
      *(int *)(param_1 + 8) = iVar3;
      goto LAB_0ca71a3e;
    }
  }
  iVar3 = *(int *)(param_1 + 8);
LAB_0ca71a3e:
  *(uint *)(iVar3 + uVar2 * 4) = *(uint *)(iVar3 + uVar2 * 4) & ~(1 << (param_2 & 0x1f));
  *(uint *)(*(int *)(param_1 + 8) + uVar2 * 4) =
       *(uint *)(*(int *)(param_1 + 8) + uVar2 * 4) | param_3 << (param_2 & 0x1f);
  return 0;
}


