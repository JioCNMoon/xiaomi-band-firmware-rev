// FUN_0c515e18 @ 0xc515e18  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c515e18(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c9b2f3c();
  if (iVar1 == 0) {
    circlularInOut(0x2cbc3d6c,0x10);
    iVar1 = FUN_0c9b6da0();
  }
  else {
    iVar1 = FUN_0c9b6da0();
  }
  if (iVar1 != 0) {
    uStack_18 = 0;
    uStack_14 = 0;
    uStack_1c = 0x11;
    FUN_0c9e0aac(&uStack_1c);
    FUN_0c21bd0c(uRam20125700);
    FUN_0c223b84(_FUN_0c515ee0,&UNK_0c5d6239,3000,0,0);
    FUN_0c130d20(6,0x2cbc3da4,0x2cb8858c,0x2cd2d000);
    uVar2 = FUN_0c9b6414(iVar1);
    func_0x0c4c8628(uVar2,0x150,0x1e0);
    FUN_0c9b68fc(uVar2,0);
    uVar2 = func_0x0c4c8d58(uVar2,0);
    func_0x0c4c7fa0(uVar2,0x2cbc3dd0);
    func_0x0c4c9188(uVar2,9,0,0);
    return;
  }
  FUN_0c130d20(3,0x2cbc3d7c,0x2cb8858c,0x2cd2d000);
  return;
}


