// FUN_0c6d2688 @ 0xc6d2688  (thumb)

/* WARNING: Possible PIC construction at 0x0c6d26b6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d26c6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d26d6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d26e6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d26f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d2706: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d2716: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d2726: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6d2736: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6d272a) */
/* WARNING: Removing unreachable block (ram,0x0c6d271a) */
/* WARNING: Removing unreachable block (ram,0x0c6d270a) */
/* WARNING: Removing unreachable block (ram,0x0c6d26fa) */
/* WARNING: Removing unreachable block (ram,0x0c6d26ea) */
/* WARNING: Removing unreachable block (ram,0x0c6d26da) */
/* WARNING: Removing unreachable block (ram,0x0c6d26ca) */
/* WARNING: Removing unreachable block (ram,0x0c6d26ba) */
/* WARNING: Removing unreachable block (ram,0x0c6d273a) */

void FUN_0c6d2688(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  uVar1 = param_4;
  if (*(int *)(param_1 + 0x704) != 0) {
    FUN_0c280a18();
    uVar1 = param_4;
    FUN_0c278508(*(undefined4 *)(param_1 + 0x704),0xc6d2671);
    param_4 = 0;
    *(undefined4 *)(param_1 + 0x704) = 0;
  }
  FUN_0c6d18a4(*(undefined4 *)(param_1 + 0x90),param_1,param_3,param_4,uVar1);
  (*(code *)0x1c0654a9)(param_1 + 0x94);
  return;
}


