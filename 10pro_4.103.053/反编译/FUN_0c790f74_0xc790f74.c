// FUN_0c790f74 @ 0xc790f74  (thumb)

/* WARNING: Possible PIC construction at 0x0c790f98: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c790fa8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c790f9c) */
/* WARNING: Removing unreachable block (ram,0x0c790fac) */

void FUN_0c790f74(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (*(int *)(param_1 + 0xa0) != 0) {
    FUN_0c8ee588();
    param_4 = 0;
    *(undefined4 *)(param_1 + 0xa0) = 0;
  }
  FUN_0c790ca8(*(undefined4 *)(param_1 + 0x9c),param_1,param_3,param_4,uVar1);
  (*(code *)0x1c0654a9)(param_1 + 0xa8);
  return;
}


