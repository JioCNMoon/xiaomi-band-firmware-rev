// FUN_0c181e38 @ 0xc181e38  (thumb)

undefined4 FUN_0c181e38(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (param_2 == 0xffff) {
    return 0;
  }
  uVar2 = *(uint *)(param_1 + 0x40);
  if (param_2 <= uVar2) {
    if (param_2 == 0) {
      iVar3 = 0;
      uVar4 = 0;
    }
    else {
      uVar4 = 0;
      iVar3 = 0;
      do {
        iVar5 = iVar3 + 1;
        iVar1 = FUN_0c17a280(*(undefined4 *)(*(int *)(param_1 + 0x34) + iVar5 * 4),0x2cd03408);
        uVar4 = uVar4 + 1;
        iVar3 = iVar3 + 2;
        if (iVar1 != 0) {
          iVar3 = iVar5;
        }
      } while (param_2 != uVar4);
      uVar2 = *(uint *)(param_1 + 0x40);
    }
    if (uVar4 != uVar2) {
      return *(undefined4 *)(*(int *)(param_1 + 0x34) + iVar3 * 4);
    }
  }
  return 0;
}


