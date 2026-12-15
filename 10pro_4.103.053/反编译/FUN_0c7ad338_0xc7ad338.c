// FUN_0c7ad338 @ 0xc7ad338  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c7ad454) */
/* WARNING: Removing unreachable block (ram,0x0c7ad0ac) */
/* WARNING: Removing unreachable block (ram,0x0c5964b8) */

void FUN_0c7ad338(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0xd8) == '\x01') {
    FUN_0c889d9c(param_1,0);
    if (*(int *)(param_1 + 0x560) != 0) {
      FUN_0c7ad43c(*(int *)(param_1 + 0x560),0);
    }
    iVar1 = *(int *)(*(int *)(param_1 + 0xdc) + 0xc);
    *(int *)(param_1 + 0x560) = iVar1;
    if (iVar1 != 0) {
      if (iVar1 == 0) {
        return;
      }
      if (*(int *)(iVar1 + 0x34) == 0) {
        return;
      }
      func_0x0c5963f0(*(int *)(iVar1 + 0x34),iVar1);
      FUN_0c7ad0f0(*(undefined4 *)(iVar1 + 0x34));
      iVar1 = *(int *)(iVar1 + 0x34);
      if (iVar1 == 0) {
        return;
      }
      iVar2 = *(int *)(iVar1 + 0x38);
      if ((*(int *)(iVar1 + 0x40) != 0) && (FUN_0c87edfc(), iVar2 != 0)) {
        (*(code *)0x1c029299)(iVar2,1);
        return;
      }
      return;
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc9a994,0x2cca1904,0x2cde4680,*(char *)(param_1 + 0xd8));
  }
  return;
}


