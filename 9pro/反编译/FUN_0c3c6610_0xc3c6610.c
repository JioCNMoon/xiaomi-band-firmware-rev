// FUN_0c3c6610 @ 0xc3c6610  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0c3c6610(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar3 = 0;
  }
  else {
    iVar4 = *_FUN_0c3c6644;
    uVar1 = 0;
    if (*(ushort *)(_FUN_0c3c6644 + 2) <= param_2) {
      param_2 = (uint)*(ushort *)(_FUN_0c3c6644 + 2);
    }
    for (iVar2 = *(int *)(iVar4 + 4); (uVar3 = uVar1 & 0xffff, uVar3 < param_2 && (iVar2 != iVar4));
        iVar2 = *(int *)(iVar2 + 4)) {
      *(int *)(param_1 + uVar1 * 4) = iVar2;
      uVar1 = uVar1 + 1;
    }
  }
  return uVar3;
}


