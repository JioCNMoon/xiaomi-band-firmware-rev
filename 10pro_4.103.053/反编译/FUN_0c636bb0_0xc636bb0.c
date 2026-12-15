// FUN_0c636bb0 @ 0xc636bb0  (thumb)

void FUN_0c636bb0(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_1c0 [432];
  
  FUN_0ca4ef40(6,0,0x2cc4e8d0,0x2cc4e0d8,0x2cdc8ab8);
  iVar1 = FUN_0c8a9a38(0x53000e);
  if (iVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc50c48,0x2cc4e0d8,0x2cdc8ab8);
    func_0x0c596e18(auStack_1c0,0,0x1b0);
    FUN_0c8a99ac(auStack_1c0,0x53000e);
    FUN_0c8a993c(auStack_1c0,2);
    FUN_0c8a9284(auStack_1c0,1);
    FUN_0c8a929c(auStack_1c0,1);
    FUN_0c8a92b4(auStack_1c0,1);
    FUN_0c8a92cc(auStack_1c0,1);
    FUN_0c8a9264(auStack_1c0,0xffffffff);
    FUN_0c8a9274(auStack_1c0,0x3d);
    FUN_0c8a9968(auStack_1c0,0x2cc50c68,1);
    FUN_0c8a91dc(auStack_1c0,0xc636819);
    FUN_0c8a91ec(auStack_1c0,0xc636af5);
    FUN_0c8a915c(auStack_1c0,0xc636aa1);
    FUN_0c8a9194(auStack_1c0,1);
    FUN_0c8a9314(auStack_1c0);
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc50bfc,0x2cc4e0d8,0x2cdc8ab8);
    FUN_0c8a982c(iVar1);
    if (iRam20106748 != 0) {
      FUN_0ca4ef40(6,0,0x2cc50c20,0x2cc4e0d8,0x2cdc8ab8);
      iVar1 = iRam20106748;
      uVar2 = FUN_0ca41974(0x2cc50b00);
      (*(code *)0x1c075625)(iVar1,uVar2);
      return;
    }
  }
  return;
}


