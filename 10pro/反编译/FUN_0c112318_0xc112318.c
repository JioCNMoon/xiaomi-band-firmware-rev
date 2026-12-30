// FUN_0c112318 @ 0xc112318  (thumb)

int FUN_0c112318(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  if (param_1[1] < 1) {
    return 0;
  }
  iVar4 = 0;
  iVar1 = 0;
  do {
    uVar3 = *(uint *)(*param_1 + 4 + iVar4 * 8);
    uVar2 = 0x7fffffff - iVar1;
    iVar4 = iVar4 + 1;
    iVar1 = iVar1 + uVar3;
    if (uVar2 < uVar3) {
      return -0x4b;
    }
  } while (param_1[1] != iVar4);
  return iVar1;
}


