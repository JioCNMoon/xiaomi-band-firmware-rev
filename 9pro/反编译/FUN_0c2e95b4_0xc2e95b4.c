//  @ 0xc2e95b4  (thumb)

int FUN_0c2e95b4(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int extraout_r1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  func_0x0c2fe1f4(param_1,param_2,param_2,0,0);
  if (extraout_r1 < 0) {
    uVar2 = 0x2c6e9e63;
LAB_0c2e95d6:
    func_0x0c06b0e8(3,uVar2,0x2c69dc67,0x2c6ec07f);
    iVar4 = 0;
  }
  else {
    iVar4 = func_0x0c071170(param_3);
    if (iVar4 == 0) {
      func_0x0c06b0e8(3,0x2c6e9e7a,0x2c69dc67,0x2c6ec07f);
    }
    else {
      for (; uVar3 < param_3; uVar3 = uVar3 + iVar1) {
        iVar1 = func_0x0c2ff458(param_1,iVar4 + uVar3,param_3 - uVar3);
        if (iVar1 < 1) {
          func_0x0c070790(iVar4);
          uVar2 = 0x2c6e9e9b;
          goto LAB_0c2e95d6;
        }
      }
    }
  }
  return iVar4;
}


