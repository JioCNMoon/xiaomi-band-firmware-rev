// FUN_0c21b428 @ 0xc21b428  (thumb)

int FUN_0c21b428(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  if ((param_3 == param_1) || (iVar1 = FUN_0c21ab94(param_1,param_3), iVar1 == 0)) {
    iVar1 = *param_3 + param_2 / 0x1c;
    if (((iVar1 < param_3[1]) || (iVar1 = FUN_0c21b218(param_3,iVar1 + 1), iVar1 == 0)) &&
       ((param_2 < 0x1c || (iVar1 = FUN_0c21b2dc(param_3,param_2 / 0x1c), iVar1 == 0)))) {
      uVar6 = param_2 % 0x1c;
      if (uVar6 != 0) {
        if (0 < *param_3) {
          iVar1 = 0;
          uVar3 = 0;
          puVar2 = (uint *)param_3[3];
          do {
            uVar4 = *puVar2;
            iVar1 = iVar1 + 1;
            *puVar2 = (uVar4 << (uVar6 & 0xff) | uVar3) & 0xfffffff;
            iVar5 = *param_3;
            uVar3 = uVar4 >> (0x1c - uVar6 & 0xff) & ~(-1 << (uVar6 & 0xff));
            puVar2 = puVar2 + 1;
          } while (iVar1 < iVar5);
          if (uVar3 != 0) {
            *param_3 = iVar5 + 1;
            *(uint *)(param_3[3] + iVar5 * 4) = uVar3;
          }
        }
      }
      FUN_0c21aabc(param_3);
      iVar1 = 0;
    }
  }
  return iVar1;
}


