// FUN_0c60f75c @ 0xc60f75c  (thumb)

/* WARNING: Possible PIC construction at 0x0c60f578: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c60f6ce: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c60f706: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c60f630: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c60f612: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c60f70a) */
/* WARNING: Removing unreachable block (ram,0x0c60f616) */
/* WARNING: Removing unreachable block (ram,0x0c60f6d2) */
/* WARNING: Removing unreachable block (ram,0x0c60f57c) */
/* WARNING: Removing unreachable block (ram,0x0c60f5d6) */
/* WARNING: Removing unreachable block (ram,0x0c60f58c) */
/* WARNING: Removing unreachable block (ram,0x0c60f686) */
/* WARNING: Removing unreachable block (ram,0x0c60f694) */
/* WARNING: Removing unreachable block (ram,0x0c60f596) */
/* WARNING: Removing unreachable block (ram,0x0c60f5a4) */
/* WARNING: Removing unreachable block (ram,0x0c60f698) */
/* WARNING: Removing unreachable block (ram,0x0c60f634) */
/* WARNING: Removing unreachable block (ram,0x0c60f650) */
/* WARNING: Removing unreachable block (ram,0x0c60f638) */
/* WARNING: Removing unreachable block (ram,0x0c60f640) */
/* WARNING: Removing unreachable block (ram,0x0c5964b8) */

void FUN_0c60f75c(int param_1,undefined4 param_2)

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
      func_0x0c5963e8(uVar2,0x2cc49130);
      goto SUB_0c597290;
    }
  }
  uVar2 = func_0x0c5965a8(iVar4);
  func_0x0c5963e8(uVar2,0x2cc490fc);
SUB_0c597290:
  (*(code *)0x1c02afdd)(uVar2,9,0);
  return;
}


