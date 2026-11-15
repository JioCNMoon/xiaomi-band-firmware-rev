//  @ 0xc3e1000  (thumb)

int FUN_0c3e1000(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_r1;
  uint uVar4;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,iRam200d6e24);
  if (param_3 < 0x100001) {
    if (iRam200d6e24 == 0) {
      uVar5 = func_0x0c07112c(0x100000);
      if ((int)uVar5 == 0) {
        uVar3 = 0x2c756a0a;
        iRam200d6e24 = 0;
        goto LAB_0c3e104c;
      }
    }
    iRam200d6e24 = (int)uVar5;
    if (param_3 == 0) {
      uVar3 = 0x2c756a2e;
    }
    else {
      uVar4 = 0;
      func_0x0c2fe1f4(param_1,(int)((ulonglong)uVar5 >> 0x20),param_2,0,0);
      iVar1 = iRam200d6e24;
      if (extraout_r1 < 0) {
        uVar3 = 0x2c6e9e63;
      }
      else {
        if (iRam200d6e24 == 0) {
          uVar3 = 0x2c6e9e7a;
LAB_0c3e104c:
          iVar1 = iRam200d6e24;
          func_0x0c06b0e8(3,uVar3,0x2c69dc67,0x2c7589f4);
          return iVar1;
        }
        while (iVar2 = func_0x0c2ff458(param_1,iVar1 + uVar4,param_3 - uVar4), 0 < iVar2) {
          uVar4 = uVar4 + iVar2;
          if (param_3 <= uVar4) {
            return iVar1;
          }
        }
        uVar3 = 0x2c6e9e9b;
      }
    }
    func_0x0c06b0e8(3,uVar3,0x2c69dc67,0x2c7589f4);
  }
  else {
    func_0x0c06b0e8(6,0x2c7569de,0x2c69dc67,0x2c7589f4,param_3);
  }
  return 0;
}


