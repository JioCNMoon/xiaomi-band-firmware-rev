// FUN_0c2ff92c @ 0xc2ff92c  (thumb)

undefined4 FUN_0c2ff92c(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  if (cRam20104704 == '\0') {
    return 2;
  }
  if (param_1 != 0) {
    for (iVar1 = FUN_0c2e920c(uRam20104724); iVar1 != 0; iVar1 = FUN_0c2e922c(uRam20104724,iVar1)) {
      iVar2 = FUN_0c2e9250(iVar1);
      if (param_1 == iVar2) {
        uStack_2c = 0;
        uStack_28 = 0;
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        FUN_0c2e8f68(param_2,&uStack_2c);
        iVar1 = FUN_0c3042a4(6);
        if (iVar1 != 0) {
          FUN_0c130d20(6,0x2cb5656c,&uStack_2c);
        }
        uVar3 = FUN_0c2fd178(param_2);
        return uVar3;
      }
    }
  }
  return 7;
}


