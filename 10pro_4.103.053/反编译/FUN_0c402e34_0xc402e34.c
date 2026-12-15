// FUN_0c402e34 @ 0xc402e34  (thumb)

/* WARNING: Possible PIC construction at 0x0c402e60: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c402e64) */

void FUN_0c402e34(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0c43edf8();
  *(undefined4 *)(param_1 + 0xcc) = uVar1;
  FUN_0c43dd20(param_1,0xb5,uVar1,0,param_4);
  *(uint *)(param_1 + 0xa0) = *(uint *)(param_1 + 0xa0) | 1;
  (*(code *)0x1c02ad75)(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xcc));
  return;
}


