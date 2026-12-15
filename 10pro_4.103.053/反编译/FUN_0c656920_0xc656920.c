// FUN_0c656920 @ 0xc656920  (thumb)

undefined4 FUN_0c656920(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iStack_3d8;
  int iStack_3d4;
  undefined1 auStack_3d0 [64];
  undefined1 auStack_390 [64];
  undefined1 auStack_350 [64];
  undefined1 auStack_310 [64];
  undefined1 auStack_2d0 [128];
  undefined1 auStack_250 [130];
  undefined1 uStack_1ce;
  undefined1 auStack_ea [198];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc55a98,0x2cc5646c,0x2cdcb114);
  }
  else {
    func_0x0c596e18(auStack_3d0,0,0x40);
    iVar1 = FUN_0c656864();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc4ef48,0x2cc5646c,0x2cdcb114);
    }
    else {
      func_0x0c596e18(auStack_310,0,0x40);
      iVar2 = FUN_0ca46c20(param_1,0x2cc56ba4,auStack_3d0,&iStack_3d8,&iStack_3d4,auStack_350,
                           auStack_390,auStack_310);
      if ((iVar2 == 6) && (iVar3 = func_0x0c597140(auStack_3d0,0x2cc527ec), iVar3 == 0)) {
        func_0x0c596e18(auStack_2d0,0,0x2a8);
        uStack_1ce = (undefined1)iStack_3d8;
        FUN_0ca4ecfc(auStack_250,auStack_350,0x40);
        FUN_0ca4ecfc(auStack_2d0,auStack_310,0x40);
        if (iStack_3d8 == 8) {
          FUN_0ca4ecfc(auStack_ea,auStack_390,0x40);
        }
        if (iStack_3d4 != 0) {
          iStack_3d4 = 1;
        }
        uVar4 = (**(code **)(iVar1 + 0x30))(auStack_2d0,iStack_3d4,1);
        uVar5 = FUN_0c20010c();
        FUN_0c1ffbe0(uVar5,0x2cc527ec,uVar4);
        return uVar5;
      }
      FUN_0ca4ef40(3,0,0x2cc56be4,0x2cc5646c,0x2cdcb114,iVar2,param_1);
    }
  }
  return 0;
}


