// FUN_0c2fe3f8 @ 0xc2fe3f8  (thumb)

undefined4 FUN_0c2fe3f8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (cRam201046dc == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c2e920c(uRam201046e4); iVar1 != 0; iVar1 = FUN_0c2e922c(uRam201046e4,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      if (param_1 == iVar2) {
        if (param_2 == 0) {
          return 7;
        }
        uVar3 = page_manual_check_on_destory(param_1 + 0x2c,param_2,param_3,param_4,1);
        return uVar3;
      }
    }
  }
  return 7;
}


