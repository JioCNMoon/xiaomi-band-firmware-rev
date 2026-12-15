// FUN_0c60f2ca @ 0xc60f2ca  (thumb)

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

void FUN_0c60f2ca(undefined4 param_1,int *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == (int *)0x0) {
    iVar1 = func_0x0c596478();
    if (iVar1 != 0) {
      func_0x0c5972e8(param_1);
    }
  }
  else {
    iVar3 = *param_2;
    iVar1 = func_0x0c596478();
    if (iVar1 != 0) {
      func_0x0c5972e8(param_1);
    }
    if (iVar3 != 0) {
      uVar2 = func_0x0c5965a8(param_1);
      func_0x0c5963e8(uVar2,0x2cc49078);
      goto SUB_0c597290;
    }
  }
  uVar2 = func_0x0c5965a8(param_1);
  func_0x0c5963e8(uVar2,0x2cc49044);
SUB_0c597290:
  (*(code *)0x1c02afdd)(uVar2,9,0);
  return;
}


