// FUN_0ca21ac0 @ 0xca21ac0  (thumb)

undefined4 FUN_0ca21ac0(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 <= *(uint *)(param_1 + 0x14)) {
    if (param_2 == 0) {
      FUN_0ca57f88();
      *(undefined4 *)(param_1 + 0x60) = 0;
      *(undefined4 *)(param_1 + 0x14) = 0;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      return 0;
    }
    uVar2 = *(uint *)(param_1 + 0x14) - param_2;
    func_0x0cbbb510(*(int *)(param_1 + 0x60) + param_2,0,uVar2,param_4,param_4);
    if (uVar2 < 0x401) {
      *(uint *)(param_1 + 0x5c) = param_2;
      return 0;
    }
  }
  if ((param_2 < 0xfffffe00) &&
     (iVar1 = norflash_calib_magic_word_valid_3(*(undefined4 *)(param_1 + 0x60),param_2 + 0x200),
     iVar1 != 0)) {
    *(uint *)(param_1 + 0x5c) = param_2;
    *(int *)(param_1 + 0x60) = iVar1;
    *(uint *)(param_1 + 0x14) = param_2 + 0x200;
    return 0;
  }
  return 0xfffffff4;
}


