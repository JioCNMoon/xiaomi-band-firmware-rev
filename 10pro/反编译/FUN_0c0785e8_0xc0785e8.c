// FUN_0c0785e8 @ 0xc0785e8  (thumb)

int FUN_0c0785e8(int param_1,undefined4 param_2)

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
  
  iVar1 = FUN_0c0761d4(param_1,1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c07c4a0(param_1);
    uVar2 = FUN_0c07c4b8();
    iVar3 = TpG();
    if ((((iVar1 == iVar3) || (iVar3 = FUN_0c07cf34(uVar2), iVar1 == iVar3)) ||
        (iVar3 = generator(uVar2), iVar1 == iVar3)) ||
       ((iVar3 = FUN_0c07cf74(uVar2), iVar1 == iVar3 || (iVar3 = FUN_0c07cfb4(uVar2), iVar1 == iVar3)))) {
      uVar2 = FUN_0c077340(param_1);
      uStack_34 = *(undefined4 *)(param_1 + 0x20);
      uStack_38 = *(undefined4 *)(param_1 + 0x1c);
      uStack_30 = *(undefined4 *)(param_1 + 0x24);
      uStack_2c = *(undefined4 *)(param_1 + 0x28);
      FUN_0c0a77cc(&uStack_38,uVar2);
      iVar1 = FUN_0c0a7814(param_2,param_2,&uStack_38);
      if (iVar1 != 0) {
        FUN_0c078534(param_1,param_2,1);
        iVar3 = FUN_0c07c538(param_1);
        if (iVar3 == 0) {
          return iVar1;
        }
        while( true ) {
          iVar4 = FUN_0c0761d4(iVar3,1);
          if (iVar4 != 0) break;
          uStack_28 = *(undefined4 *)(iVar3 + 0x1c);
          uStack_24 = *(undefined4 *)(iVar3 + 0x20);
          uStack_20 = *(undefined4 *)(iVar3 + 0x24);
          uStack_1c = *(undefined4 *)(iVar3 + 0x28);
          iVar4 = FUN_0c0761d4(iVar3,0x100000);
          if (iVar4 != 0) {
            uVar2 = FUN_0c077340(iVar3);
            FUN_0c0a77cc(&uStack_28,uVar2);
          }
          FUN_0c078534(iVar3,&uStack_28,1);
          iVar4 = FUN_0c0a7814(param_2,param_2,&uStack_28);
          if (iVar4 == 0) {
            return 0;
          }
          iVar3 = FUN_0c07c538(iVar3);
          if (iVar3 == 0) {
            return iVar1;
          }
        }
      }
    }
  }
  return 0;
}


