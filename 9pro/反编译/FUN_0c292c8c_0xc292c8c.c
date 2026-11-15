//  @ 0xc292c8c  (thumb)

uint FUN_0c292c8c(int param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c6c66a1,0x2c6ca0c1,0x2c625a16);
    uVar6 = 0;
  }
  else {
    func_0x0c1bc880();
    sVar1 = FUN_0c292be0();
    iVar2 = func_0x0c434ef0(param_1);
    iVar3 = FUN_0c292be0();
    iVar4 = func_0x0c1ba18c(param_1,0);
    iVar5 = func_0x0c1ba19a(param_1,0);
    uVar6 = iVar5 + sVar1 * 0x70 + iVar2 * (iVar3 + -1) + iVar4;
    uVar6 = uVar6 & ~((int)uVar6 >> 0x1f);
  }
  return uVar6;
}


