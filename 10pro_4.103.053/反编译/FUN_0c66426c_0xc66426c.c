// FUN_0c66426c @ 0xc66426c  (thumb)

/* WARNING: Possible PIC construction at 0x0c663eb8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c663f04: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c663ebc) */
/* WARNING: Removing unreachable block (ram,0x0c663f08) */
/* WARNING: Removing unreachable block (ram,0x0c663f4e) */
/* WARNING: Removing unreachable block (ram,0x0c663f50) */
/* WARNING: Removing unreachable block (ram,0x0c663f52) */
/* WARNING: Removing unreachable block (ram,0x0c66414c) */
/* WARNING: Removing unreachable block (ram,0x0c663f8c) */
/* WARNING: Removing unreachable block (ram,0x0c66415c) */
/* WARNING: Removing unreachable block (ram,0x0c663fac) */
/* WARNING: Removing unreachable block (ram,0x0c663fae) */

void FUN_0c66426c(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_2 != 0x12) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x44);
  if ((iVar1 != 0) && (*(int *)(iVar1 + 4) != 0)) {
    func_0x0c5972e8();
    if (*(int *)(iVar1 + 4) != 0) {
      (*(code *)0x2c5665)(*(int *)(iVar1 + 4),0x16,0,param_4);
      return;
    }
    return;
  }
  return;
}


