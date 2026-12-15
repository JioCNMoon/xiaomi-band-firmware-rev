// FUN_0caa49ec @ 0xcaa49ec  (thumb)

int FUN_0caa49ec(uint param_1,uint param_2,int param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = (param_2 << 1) >> 0x15;
  if (-1 < (int)param_2) {
    param_3 = 1;
  }
  if (-1 >= (int)param_2) {
    param_3 = -1;
  }
  uVar3 = uVar2 - 0x3ff;
  uVar4 = param_2 & 0xfffff | 0x100000;
  if ((int)uVar3 < 0x14) {
    if (-1 < (int)uVar3) {
      return (uVar4 + (0x80000 >> (uVar3 & 0xff)) >> (0x14 - uVar3 & 0xff)) * param_3;
    }
    if (uVar3 != 0xffffffff) {
      param_3 = 0;
    }
    return param_3;
  }
  if (uVar3 < 0x1f) {
    uVar2 = uVar2 - 0x413;
    uVar5 = 0x80000000 >> (uVar2 & 0xff);
    if (CARRY4(uVar5,param_1)) {
      uVar4 = uVar4 + 1;
    }
    uVar4 = uVar4 << (uVar2 & 0xff);
    if (uVar3 != 0x14) {
      uVar4 = uVar4 | uVar5 + param_1 >> (0x34 - uVar3 & 0xff);
    }
    return uVar4 * param_3;
  }
  iVar1 = FUN_0ca9d96c(param_1,param_2,uVar3,uVar4,param_6);
  return iVar1;
}


