// FUN_0c26b660 @ 0xc26b660  (thumb)

void FUN_0c26b660(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  if ((((cRam200cd952 != '\0') && (param_1 != 0)) && (param_2 != 0)) && (param_3 != 0)) {
    lVar5 = FUN_0c2606ac(0x11);
    iVar1 = FUN_0c2606e4();
    FUN_0c2606ac(0xc);
    uVar2 = FUN_0c27b3cc();
    if (uVar2 != 0) {
      uVar2 = (uint)(lVar5 == 0);
    }
    uVar3 = FUN_0c260728();
    FUN_0c06b0e8(6,0x2c6b79b6,0x2c6bf31a,0x2c6b914d,iVar1 != 0 && lVar5 == 0,lVar5 != 0,uVar3);
    if (iVar1 != 0 && lVar5 == 0 || uVar2 != 0) {
      FUN_0c1bafe2(param_1,3,0xfffffffc,0xf8);
      FUN_0c1bafe2(param_2,3,0xfffffffc,0xf8);
      uVar3 = 0xfffffffc;
      uVar4 = 3;
    }
    else {
      FUN_0c1bafe2(param_1,2,0,0xf8);
      FUN_0c1bafe2(param_2,2,0,0xf8);
      uVar4 = 2;
      uVar3 = 0;
    }
    FUN_0c1bafe2(param_3,uVar4,uVar3,0xf8);
    iVar1 = FUN_0c260728();
    if (iVar1 != 0) {
      FUN_0c1bafe2(param_1,2,0,0xf8);
      FUN_0c1bafe2(param_2,2,0,0xf8);
      FUN_0c1bafe2(param_3,2,0,0xf8);
    }
  }
  return;
}


