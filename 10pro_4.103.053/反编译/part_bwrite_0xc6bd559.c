// part_bwrite @ 0xc6bd559  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void part_bwrite(uint param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_34;
  undefined1 uStack_30;
  uint auStack_2c [4];
  undefined2 uStack_1c;
  
  uVar1 = _DAT_0c6bd608;
  uVar4 = param_1;
  func_0x0ca4ef40(6,0,_DAT_0c6bd610,_DAT_0c6bd60c,_DAT_0c6bd608,param_1);
  iVar2 = func_0x0c6bb61c(0,1);
  if (iVar2 == 0) {
    func_0x0ca4ef40(4,0,_DAT_0c6bd614,_DAT_0c6bd60c,uVar1,uVar4);
    return;
  }
  iVar3 = func_0x0c9000b4(*(undefined1 *)(iVar2 + 1));
  if (iVar3 < 0) {
    func_0x0ca4ef40(4,0,_DAT_0c6bd618,_DAT_0c6bd60c,uVar1,uVar4);
    return;
  }
  if (param_1 < 0xd) {
    if (1 < param_1) {
      auStack_2c[0] = 0;
      auStack_2c[1] = 0;
      auStack_2c[2] = 0;
      auStack_2c[3] = 0;
      uStack_30 = (undefined1)param_1;
      uStack_34 = 0;
      uStack_1c = 0;
      uStack_34 = func_0x0c6bd918(iVar2 + 2,auStack_2c,0x12);
      func_0x0c6bd4b4(6,5,&uStack_34,8);
      return;
    }
  }
  else if (param_1 == 0xd) {
    auStack_2c[0] = auStack_2c[0] & 0xffffff00;
    func_0x0c6bd4b4(0x10,0xf,auStack_2c,1);
  }
  return;
}


