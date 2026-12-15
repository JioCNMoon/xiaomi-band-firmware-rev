// FUN_0cb3f82a @ 0xcb3f82a  (thumb)

uint FUN_0cb3f82a(int param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar2 = *(uint *)(param_1 + 4);
  uVar4 = param_2 >> 5;
  if ((int)uVar4 < (int)((uVar2 ^ (int)uVar2 >> 0x1f) - ((int)uVar2 >> 0x1f))) {
    param_2 = param_2 & 0x1f;
    uVar5 = *(uint *)(*(int *)(param_1 + 8) + uVar4 * 4);
    uVar1 = uVar5 >> param_2 & 1;
    if ((int)uVar2 < 0) {
      if (param_2 == 0) goto LAB_0cb3f872;
      iVar3 = uVar5 << (0x20 - param_2 & 0xff);
      while (iVar3 == 0) {
LAB_0cb3f872:
        bVar6 = uVar4 == 0;
        uVar4 = uVar4 - 1;
        if (bVar6) {
          return uVar1;
        }
        iVar3 = *(int *)(*(int *)(param_1 + 8) + uVar4 * 4);
      }
      uVar1 = uVar1 ^ 1;
    }
  }
  else {
    uVar1 = uVar2 >> 0x1f;
  }
  return uVar1;
}


