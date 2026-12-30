// codec_hw_start @ 0xc48470e  (thumb)

undefined4 codec_hw_start(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_2 < 0x2711) {
    uVar3 = *(uint *)(param_1 + 4);
    if (*(uint *)(param_1 + 4) <= param_2) {
      uVar1 = FUN_0c48468a();
      return uVar1;
    }
    do {
      uVar4 = uVar3;
      uVar3 = uVar4 - 1;
      if (uVar3 == 0) break;
    } while (*(int *)(*(int *)(param_1 + 8) + uVar3 * 4) == 0);
    if (uVar4 < param_2) {
      uVar4 = param_2;
    }
    iVar2 = FUN_0c07110c(uVar4,4,param_2,uVar3,param_4);
    if (iVar2 != 0) {
      if (*(int *)(param_1 + 8) != 0) {
        func_0x0c4349f0(iVar2,*(int *)(param_1 + 8),uVar4 << 2);
        lv_disp_is_invalidation_enabled(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4) << 2);
        FUN_0c070790(*(undefined4 *)(param_1 + 8));
      }
      *(uint *)(param_1 + 4) = uVar4;
      *(int *)(param_1 + 8) = iVar2;
      return 0;
    }
  }
  return 0xfffffff0;
}


