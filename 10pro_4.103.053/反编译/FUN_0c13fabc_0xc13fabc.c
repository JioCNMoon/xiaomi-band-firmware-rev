// FUN_0c13fabc @ 0xc13fabc  (thumb)

int FUN_0c13fabc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c13d740(param_1,1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c143e80(param_1);
    uVar2 = FUN_0c143e98();
    iVar3 = FUN_0c14490c();
    if ((((iVar1 == iVar3) || (iVar3 = FUN_0c14494c(uVar2), iVar1 == iVar3)) ||
        (iVar3 = FUN_0c144a0c(uVar2), iVar1 == iVar3)) ||
       ((iVar3 = FUN_0c14498c(uVar2), iVar1 == iVar3 ||
        (iVar3 = FUN_0c1449cc(uVar2), iVar1 == iVar3)))) {
      uVar2 = FUN_0c13e878(param_1);
      uStack_34 = *(undefined4 *)(param_1 + 0x20);
      uStack_38 = *(undefined4 *)(param_1 + 0x1c);
      uStack_30 = *(undefined4 *)(param_1 + 0x24);
      uStack_2c = *(undefined4 *)(param_1 + 0x28);
      FUN_0c172dd4(&uStack_38,uVar2);
      iVar1 = FUN_0c172e1c(param_2,param_2,&uStack_38);
      if (iVar1 != 0) {
        FUN_0c13ee10(param_1,param_2);
        iVar3 = FUN_0c143f18(param_1);
        if (iVar3 == 0) {
          return iVar1;
        }
        while( true ) {
          iVar4 = FUN_0c13d740(iVar3,1);
          if (iVar4 != 0) break;
          uStack_28 = *(undefined4 *)(iVar3 + 0x1c);
          uStack_24 = *(undefined4 *)(iVar3 + 0x20);
          uStack_20 = *(undefined4 *)(iVar3 + 0x24);
          uStack_1c = *(undefined4 *)(iVar3 + 0x28);
          iVar4 = FUN_0c13d740(iVar3,0x100000);
          if (iVar4 != 0) {
            uVar2 = FUN_0c13e878(iVar3);
            FUN_0c172dd4(&uStack_28,uVar2);
          }
          FUN_0c13ee10(iVar3,&uStack_28);
          iVar4 = FUN_0c172e1c(param_2,param_2,&uStack_28);
          if (iVar4 == 0) {
            return 0;
          }
          iVar3 = FUN_0c143f18(iVar3);
          if (iVar3 == 0) {
            return iVar1;
          }
        }
      }
    }
  }
  return 0;
}


