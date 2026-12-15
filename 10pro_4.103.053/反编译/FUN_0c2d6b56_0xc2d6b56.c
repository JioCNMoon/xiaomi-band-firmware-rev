// FUN_0c2d6b56 @ 0xc2d6b56  (thumb)

undefined4 FUN_0c2d6b56(undefined4 *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  do {
    iVar2 = func_0x0c597140(param_2,*(undefined4 *)(iVar3 * 8 + 0x2cd99050));
    iVar1 = iVar3 * 8;
    iVar3 = iVar3 + 1;
    if (iVar2 == 0) {
      *param_1 = *(undefined4 *)(iVar1 + 0x2cd99054);
      return 0;
    }
  } while (iVar3 != 5);
  return 4;
}


