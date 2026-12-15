// FUN_0ca153b0 @ 0xca153b0  (thumb)

int FUN_0ca153b0(int param_1,uint *param_2,int param_3,int param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  bool bVar8;
  uint auStack_2c [2];
  
  auStack_2c[0] = param_2[4];
  uVar7 = *(uint *)(param_1 + 0x3c) >> 0x14 & 0x700;
  uVar4 = param_2[3];
  if (uVar7 != 0) {
    if (*(uint *)(param_1 + 0x40) != *param_2) {
      if (((*(uint *)(param_1 + 0x44) != param_2[1]) && (*(uint *)(param_1 + 0x40) != param_2[1]))
         && (*param_2 != *(uint *)(param_1 + 0x44))) {
        uVar7 = 0;
        goto LAB_0ca1542c;
      }
    }
    if ((uint)(param_3 << 0xc) >> 0x16 < (*(uint *)(param_1 + 0x3c) << 0xc) >> 0x16) {
      uVar7 = 0;
    }
    else {
      uVar7 = 0xfffffc00;
    }
  }
LAB_0ca1542c:
  while( true ) {
    uVar1 = auStack_2c[0];
    iVar5 = (int)(auStack_2c[0] << 0x16) >> 0x16;
    uVar6 = auStack_2c[0];
    if (iVar5 == -1) {
      uVar6 = auStack_2c[0] + 1;
    }
    bVar8 = uVar4 < (uVar6 & 0x3ff) + 8;
    uVar4 = (uVar4 - 4) - (uVar6 & 0x3ff);
    uVar6 = uVar4 + 4;
    if (bVar8) {
      return -2;
    }
    if (*(uint *)(*(int *)(param_1 + 0x68) + 0x20) <= *param_2) {
      return -0x54;
    }
    if (*(uint *)(*(int *)(param_1 + 0x68) + 0x1c) < uVar6) break;
    iVar2 = FUN_0ca14018(param_1,0,param_1,4,*param_2,uVar4,auStack_2c,4);
    if (iVar2 != 0) {
      return iVar2;
    }
    auStack_2c[0] =
         ((auStack_2c[0] << 0x18 | (auStack_2c[0] >> 8 & 0xff) << 0x10 |
           (auStack_2c[0] >> 0x10 & 0xff) << 8 | auStack_2c[0] >> 0x18) ^ uVar1) & 0x7fffffff;
    uVar3 = param_3 - uVar7;
    if ((uVar1 >> 0x14 & 0x700) == 0x400) {
      if ((uVar1 << 0xc) >> 0x16 <= uVar3 * 0x1000 >> 0x16) {
        uVar7 = uVar7 + (char)(uVar1 >> 0x14) * 0x400;
        if ((uVar3 & 0xffc00 | 0x40100000) == uVar1) {
          return -2;
        }
        uVar3 = param_3 - uVar7;
      }
    }
    if (((uVar3 ^ uVar1) & 0x7ffffc00) == 0) {
      if (iVar5 == -1) {
        return -2;
      }
      uVar4 = uVar1 & 0x3ff;
      if (param_5 <= (uVar1 & 0x3ff)) {
        uVar4 = param_5;
      }
      if ((*param_2 < *(uint *)(*(int *)(param_1 + 0x68) + 0x20)) &&
         (uVar4 + uVar6 <= *(uint *)(*(int *)(param_1 + 0x68) + 0x1c))) {
        iVar5 = FUN_0ca14018(param_1,0,param_1,uVar4,*param_2,uVar6,param_4,uVar4);
        if (iVar5 == 0) {
          func_0x0cbbb510(param_4 + uVar4,0,param_5 - uVar4);
          iVar5 = uVar1 + uVar7;
        }
        return iVar5;
      }
      return -0x54;
    }
  }
  return -0x54;
}


