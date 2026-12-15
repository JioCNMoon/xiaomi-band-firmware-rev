// FUN_0c402e78 @ 0xc402e78  (thumb)

/* WARNING: Possible PIC construction at 0x0c402ea4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c402ea8) */

void FUN_0c402e78(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c43edf8();
  *(undefined4 *)(param_1 + 200) = uVar1;
  FUN_0c43dd20(param_1,0x48,uVar1,0,param_4);
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 2;
  (*(code *)0x1c02adad)(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 200));
  return;
}


