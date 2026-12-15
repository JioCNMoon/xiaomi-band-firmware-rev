// FUN_0c1cc9d8 @ 0xc1cc9d8  (thumb)

undefined4 FUN_0c1cc9d8(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *apuStack_e8 [16];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 auStack_9c [8];
  undefined1 auStack_94 [68];
  undefined1 auStack_50 [28];
  undefined1 auStack_34 [24];
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  
  uVar1 = FUN_0c27b8c0();
  FUN_0c3793c0();
  func_0x0c596e18(auStack_9c,0,0x84);
  uStack_a8 = param_1;
  uStack_a4 = param_2;
  uStack_a0 = uVar1;
  uVar2 = FUN_0c27b8c0();
  FUN_0c27e970(uVar2,auStack_94,0xc1cc8b9);
  uStack_1c = 0;
  FUN_0c279918(auStack_50);
  FUN_0c279b68(auStack_34);
  apuStack_e8[0] = &uStack_a8;
  uStack_1b = 1;
  iVar3 = FUN_0c27e734(uVar1,apuStack_e8,0xc1cc5d1,0xc1cc5ad);
  if (iVar3 == 0) {
    FUN_0c278684(uVar1,0);
    FUN_0c2799d8(auStack_50);
    FUN_0c279bc0(auStack_34);
    FUN_0c27b90c(uVar1);
    uVar1 = 0;
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


