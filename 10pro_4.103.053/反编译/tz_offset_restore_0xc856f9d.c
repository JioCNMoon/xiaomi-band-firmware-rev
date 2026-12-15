// tz_offset_restore @ 0xc856f9d  (thumb)

/* WARNING: Possible PIC construction at 0x0c856fc4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c856fc8) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void tz_offset_restore(int *param_1)

{
  int iVar1;
  
  if (param_1 == (int *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c856ff8,_LAB_0c856ff4,_LAB_0c856ff0,_LAB_0c856fec);
  }
  else {
    iVar1 = *param_1;
    if (iVar1 != 0) {
      if (*(int *)(iVar1 + 8) != 0) {
        (**(code **)(*(int *)(iVar1 + 8) + 0x14))();
        *(undefined4 *)(iVar1 + 8) = 0;
      }
      if (*(int *)(iVar1 + 0xc) != 0) {
        func_0x0c8d961c();
        *(undefined4 *)(iVar1 + 0xc) = 0;
      }
                    /* WARNING: Could not recover jumptable at 0x0c596b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596b3c)(iVar1);
      return;
    }
  }
  return;
}


