// FUN_0ca717a4 @ 0xca717a4  (thumb)

undefined4 FUN_0ca717a4(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  if (10000 < param_2) {
    return 0xfffffff0;
  }
  uVar2 = *(uint *)(param_1 + 4);
  if (uVar2 < param_2) {
    iVar1 = ps_record_2(param_2,4);
    if (iVar1 == 0) {
      return 0xfffffff0;
    }
    if (*(int *)(param_1 + 8) != 0) {
      func_0x0cbbb388(iVar1,*(int *)(param_1 + 8),uVar2 << 2);
      FUN_0ca87d4c(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4) << 2);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 8));
    }
    *(uint *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 8) = iVar1;
  }
  return 0;
}


