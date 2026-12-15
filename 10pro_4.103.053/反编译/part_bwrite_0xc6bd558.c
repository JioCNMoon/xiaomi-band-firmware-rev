// part_bwrite @ 0xc6bd558  (thumb)

void part_bwrite(uint param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_34;
  undefined1 uStack_30;
  uint auStack_2c [4];
  undefined2 uStack_1c;
  
  uVar3 = param_1;
  FUN_0ca4ef40(6,0,0x2cc6b288,0x2cbd1080,0x2cdd10d4,param_1);
  iVar1 = FUN_0c6bb61c(0,1);
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc6b2a0,0x2cbd1080,0x2cdd10d4,uVar3);
    return;
  }
  iVar2 = FUN_0c9000b4(*(undefined1 *)(iVar1 + 1));
  if (-1 < iVar2) {
    if (param_1 < 0xd) {
      if (1 < param_1) {
        auStack_2c[0] = 0;
        auStack_2c[1] = 0;
        auStack_2c[2] = 0;
        auStack_2c[3] = 0;
        uStack_30 = (undefined1)param_1;
        uStack_34 = 0;
        uStack_1c = 0;
        uStack_34 = FUN_0c6bd918(iVar1 + 2,auStack_2c,0x12);
        FUN_0c6bd4b4(6,5,&uStack_34,8);
        return;
      }
    }
    else if (param_1 == 0xd) {
      auStack_2c[0] = auStack_2c[0] & 0xffffff00;
      FUN_0c6bd4b4(0x10,0xf,auStack_2c,1);
    }
    return;
  }
  FUN_0ca4ef40(4,0,0x2cc6b2cc,0x2cbd1080,0x2cdd10d4,uVar3);
  return;
}


