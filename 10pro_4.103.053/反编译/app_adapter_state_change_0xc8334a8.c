// app_adapter_state_change @ 0xc8334a8  (thumb)

void app_adapter_state_change(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_30;
  uint uStack_24;
  
  uVar1 = func_0x0c596b58();
  iVar2 = func_0x0c596428(param_2);
  if (iVar2 == 0) {
    if (cRam20115ae8 == '\0') {
      if ((iRam20115ad4 != 0) && (iVar2 = *(int *)(iRam20115ad4 + 0x30), iVar2 != 0)) {
        if (iRam2011598c != 0) {
          (**(code **)(iRam2011598c + 0x170))(iRam2011598c);
          iVar2 = *(int *)(iRam20115ad4 + 0x30);
        }
        func_0x0c597748(iVar2);
        *(undefined4 *)(iRam20115ad4 + 0x30) = 0;
      }
      if (iRam2011598c != 0) {
        (**(code **)(iRam2011598c + 0x170))(iRam2011598c,1);
      }
      uVar1 = func_0x0c595bb0(uVar1);
      FUN_0c909258();
      func_0x0c596248(uVar1,0x150,0x1e0);
      uStack_24 = uStack_24 & 0xff000000;
      func_0x0c5964d0(uVar1,uStack_24,0);
      func_0x0c596f60(uVar1,0x99,0);
      func_0x0c597288(uVar1,0,0);
      func_0x0c5975c0(uVar1,0,0);
      func_0x0c595bc8(uVar1,0,0);
      func_0x0c596568(uVar1,0,0);
      func_0x0c595d88(uVar1,0,0);
      func_0x0c596cf0(uVar1,0x40000);
      func_0x0c596cf0(uVar1,2);
      func_0x0c5964b8(uVar1,0x10);
      func_0x0c595e38(uVar1,0,0);
      *(undefined4 *)(iRam20115ad4 + 0x30) = uVar1;
      func_0x0c5964a8(uVar1,0xc832521);
      func_0x0c595e50(uVar1,0xc832521,0,0);
      uVar3 = func_0x0c595bb0(uVar1);
      FUN_0c909258();
      func_0x0c596248(uVar3,0x150,0x1e0);
      func_0x0c596f60(uVar3,0,0);
      func_0x0c597288(uVar3,0,0);
      func_0x0c5975c0(uVar3,0,0);
      func_0x0c595bc8(uVar3,0,0);
      func_0x0c596568(uVar3,0,0);
      func_0x0c595d88(uVar3,0,0);
      func_0x0c5964b8(uVar3,0x10);
      func_0x0c595e38(uVar3,0,0);
      func_0x0c596cf0(uVar3,0x4000);
      uVar4 = func_0x0c5965a8(uVar3);
      func_0x0c5963e8(uVar4,0x2ccb2cfc);
      func_0x0c595e38(uVar4,0x7c,0x8e);
      uVar4 = func_0x0c597170(uVar3);
      uVar5 = FUN_0ca41974(0x2ccb2d28);
      FUN_0c831c4c(uVar4,uVar5,0xb9,5,0);
      uVar4 = func_0x0c595bb0(uVar3);
      func_0x0c596248(uVar4,0xc);
      func_0x0c5964d0(uVar4,0xffffff,0);
      func_0x0c597288(uVar4,0,0);
      func_0x0c5975c0(uVar4,0,0);
      func_0x0c595bc8(uVar4,0,0);
      func_0x0c596568(uVar4,0,0);
      func_0x0c595d88(uVar4,0,0);
      func_0x0c595e38(uVar4,0x99,0x1d0);
      func_0x0c597238(uVar4,0x5a,0);
      uVar3 = func_0x0c595bb0(uVar3);
      func_0x0c596248(uVar3,0xc);
      func_0x0c5964d0(uVar3,0xffffff,0);
      func_0x0c596f60(uVar3,0x19,0);
      func_0x0c597288(uVar3,0,0);
      func_0x0c5975c0(uVar3,0,0);
      func_0x0c595bc8(uVar3,0,0);
      func_0x0c596568(uVar3,0,0);
      func_0x0c595d88(uVar3,0,0);
      func_0x0c595e38(uVar3,0xab,0x1d0);
      func_0x0c597238(uVar3,0x5a,0);
      uVar1 = func_0x0c595bb0(uVar1);
      FUN_0c909258();
      func_0x0c596248(uVar1,0x150,0x1e0);
      func_0x0c596f60(uVar1,0,0);
      func_0x0c597288(uVar1,0,0);
      func_0x0c5975c0(uVar1,0,0);
      func_0x0c595bc8(uVar1,0,0);
      func_0x0c596568(uVar1,0,0);
      func_0x0c595d88(uVar1,0,0);
      func_0x0c5964b8(uVar1,0x10);
      func_0x0c595e38(uVar1,0,0);
      func_0x0c596cf0(uVar1,1);
      func_0x0c596cf0(uVar1,0x4000);
      uVar3 = func_0x0c5965a8(uVar1);
      func_0x0c5963e8(uVar3,0x2ccb2d40);
      func_0x0c595e38(uVar3,0x5b,0x8e);
      uVar3 = func_0x0c597170(uVar1);
      uVar4 = FUN_0ca41974(0x2ccb2d6c);
      FUN_0c831c4c(uVar3,uVar4,0x80,3,1);
      uVar1 = FUN_0c8753e0(uVar1);
      func_0x0c596248(uVar1,0xaa,0x46);
      func_0x0c597238(uVar1,100,0);
      func_0x0c597288(uVar1,0,0);
      uStack_30 = CONCAT13(uStack_30._3_1_,0x470000);
      uStack_30 = CONCAT22(uStack_30._2_2_,0x88ff);
      func_0x0c5964d0(uVar1,uStack_30,0);
      func_0x0c596cf0(uVar1,2);
      func_0x0c595e50(uVar1,0xc8338e1,7,0);
      func_0x0c595e38(uVar1,0x58,0x196);
      uVar1 = func_0x0c5965a8(uVar1);
      func_0x0c5963e8(uVar1,0x2cc46ffc);
      func_0x0c597290(uVar1,9,0,0);
      if (iRam201159f4 != 0) {
        (*(code *)0x1c064fd9)();
        return;
      }
    }
  }
  else if ((iRam20115ad4 != 0) && (iVar2 = *(int *)(iRam20115ad4 + 0x30), iVar2 != 0)) {
    if (iRam2011598c != 0) {
      (**(code **)(iRam2011598c + 0x170))(iRam2011598c,0);
      iVar2 = *(int *)(iRam20115ad4 + 0x30);
    }
    func_0x0c597748(iVar2);
    *(undefined4 *)(iRam20115ad4 + 0x30) = 0;
    return;
  }
  return;
}


