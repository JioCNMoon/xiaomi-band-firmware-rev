// FUN_0c7ab6c0 @ 0xc7ab6c0  (thumb)

/* WARNING: Possible PIC construction at 0x0c7ab6d4: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c7ab6e8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7ab6d8) */
/* WARNING: Removing unreachable block (ram,0x0c7ab6e4) */
/* WARNING: Removing unreachable block (ram,0x0c7ab6ec) */
/* WARNING: Removing unreachable block (ram,0x0c7ab6f0) */
/* WARNING: Removing unreachable block (ram,0x0c7ab6f2) */
/* WARNING: Removing unreachable block (ram,0x0c7bd630) */
/* WARNING: Removing unreachable block (ram,0x0c7bd684) */
/* WARNING: Removing unreachable block (ram,0x0c7bd632) */
/* WARNING: Removing unreachable block (ram,0x0c7bd682) */
/* WARNING: Removing unreachable block (ram,0x0c7bd63a) */
/* WARNING: Removing unreachable block (ram,0x0c597290) */

void FUN_0c7ab6c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = func_0x0c596168(param_2,0x2cde4444);
  if (iVar1 == 0) {
    iVar1 = func_0x0c596168(param_2,0x2cde4444);
    if (iVar1 == 0) {
      return;
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  (*(code *)0x1c02fc7d)(param_2,uVar2);
  return;
}


