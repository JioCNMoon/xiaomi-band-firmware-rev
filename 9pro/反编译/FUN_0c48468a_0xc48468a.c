// FUN_0c48468a @ 0xc48468a  (thumb)

undefined4 FUN_0c48468a(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_2 < 0x2711) {
    if (*(uint *)(param_1 + 4) < param_2) {
      iVar2 = FUN_0c07110c(param_2,4,param_3,*(uint *)(param_1 + 4),param_4);
      if (iVar2 == 0) goto LAB_0c48469a;
      if (*(int *)(param_1 + 8) != 0) {
        func_0x0c4349f0(iVar2,*(int *)(param_1 + 8),*(int *)(param_1 + 4) << 2);
        lv_disp_is_invalidation_enabled(*(undefined4 *)(param_1 + 8),*(int *)(param_1 + 4) << 2);
        FUN_0c070790(*(undefined4 *)(param_1 + 8));
      }
      *(uint *)(param_1 + 4) = param_2;
      *(int *)(param_1 + 8) = iVar2;
    }
    uVar1 = 0;
  }
  else {
LAB_0c48469a:
    uVar1 = 0xfffffff0;
  }
  return uVar1;
}


