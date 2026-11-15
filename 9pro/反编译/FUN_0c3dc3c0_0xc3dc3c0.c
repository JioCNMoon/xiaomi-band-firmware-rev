//  @ 0xc3dc3c0  (thumb)

int FUN_0c3dc3c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  
  pbVar1 = (byte *)func_0x0c2e95b4(param_1,0x1d,1,param_4,param_4);
  pbVar2 = (byte *)func_0x0c2e95b4(param_1,0x18,1);
  if ((pbVar1 == (byte *)0x0) && (pbVar2 == (byte *)0x0)) {
    func_0x0c06b0e8(3,0x2c754e80,0x2c69dc67,0x2c758c0f);
    iVar3 = -1;
  }
  else {
    uVar4 = (uint)*pbVar1;
    if (uVar4 == 0) {
      uVar4 = (uint)*pbVar2;
    }
    iVar3 = (uVar4 + 0x2a) * 4;
    func_0x0c070790(pbVar1);
    if (pbVar2 != (byte *)0x0) {
      func_0x0c070790(pbVar2);
    }
  }
  return iVar3;
}


