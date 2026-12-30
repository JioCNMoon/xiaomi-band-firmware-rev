// FUN_0c2dfb60 @ 0xc2dfb60  (thumb)

void FUN_0c2dfb60(uint param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  uint uStack_18;
  undefined1 uStack_14;
  
  FUN_0c06b0e8(6,0x2c6e5b65,0x2c68b4ac,0x2c6e858d,param_1);
  iVar1 = FUN_0c2e8050(0x10);
  iVar2 = FUN_0c2d5f0c(&UNK_0c3551dd,0x10);
  if ((iVar2 == 0) || (iVar1 < 0)) {
    FUN_0c06b0e8(4,0x2c6e5b7c,0x2c68b4ac,0x2c6e858d,iVar1);
  }
  else {
    if (param_1 < 0xd) {
      if (param_1 < 2) {
        return;
      }
      uStack_18 = 0;
      uStack_14 = (undefined1)param_1;
      uStack_18 = FUN_0c2d81d0(iVar2 + 2);
      FUN_0c06b0e8(6,0x2c6e5bac,0x2c68b4ac,0x2c6e82e2,uStack_18,uStack_14);
      uVar5 = 8;
      uVar4 = 5;
      uVar3 = 6;
    }
    else {
      if (param_1 != 0xd) {
        return;
      }
      uStack_18 = uStack_18 & 0xffffff00;
      uVar4 = 0xf;
      uVar5 = 1;
      uVar3 = 0x10;
    }
    FUN_0c2dfad4(uVar3,uVar4,&uStack_18,uVar5);
  }
  return;
}


