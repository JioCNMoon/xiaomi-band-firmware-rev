// FUN_0c75ca7c @ 0xc75ca7c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c88e5aa) */

void FUN_0c75ca7c(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  if ((((iRam2010d770 != 0) && (uVar1 = func_0x0c596428(param_2), uVar1 < 2)) &&
      (*(int *)(iRam2010d770 + uVar1 * 4 + 0xc) != 0)) && (iVar2 = FUN_0c5f7a38(), iVar2 != 0)) {
    for (piVar3 = (int *)func_0x0c597308(*(undefined4 *)(iVar2 + 100)); piVar3 != (int *)0x0;
        piVar3 = (int *)func_0x0c597628(*(undefined4 *)(iVar2 + 100),piVar3)) {
      iVar4 = *piVar3;
      if (iVar4 != iVar2) {
        func_0x0c595f40(iVar4,1);
      }
      else {
        func_0x0c595f40(iVar2,0);
      }
      func_0x0c596678(*piVar3,iVar4 == iVar2);
      func_0x0c596a48(*piVar3,0x21,0);
    }
    return;
  }
  return;
}


