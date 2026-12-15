// FUN_0c748538 @ 0xc748538  (thumb)

void FUN_0c748538(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 uStack_34;
  undefined4 uStack_24;
  undefined4 uStack_14;
  
  iVar2 = func_0x0c596998();
  if ((iVar2 != 9) && (iVar2 != 7)) {
    return;
  }
  iVar2 = func_0x0c597408(param_1);
  if (iVar2 == 1) {
    uStack_34 = CONCAT13(uStack_34._3_1_,0x270000);
    uStack_34 = CONCAT22(uStack_34._2_2_,0x7af7);
    func_0x0c5966a0(iRam2010d0b4,uStack_34,0);
    func_0x0c5966a0(iRam2010d0b8,0xffffff,0);
    FUN_0c8a1904(iRam2010d0b4);
    FUN_0c8a1904(iRam2010d0b8);
    if ((cRam2010d0d0 == '\x01') && (iRam2010d0b0 != 0)) {
      func_0x0c5966a0(iRam2010d0b0,0xffffff,0);
      FUN_0c8a1904(iRam2010d0b0);
    }
    puVar4 = (undefined4 *)0x2cdc3e8c;
    iRam2010d068 = iRam2010d0b4;
  }
  else {
    if (iVar2 != 2) {
      if (iVar2 != 3) {
        return;
      }
      func_0x0c5966a0(iRam2010d0b4,0xffffff,0);
      func_0x0c5966a0(iRam2010d0b8,0xffffff,0);
      FUN_0c8a1904(iRam2010d0b4);
      FUN_0c8a1904(iRam2010d0b8);
      if (iRam2010d0b0 != 0) {
        uStack_14 = CONCAT13(uStack_14._3_1_,0x270000);
        uStack_14 = CONCAT22(uStack_14._2_2_,0x7af7);
        func_0x0c5966a0(iRam2010d0b0,uStack_14,0);
        FUN_0c8a1904(iRam2010d0b0);
        iRam2010d068 = iRam2010d0b0;
      }
      uVar3 = 0x2ccef414;
      uVar1 = uRam2010d0bc;
      goto SUB_0c595c20;
    }
    func_0x0c5966a0(iRam2010d0b4,0xffffff,0);
    uStack_24 = CONCAT13(uStack_24._3_1_,0x270000);
    uStack_24 = CONCAT22(uStack_24._2_2_,0x7af7);
    func_0x0c5966a0(iRam2010d0b8,uStack_24,0);
    FUN_0c8a1904(iRam2010d0b4);
    FUN_0c8a1904(iRam2010d0b8);
    if ((cRam2010d0d0 == '\x01') && (iRam2010d0b0 != 0)) {
      func_0x0c5966a0(iRam2010d0b0,0xffffff,0);
      FUN_0c8a1904(iRam2010d0b0);
    }
    puVar4 = (undefined4 *)0x2cdc3e90;
    iRam2010d068 = iRam2010d0b8;
  }
  uVar1 = uRam2010d0bc;
  uVar3 = FUN_0ca41974(*puVar4);
SUB_0c595c20:
  (*(code *)0x1c075625)(uVar1,uVar3);
  return;
}


