// FUN_0c7b7f58 @ 0xc7b7f58  (thumb)

/* WARNING: Possible PIC construction at 0x0c7ad976: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ad9ee: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ada66: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7ad9f2) */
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
/* WARNING: Removing unreachable block (ram,0x0c7ad972) */

void FUN_0c7b7f58(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 == (uint *)0x0) {
    return;
  }
  uVar3 = FUN_0c7b7de4();
  if (uVar3 == 1) goto code_r0x0c7ad950;
  uVar5 = *param_2 & 0xffff;
  if (uVar3 != uVar5) {
    if (uVar5 == 4) {
      if (uVar3 != 0x16) goto code_r0x0c7ad950;
    }
    else if (uVar5 == 0x16) {
      if (uVar3 != 4) goto code_r0x0c7ad950;
    }
    else if (uVar5 == 0x4d) {
      if (uVar3 != 0x23) {
code_r0x0c7ad950:
        if (param_1 == 0) {
          return;
        }
        iVar1 = func_0x0c596168(param_1,0x2cde4708);
        if (iVar1 != 0) {
          *(undefined1 *)(param_1 + 0x34) = 0;
          iVar1 = func_0x0c596168(param_1,0x2cde4708);
          if ((iVar1 != 0) && (iVar1 = func_0x0c596478(param_1), iVar1 != 0)) {
            iVar1 = func_0x0c597210(param_1,iVar1 + -1);
            iVar2 = func_0x0c596168(iVar1,0x2cd86ef0);
            if ((iVar2 != 0) && (iVar1 != 0)) {
              func_0x0c596cf0(iVar1,1);
            }
          }
          (*(code *)0x1c02adad)(param_1,0x55);
          return;
        }
        return;
      }
    }
    else if ((uVar5 != 0x23) || (uVar3 != 0x4d)) goto code_r0x0c7ad950;
  }
  FUN_0c7ad950(param_1,1,0);
  uVar4 = FUN_0c7b7e4c();
  if (param_1 == 0) {
    return;
  }
  iVar1 = func_0x0c596168(param_1,0x2cde4708);
  if (((iVar1 != 0) && (iVar1 = func_0x0c596168(param_1,0x2cde4708), iVar1 != 0)) &&
     (iVar1 = func_0x0c596478(param_1), iVar1 != 0)) {
    iVar1 = func_0x0c597210(param_1,iVar1 + -1);
    iVar2 = func_0x0c596168(iVar1,0x2cd86ef0);
    if ((iVar2 != 0) && (iVar1 != 0)) {
      (*(code *)0x1c06c549)(iVar1,uVar4,0);
      return;
    }
  }
  return;
}


