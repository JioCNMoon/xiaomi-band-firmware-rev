// FUN_0c346bdc @ 0xc346bdc  (thumb)

undefined4 FUN_0c346bdc(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_18 [8];
  
  if ((iRam200d55f8 == 0) || (param_2 < 1)) {
    return 0xffffffff;
  }
  FUN_0c346b04(*param_3,auStack_18);
  iVar1 = FUN_0c3413d0(7);
  if (iVar1 != 0) {
    uVar2 = FUN_0c3451e0(auStack_18);
    FUN_0c06b0e8(7,0x2c701c65,uVar2);
  }
  iVar1 = FUN_0c345148(auStack_18);
  if (iVar1 == 0) {
    iVar1 = FUN_0c3413d0(3);
    if (iVar1 == 0) {
      return 0;
    }
    iVar3 = FUN_0c3451e0(auStack_18);
    uVar2 = 3;
    uVar4 = 0x2c701c95;
  }
  else {
    iVar3 = (**(code **)(iRam200d55f8 + 0x10))(uRam200d55f4,auStack_18);
    if (iVar3 == 0) {
      return 0;
    }
    FUN_0c341278(iVar1);
    iVar1 = FUN_0c3413d0(7);
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = 7;
    uVar4 = 0x2c701cc2;
  }
  FUN_0c06b0e8(uVar2,uVar4,iVar3);
  return 0;
}


