// tz_offset_restore_4 @ 0xc856f9c  (thumb)

/* WARNING: Possible PIC construction at 0x0c856fc4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c856fc8) */

void tz_offset_restore_4(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccbe0f8,0x2cdf5f54,0x2cbf13a8);
  }
  else {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 8) != 0) {
        (**(code **)(*(int *)(iVar1 + 8) + 0x14))();
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      if (*(int *)(iVar1 + 0xc) != 0) {
        FUN_0c8d961c();
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
      (*(code *)0x1c066089)(iVar1);
      return;
    }
  }
  return;
}


