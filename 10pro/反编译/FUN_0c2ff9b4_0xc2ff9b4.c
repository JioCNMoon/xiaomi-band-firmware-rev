// FUN_0c2ff9b4 @ 0xc2ff9b4  (thumb)

undefined4 FUN_0c2ff9b4(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  
  if (cRam20104704 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c2e920c(uRam20104724); iVar1 != 0; iVar1 = FUN_0c2e922c(uRam20104724,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      if (param_1 == iVar2) {
        uStack_34 = 0;
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        FUN_0c2e8f68(param_2,&uStack_34);
        iVar1 = FUN_0c3042a4(6);
        if (iVar1 != 0) {
          FUN_0c130d20(6,0x2cb5659c,&uStack_34);
        }
        uVar3 = FUN_0c2fd140(param_2,param_3);
        return uVar3;
      }
    }
  }
  return 7;
}


