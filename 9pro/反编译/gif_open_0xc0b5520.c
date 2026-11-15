// gif_open @ 0xc0b5520  (thumb)

undefined4 gif_open(uint *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = 0x10000;
  uVar6 = 0;
  do {
    if (*param_1 <= uVar6) {
      return uVar1;
    }
    uVar3 = *(uint *)(param_3 + uVar6 * 4);
    if (uVar3 != 0) {
      uVar2 = *(uint *)(param_1[2] + uVar6 * 4);
      if (uVar2 == 0) {
        return 0;
      }
      if (uVar3 != uVar2) {
        if ((param_2 & 0x4000) == 0) {
          if (((int)uVar2 < (int)(uVar3 & (int)uVar3 >> 0x1f)) ||
             ((int)(uVar3 & ~((int)uVar3 >> 0x1f)) < (int)uVar2)) {
            return 0;
          }
        }
        else {
          iVar5 = *(int *)(param_4 + uVar6 * 4);
          if ((int)uVar2 <= iVar5) {
            return 0;
          }
          iVar4 = *(int *)(param_5 + uVar6 * 4);
          if (iVar4 <= (int)uVar2) {
            return 0;
          }
          if ((int)uVar2 < (int)uVar3) {
            uVar3 = uVar3 - iVar5;
            uVar2 = uVar2 - iVar5;
          }
          else {
            uVar3 = iVar4 - uVar3;
            uVar2 = iVar4 - uVar2;
          }
        }
        uVar1 = FUN_0c0b52e8(uVar1,uVar2,uVar3);
      }
    }
    uVar6 = uVar6 + 1;
  } while( true );
}


