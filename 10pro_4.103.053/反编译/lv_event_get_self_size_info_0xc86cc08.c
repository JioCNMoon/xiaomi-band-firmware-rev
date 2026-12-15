// lv_event_get_self_size_info @ 0xc86cc08  (thumb)

/* WARNING: Possible PIC construction at 0x0c86cc6c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c86cc70) */

void lv_event_get_self_size_info(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == 0) {
    iVar1 = func_0x0c596490(param_1,1);
    if ((iVar1 != 0) ||
       ((((sRam20116898 != 0 && (iVar1 = FUN_0c869b94(), iVar1 != 0)) &&
         (param_1 = *(int *)(iVar1 + 0x38), param_1 != 0)) &&
        ((iVar2 = func_0x0c596490(param_1,1), iVar2 != 0 && (*(int *)(iVar1 + 0x28) == 0)))))) {
      (*(code *)0x1c029345)(param_1,1);
      return;
    }
  }
  else {
    iVar1 = func_0x0c596490(param_1,1);
    if (iVar1 == 0) {
      (*(code *)0x1c029299)(param_1,1);
      return;
    }
  }
  return;
}


