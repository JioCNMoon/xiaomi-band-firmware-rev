// FUN_0c6cee20 @ 0xc6cee20  (thumb)

/* WARNING: Possible PIC construction at 0x0c6cee52: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6cee56) */
/* WARNING: Removing unreachable block (ram,0x0c6cee62) */

void FUN_0c6cee20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(uint *)(param_1 + 0x8c0) < 0x10000) {
    FUN_0c6ce008(param_1,*(uint *)(param_1 + 0x8c0) | 0x10000);
    FUN_0c6cd330(param_1);
    uVar2 = 0x300;
  }
  else {
    iVar1 = func_0x0c596490(*(undefined4 *)(param_1 + 0x8b4),1);
    if (iVar1 == 0) {
      return;
    }
    uVar2 = 1;
    param_1 = *(int *)(param_1 + 0x8b4);
  }
  (*(code *)0x1c029345)(param_1,uVar2);
  return;
}


