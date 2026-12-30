// FUN_0c0ff1b0 @ 0xc0ff1b0  (thumb)

int FUN_0c0ff1b0(int param_1,uint *param_2,int param_3,int param_4,int param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  bool bVar7;
  uint auStack_2c [2];
  
  auStack_2c[0] = param_2[4];
  uVar6 = *(uint *)(param_1 + 0x3c) >> 0x14 & 0x700;
  uVar4 = param_2[3];
  if (uVar6 != 0) {
    if (*(uint *)(param_1 + 0x40) != *param_2) {
      if (((*(uint *)(param_1 + 0x44) != param_2[1]) && (*(uint *)(param_1 + 0x40) != param_2[1]))
         && (*param_2 != *(uint *)(param_1 + 0x44))) {
        uVar6 = 0;
        goto LAB_0c0ff20c;
      }
    }
    if ((uint)(param_3 << 0xc) >> 0x16 < (*(uint *)(param_1 + 0x3c) << 0xc) >> 0x16) {
      uVar6 = 0;
    }
    else {
      uVar6 = 0xfffffc00;
    }
  }
LAB_0c0ff20c:
  while( true ) {
    uVar3 = auStack_2c[0];
    iVar5 = (int)(uVar3 << 0x16) >> 0x16;
    uVar2 = uVar3;
    if (iVar5 == -1) {
      uVar2 = uVar3 + 1;
    }
    bVar7 = uVar4 < (uVar2 & 0x3ff) + 8;
    uVar4 = (uVar4 - 4) - (uVar2 & 0x3ff);
    if (bVar7) {
      return -2;
    }
    if (*(uint *)(*(int *)(param_1 + 0x68) + 0x20) <= *param_2) {
      return -0x54;
    }
    if (*(uint *)(*(int *)(param_1 + 0x68) + 0x1c) < uVar4 + 4) break;
    auStack_2c[0] = uVar3;
    iVar1 = FUN_0c0fe014(param_1,0,param_1,4,*param_2,uVar4,auStack_2c,4);
    uVar2 = param_3 - uVar6;
    if (iVar1 != 0) {
      return iVar1;
    }
    auStack_2c[0] =
         ((auStack_2c[0] << 0x18 | (auStack_2c[0] >> 8 & 0xff) << 0x10 |
           (auStack_2c[0] >> 0x10 & 0xff) << 8 | auStack_2c[0] >> 0x18) ^ uVar3) & 0x7fffffff;
    if ((uVar3 >> 0x14 & 0x700) == 0x400) {
      if ((uVar3 << 0xc) >> 0x16 <= uVar2 * 0x1000 >> 0x16) {
        uVar6 = uVar6 + (char)(uVar3 >> 0x14) * 0x400;
        if ((uVar2 & 0xffc00 | 0x40100000) == uVar3) {
          return -2;
        }
        uVar2 = param_3 - uVar6;
      }
    }
    if (((uVar2 ^ uVar3) & 0xfff7fc00) == 0) {
      if (iVar5 == -1) {
        return -2;
      }
      iVar5 = param_4 + 4 + uVar4;
      uVar4 = uVar3 & 0x3ff;
      if (param_6 <= (uVar3 & 0x3ff)) {
        uVar4 = param_6;
      }
      if ((*param_2 < *(uint *)(*(int *)(param_1 + 0x68) + 0x20)) &&
         (uVar4 + iVar5 <= *(uint *)(*(int *)(param_1 + 0x68) + 0x1c))) {
        iVar5 = FUN_0c0fe014(param_1,0,param_1,uVar4,*param_2,iVar5,param_5,uVar4);
        if (iVar5 != 0) {
          return iVar5;
        }
        func_0x0c4c8980(param_5 + uVar4,0,param_6 - uVar4);
        return uVar6 + uVar3;
      }
      return -0x54;
    }
  }
  return -0x54;
}


