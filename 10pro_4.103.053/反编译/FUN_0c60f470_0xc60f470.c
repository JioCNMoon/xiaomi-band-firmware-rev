// FUN_0c60f470 @ 0xc60f470  (thumb)

/* WARNING: Possible PIC construction at 0x0c60f2fe: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c60f3fe: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c60f302) */
/* WARNING: Removing unreachable block (ram,0x0c60f38a) */
/* WARNING: Removing unreachable block (ram,0x0c60f342) */
/* WARNING: Removing unreachable block (ram,0x0c60f3aa) */
/* WARNING: Removing unreachable block (ram,0x0c60f3b8) */
/* WARNING: Removing unreachable block (ram,0x0c60f34c) */
/* WARNING: Removing unreachable block (ram,0x0c60f35a) */
/* WARNING: Removing unreachable block (ram,0x0c60f3bc) */
/* WARNING: Removing unreachable block (ram,0x0c60f402) */

void FUN_0c60f470(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  piVar3 = (int *)func_0x0c595db0(param_2);
  if (iVar4 == 0) {
    return;
  }
  if (piVar3 == (int *)0x0) {
    iVar1 = func_0x0c596478();
    if (iVar1 != 0) {
      func_0x0c5972e8(iVar4);
    }
  }
  else {
    iVar5 = *piVar3;
    iVar1 = func_0x0c596478();
    if (iVar1 != 0) {
      func_0x0c5972e8(iVar4);
    }
    if (iVar5 != 0) {
      uVar2 = func_0x0c5965a8(iVar4);
      func_0x0c5963e8(uVar2,0x2cc49078);
      goto SUB_0c597290;
    }
  }
  uVar2 = func_0x0c5965a8(iVar4);
  func_0x0c5963e8(uVar2,0x2cc49044);
SUB_0c597290:
  (*(code *)0x1c02afdd)(uVar2,9,0);
  return;
}


