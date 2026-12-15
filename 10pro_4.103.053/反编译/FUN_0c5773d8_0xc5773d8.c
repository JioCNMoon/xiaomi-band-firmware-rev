// FUN_0c5773d8 @ 0xc5773d8  (thumb)

void FUN_0c5773d8(int param_1,byte *param_2)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_4;
  
  puVar4 = (undefined4 *)(uint)*param_2;
  if (puVar4 == (undefined4 *)0x3) {
    iVar3 = FUN_0c578928(param_1 + 0x18);
    if (iVar3 < 0) {
      puVar2 = (uint *)FUN_0ca40254();
      puStack_20 = (undefined4 *)*puVar2;
      FUN_0ca4ef40(3,0,0x2cc332f4,0x2cc331a8);
    }
    FUN_0c57734c(param_1);
    iVar3 = FUN_0c5791d0();
    if (iVar3 < 0) {
      puStack_20 = (undefined4 *)FUN_0ca40254();
      puStack_20 = (undefined4 *)*puStack_20;
      FUN_0ca4ef40(3,0,0x2cc33308,0x2cc331a8);
    }
    return;
  }
  if ((int)puVar4 - 1U < 2) {
    puStack_20 = puVar4;
    FUN_0ca4ef40(6,0,0x2cc3331c,0x2cc331a8);
    iVar3 = FUN_0c578878(param_1 + 0x18,param_2);
    if (iVar3 < 0) {
      puVar2 = (uint *)FUN_0ca40254();
      puStack_20 = (undefined4 *)*puVar2;
      FUN_0ca4ef40(3,0,0x2cc33330,0x2cc331a8);
    }
    iVar3 = FUN_0c5795b0(param_1 + 0x18);
    if (iVar3 < 0) {
      puVar2 = (uint *)FUN_0ca40254();
      puStack_20 = (undefined4 *)*puVar2;
      FUN_0ca4ef40(3,0,0x2cc3327c,0x2cc331a8);
    }
  }
  else {
    if (puVar4 != (undefined4 *)0x9) {
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc33348,0x2cc331a8);
    FUN_0c576ff8(param_1 + 0x18);
    func_0x0c596e18(param_1 + 0x208,0,0x120);
    *(undefined2 *)(param_1 + 0x328) = 0;
    FUN_0ca2a488(uRam2ce07f10);
    FUN_0ca2a488(uRam2ce07f0c);
    if (iRam200eb898 != 0) {
      FUN_0ca2a488();
    }
    if (iRam200eb89c != 0) {
      FUN_0ca2a488();
    }
  }
  if (-1 < *(int *)(param_1 + 0x10)) {
    puStack_24 = (undefined4 *)0x0;
    puStack_20 = (undefined4 *)0x0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_28 = 0x15;
    FUN_0ca61a5c(1,&puStack_20);
    uVar5 = (uint)uRam2ce0a79c;
    puStack_24 = puStack_20;
    uVar1 = FUN_0c287554(*(undefined4 *)(param_1 + 0x10),&uStack_28,uVar5);
    if (uVar1 != uVar5) {
      FUN_0ca4ef40(6,0,0x2cc331c0,0x2cc331a8,puStack_24);
      FUN_0ca4ef40(3,0,0x2cc331d0,0x2cc331a8,0xffffffff);
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc331c0,0x2cc331a8,puStack_24);
    return;
  }
  uStack_4 = 0x2cc331a8;
  iVar3 = FUN_0ca4efc4();
  if (iVar3 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc331b0,&puStack_24);
  }
  return;
}


