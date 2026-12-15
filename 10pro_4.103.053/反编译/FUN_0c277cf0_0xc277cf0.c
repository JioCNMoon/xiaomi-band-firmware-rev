// FUN_0c277cf0 @ 0xc277cf0  (thumb)

int FUN_0c277cf0(undefined4 param_1,int param_2,int *param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  
  if (param_2 < 1) {
    iVar2 = FUN_0c2777b8(param_1,param_3,param_3,param_4,param_4);
    if (param_4 != 0) {
      FUN_0c2782dc(param_4);
      return iVar2;
    }
  }
  else {
    iVar1 = FUN_0c2777b8(param_1,param_3,param_3,param_4,param_4);
    iVar2 = iVar1;
    if ((iVar1 == 0) &&
       ((param_4 == 0 || (iVar2 = FUN_0c277fc8(param_1,param_2,param_4), iVar2 == 0)))) {
      if (0x1b < param_2) {
        FUN_0c2781b0(param_3,param_2 / 0x1c);
      }
      iVar2 = param_2 * -0x6db6db6d;
      uVar4 = param_2 % 0x1c;
      if (uVar4 != 0) {
        iVar2 = *param_3 + -1;
        if (-1 < iVar2) {
          uVar6 = 0;
          puVar3 = (uint *)(param_3[3] + (*param_3 + 0x3fffffff) * 4);
          iVar5 = iVar2;
          do {
            uVar7 = *puVar3;
            iVar2 = iVar5 + -1;
            *puVar3 = uVar7 >> (uVar4 & 0xff) | uVar6 << (0x1c - uVar4 & 0xff);
            bVar8 = iVar5 != 0;
            uVar6 = uVar7 & ~(-1 << (uVar4 & 0xff));
            puVar3 = puVar3 + -1;
            iVar5 = iVar2;
          } while (bVar8);
        }
      }
      FUN_0c2776dc(param_3,uVar4,iVar2);
      iVar2 = iVar1;
    }
  }
  return iVar2;
}


