// FUN_0cb26ab2 @ 0xcb26ab2  (thumb)

undefined1 FUN_0cb26ab2(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar4;
  uint uVar3;
  
  if (param_1 != 0) {
    if (param_2 == 0) {
      return 0;
    }
    if (*(int *)(param_1 + 0xc0) == 0) {
      return 0;
    }
    uVar4 = *(uint *)(param_1 + 0xc4);
    uVar3 = uVar4 + *(int *)(param_1 + 0xc0) * 5;
    do {
      uVar2 = uVar3 - 5;
      iVar1 = FUN_0ca4ed90(param_2,uVar2,4);
      if (iVar1 == 0) {
        return *(undefined1 *)(uVar3 - 1);
      }
      uVar3 = uVar2;
    } while (uVar4 < uVar2);
  }
  return 0;
}


