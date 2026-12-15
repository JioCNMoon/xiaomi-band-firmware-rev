// cycling_power_disconnect_current_2 @ 0xc6f1ab8  (thumb)

/* WARNING: Possible PIC construction at 0x0c6f1b36: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6f1ae4: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6f1b3a) */
/* WARNING: Removing unreachable block (ram,0x0c6f1ae8) */
/* WARNING: Removing unreachable block (ram,0x0c6f1af0) */

void cycling_power_disconnect_current_2(int param_1)

{
  int iVar1;
  
  if (*(int *)(iRam20109ae8 + 0x18) == 0) {
    FUN_0ca4ef40(3,0,0x2cc76bac,0x2cc0608c);
  }
  else if (*(short *)(param_1 + 8) == 0xd) {
    iVar1 = func_0x0c595b88();
    if (iVar1 != 0) {
      (*(code *)0x1c029345)(*(undefined4 *)(iRam20109ae8 + 0x18),1);
      return;
    }
  }
  else if (*(short *)(param_1 + 8) == 9) {
    iVar1 = func_0x0c596490(*(int *)(iRam20109ae8 + 0x18),1);
    if (iVar1 == 0) {
      iVar1 = *(int *)(iRam20109ae8 + 0x18);
    }
    else {
      iVar1 = *(int *)(iRam20109ae8 + 0x1c);
      if (iVar1 == 0) {
        return;
      }
    }
    (*(code *)0x1c029299)(iVar1,1);
    return;
  }
  return;
}


