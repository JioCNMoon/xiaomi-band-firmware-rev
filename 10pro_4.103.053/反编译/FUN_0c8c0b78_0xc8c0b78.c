// FUN_0c8c0b78 @ 0xc8c0b78  (thumb)

int FUN_0c8c0b78(int param_1,uint param_2,int param_3,int param_4,uint param_5,uint *param_6)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    if (param_6 == (uint *)0x0) {
      return 0;
    }
    if ((param_5 < 2) && (param_4 != 0)) {
      iVar7 = 0;
      puVar2 = (uint *)(param_3 + -4);
      uVar6 = 0;
      iVar1 = 0;
      do {
        puVar2 = puVar2 + 1;
        uVar5 = *puVar2;
        iVar7 = iVar7 + 1;
        if (0xf < uVar5) {
          return 0;
        }
        if (param_2 <= uVar5) {
          return 0;
        }
        uVar3 = *(uint *)(param_1 + uVar5 * 4);
        uVar4 = uVar3 & 0xff;
        if ((((uVar3 & 0xffffff00) == 0x1000000) && (uVar4 < 2)) && (param_5 == uVar4)) {
          if (iVar1 != 0) {
            return 0;
          }
          iVar1 = 1;
          uVar6 = uVar5;
        }
      } while (param_4 != iVar7);
      if (iVar1 != 0) {
        *param_6 = uVar6;
        return iVar1;
      }
      return 0;
    }
  }
  return 0;
}


