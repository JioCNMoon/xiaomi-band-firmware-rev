//  @ 0xc2e7ad8  (thumb)

undefined4 FUN_0c2e7ad8(int param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (((param_1 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    func_0x0c06b0e8(3,0x2c6e9148,0x2c69dc67,0x2c6ec225);
  }
  else {
    iVar1 = func_0x0c2fe30c(param_1,param_2 | 0x407,0x1ff);
    if (iVar1 < 0) {
      uVar3 = 0x2c6e9167;
    }
    else {
      uVar4 = 0;
      while( true ) {
        if (param_4 <= uVar4) {
          func_0x0c2fdba4(iVar1);
          return 0;
        }
        iVar2 = func_0x0c2ff0fc(iVar1,param_3 + uVar4,param_4 - uVar4);
        if (iVar2 < 0) break;
        uVar4 = uVar4 + iVar2;
      }
      func_0x0c2fdba4(iVar1);
      func_0x0c2ffe00(param_1);
      uVar3 = 0x2c6e9180;
    }
    func_0x0c06b0e8(3,uVar3,0x2c69dc67,0x2c6ec225,param_1);
  }
  return 0xffffffff;
}


