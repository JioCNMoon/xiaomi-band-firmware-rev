// FUN_0c528678 @ 0xc528678  (thumb)

void FUN_0c528678(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puStack_30;
  int iStack_2c;
  int iStack_28;
  undefined *puStack_24;
  undefined1 *puStack_20;
  int iStack_1c;
  
  uVar1 = FUN_0c9b6e44();
  chartDataSetsParse();
  func_0x0c4c9188(uVar1,9,0);
  func_0x0c4c83f8(uVar1,0);
  iVar2 = func_0x0c4c81d8(uVar1);
  if (iVar2 == 0) {
    uVar1 = FUN_0c9b6414(uVar1);
    uRam20118fac = uVar1;
    chartDataSetsParse();
    func_0x0c4c9188(uVar1,9,0,0);
    func_0x0c4c83f8(uVar1,0,0);
    uRam20118fbc = func_0x0c4c7ed0(&UNK_0c5e80d5,2000,uVar1);
    func_0x0c4c7ba8();
    FUN_0c9b6924(uVar1,&UNK_0c5e7d3d);
    FUN_0c9b68fc(uVar1,1);
    FUN_0c9b6914(uVar1,&UNK_0c5e843d);
    FUN_0c984e78(0x2cbc87a0);
    iStack_1c = 3;
    puStack_30 = puRam2cd2e304;
    iStack_2c = uRam2cd2e308;
    iStack_28 = uRam2cd2e30c;
    puStack_24 = (undefined *)CONCAT31(puStack_24._1_3_,1);
    puStack_20 = (undefined1 *)&puStack_30;
    FUN_0c984d0c(0x2cbc87a0,&puStack_24);
    func_0x0c4c8960(uVar1,2);
    func_0x0c4c83f0(uVar1,&UNK_0c5e83b9,8,0);
    puStack_30 = &UNK_0ca461f1;
    puStack_24 = &UNK_0ca4621d;
    iStack_2c = iVar2;
    iStack_28 = iVar2;
    puStack_20 = (undefined1 *)iVar2;
    iStack_1c = iVar2;
    FUN_0c9b6444(uVar1,&puStack_30,&puStack_24);
    FUN_0c130d20(6,0x2cbc87b4,0x2cbc855c,0x2cd2e2ac);
    return;
  }
  FUN_0c130d20(4,0x2cbc8788,0x2cbc855c,0x2cd2e2ac);
  return;
}


