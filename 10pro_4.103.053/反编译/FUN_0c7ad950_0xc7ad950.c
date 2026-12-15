// FUN_0c7ad950 @ 0xc7ad950  (thumb)

/* WARNING: Possible PIC construction at 0x0c7ad976: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ad9f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ada66: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7ad9fa) */
/* WARNING: Removing unreachable block (ram,0x0c7ad97a) */
/* WARNING: Removing unreachable block (ram,0x0c7ad984) */
/* WARNING: Removing unreachable block (ram,0x0c7ad98e) */
/* WARNING: Removing unreachable block (ram,0x0c7ad9a0) */
/* WARNING: Removing unreachable block (ram,0x0c7ad9d4) */
/* WARNING: Removing unreachable block (ram,0x0c7ada6a) */
/* WARNING: Removing unreachable block (ram,0x0c7ad9a2) */
/* WARNING: Removing unreachable block (ram,0x0c7ad9a6) */
/* WARNING: Removing unreachable block (ram,0x0c7ad9a8) */
/* WARNING: Removing unreachable block (ram,0x0c7ad9ac) */
/* WARNING: Removing unreachable block (ram,0x0c5964b8) */

void FUN_0c7ad950(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c596168(param_1,0x2cde4708);
  if (iVar1 != 0) {
    *(char *)(param_1 + 0x34) = (char)param_2;
    if (param_2 == 0) {
      iVar1 = func_0x0c596168(param_1,0x2cde4708);
      if ((iVar1 != 0) && (iVar1 = func_0x0c596478(param_1), iVar1 != 0)) {
        iVar1 = func_0x0c597210(param_1,iVar1 + -1);
        iVar2 = func_0x0c596168(iVar1,0x2cd86ef0);
        if ((iVar2 != 0) && (iVar1 != 0)) {
          func_0x0c596cf0(iVar1,1);
        }
      }
      uVar3 = 0x55;
    }
    else {
      uVar3 = 0x59;
    }
    (*(code *)0x1c02adad)(param_1,uVar3);
    return;
  }
  return;
}


