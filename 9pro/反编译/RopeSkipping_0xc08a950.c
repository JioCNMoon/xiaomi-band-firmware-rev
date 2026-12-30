// RopeSkipping @ 0xc08a950  (thumb)

undefined4 RopeSkipping(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_2c;
  undefined1 auStack_28 [20];
  
  iVar1 = clearExcept(0x2c5d9df8,1);
  if (-1 < iVar1) {
    iVar2 = FUN_0c2ff458(iVar1,param_1,param_2);
    if (0 < iVar2) {
      FUN_0c2fdba4(iVar1);
      return 0;
    }
    FUN_0c2fdba4(iVar1);
  }
  uStack_2c = FUN_0c03ac4c();
  uVar3 = param_2;
  if (3 < param_2) {
    uVar3 = 4;
  }
  FUN_0c08a8f8(&uStack_2c,param_1,uVar3);
  if (0x13 < (int)param_2) {
    FUN_0c46169c(auStack_28);
    FUN_0c08a8f8(auStack_28,param_1 + 4,0x10);
  }
  return 0;
}


