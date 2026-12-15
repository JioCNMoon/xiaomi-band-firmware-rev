// FUN_0c6733a4 @ 0xc6733a4  (thumb)

/* WARNING: Possible PIC construction at 0x0c6733c6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6733d6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6733e6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c6733f6: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c673408: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c6733fa) */
/* WARNING: Removing unreachable block (ram,0x0c6733ea) */
/* WARNING: Removing unreachable block (ram,0x0c6733da) */
/* WARNING: Removing unreachable block (ram,0x0c6733ca) */
/* WARNING: Removing unreachable block (ram,0x0c67340c) */

void FUN_0c6733a4(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  if ((*param_1 == 0xc0004) && (iVar2 = param_1[1], iVar2 != 0)) {
    uVar1 = (**(code **)(*(int *)(iVar2 + 0x40) + 0x1c))();
    (*(code *)0x1c065829)(iVar2 + 100,uVar1);
    return;
  }
  return;
}


