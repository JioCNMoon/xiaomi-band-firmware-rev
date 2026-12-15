// FUN_0c4f3bd8 @ 0xc4f3bd8  (thumb)

int FUN_0c4f3bd8(undefined4 param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0xc);
    if (iVar1 != 0) {
      uVar2 = 0;
      do {
        iVar3 = *(int *)(*(int *)(param_2 + 0x10) + uVar2 * 4);
        iVar1 = func_0x0c597140(*(undefined4 *)(*(int *)(iVar3 + 0xc) + 0x10),0x2cc23778);
        if ((iVar1 == 0) ||
           (iVar1 = func_0x0c597140(*(undefined4 *)(*(int *)(iVar3 + 0xc) + 0x10),0x2ccd0384),
           iVar1 == 0)) {
          FUN_0c4f3af8(param_1,*(undefined4 *)(*(int *)(iVar3 + 0xc) + 0x10),iVar3);
        }
        uVar2 = uVar2 + 1;
      } while (uVar2 < *(uint *)(param_2 + 0xc));
      iVar1 = 1;
    }
    return iVar1;
  }
  return 0;
}


