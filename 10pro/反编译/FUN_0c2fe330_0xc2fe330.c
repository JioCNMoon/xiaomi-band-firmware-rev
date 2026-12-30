// FUN_0c2fe330 @ 0xc2fe330  (thumb)

undefined4 FUN_0c2fe330(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (cRam201046dc == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c2e920c(uRam201046e4); iVar1 != 0; iVar1 = FUN_0c2e922c(uRam201046e4,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      if (param_1 == iVar2) {
        uVar4 = 0x205;
        if (param_2 < 0x206) {
          uVar4 = param_2;
        }
        uVar3 = FUN_0c2fca58(param_1 + 0x2c,uVar4);
        return uVar3;
      }
    }
  }
  return 7;
}


