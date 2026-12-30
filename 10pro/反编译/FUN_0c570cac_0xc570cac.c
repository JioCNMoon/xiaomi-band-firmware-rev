// FUN_0c570cac @ 0xc570cac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c570cac(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  if (param_2 == 0x12) {
    uVar1 = (**(code **)(iRam200eb688 + 0xc))();
    iVar2 = func_0x0c4c86e0(uVar1,0);
    iVar6 = iRam2011d1c0;
    if ((iRam2011d1c0 != 0) && (iVar6 = *(int *)(iRam2011d1c0 + 0x30), iVar6 != 0)) {
      FUN_0c130d20(6,0x2cbdb9f4,0x2cbdac74,0x2cd37e08);
      iVar6 = 1;
      func_0x0c4c8de8(*(undefined4 *)(iRam2011d1c0 + 0x30));
      *(undefined4 *)(iRam2011d1c0 + 0x30) = 0;
    }
    if (iVar2 == 0) {
      uVar3 = func_0x0c4c86e0(uVar1,1);
      iVar4 = func_0x0c4c86e0(uVar1,1);
      if (iVar4 != 0) {
        uVar5 = FUN_0c125c38(0x2cbdc10c);
        FUN_0c40a950(uVar3,uVar5);
      }
      FUN_0c130d20(6,0x2cbdba5c,0x2cbdac74,0x2cd37e08);
      FUN_0c5701c4(0);
      FUN_0c130d20(3,0x2cbdba10,0x2cbdac74,0x2cd37f18);
      FUN_0c130d20(3,0x2cbdba30,0x2cbdac74,0x2cd37eb8);
    }
    else {
      func_0x0c4c8a30(iVar2);
      if (iRam2011d1c0 != 0) {
        func_0x0c4c7aa8();
        iRam2011d1c0 = 0;
      }
      if (iRam2011d1b8 != 0) {
        func_0x0c4c7aa8();
        iRam2011d1b8 = 0;
      }
      if (iRam2011d1bc != 0) {
        func_0x0c4c7aa8();
        iRam2011d1bc = 0;
      }
      STerm();
      if (iRam2011d1b4 != 0) {
        func_0x0c4c7aa8();
        iRam2011d1b4 = 0;
      }
      uVar3 = func_0x0c4c86e0(uVar1,1);
      iVar4 = func_0x0c4c86e0(uVar1,1);
      if (iVar4 != 0) {
        uVar5 = FUN_0c125c38(0x2cbdc10c);
        FUN_0c40a950(uVar3,uVar5);
      }
      FUN_0c130d20(6,0x2cbdba5c,0x2cbdac74,0x2cd37e08);
      FUN_0c5701c4(iVar2);
      FUN_0c56e5cc(iVar2);
      FUN_0c56f288(iVar2);
      FUN_0c571140(iVar2);
    }
    FUN_0c56f5e8(iVar2);
    FUN_0c56f6e0();
    iVar2 = iRam2011d1c0;
    if ((iVar6 != 0) && (iRam2011d1c0 != 0)) {
      uVar1 = mapWidgetTree(uVar1,uRam2011d198,&UNK_0c62fb69,_FUN_0c570e68,uVar1,3);
      *(undefined4 *)(iVar2 + 0x30) = uVar1;
    }
  }
  else if ((param_2 == 0x15) && (cRam2011d1aa == '\0')) {
    uVar1 = (**(code **)(iRam200eb688 + 0xc))();
    FUN_0c7a0608(&UNK_0c62fd25,uVar1);
    return;
  }
  return;
}


