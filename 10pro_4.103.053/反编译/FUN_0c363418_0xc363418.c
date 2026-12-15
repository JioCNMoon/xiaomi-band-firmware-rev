// FUN_0c363418 @ 0xc363418  (thumb)

undefined4
FUN_0c363418(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined2 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam20102d54 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c347f3c(uRam20102d58); iVar1 != 0; iVar1 = FUN_0c347f5c(uRam20102d58,iVar1)) {
      iVar2 = FUN_0c347f80(iVar1);
      if (param_1 == iVar2) {
        if (param_4 == 0) {
          return 7;
        }
        iVar1 = FUN_0c35712c(param_2);
        if (iVar1 << 0x1f < 0) {
          FUN_0c35adc0(0x17,param_2);
        }
        uVar3 = FUN_0c360338(0,param_2,param_3,param_4,param_5);
        iVar1 = FUN_0c35712c(param_2);
        if (iVar1 << 0x1f < 0) {
          FUN_0c35ad98(0x17,param_2);
        }
        return uVar3;
      }
    }
  }
  return 7;
}


