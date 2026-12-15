// FUN_0c80792c @ 0xc80792c  (thumb)

void FUN_0c80792c(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_1c8 [436];
  
  func_0x0c596e18(auStack_1c8,0,0x1b0);
  if (param_1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccab090,0x2ccaadec,0x2cdea9e8);
  }
  else {
    if (puRam20114160 != (undefined4 *)0x0) {
      if (puRam20114160[5] != 0) {
        FUN_0c8056e4(puRam20114160[5]);
      }
      func_0x0c596b38(puRam20114160);
      puRam20114160 = (undefined4 *)0x0;
    }
    puRam20114160 = (undefined4 *)func_0x0c596660(0x18);
    if (puRam20114160 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccab0b8,0x2ccaadec,0x2cdea9e8);
      return;
    }
    func_0x0c595e00(puRam20114160,0,0x18);
    puVar1 = puRam20114160;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    *puRam20114160 = *param_1;
    puVar1[1] = uVar2;
    puVar1[2] = uVar3;
    puVar1[3] = uVar4;
    uVar2 = FUN_0c805600(0);
    puVar1[5] = uVar2;
    FUN_0c8a99ac(auStack_1c8,0x260000);
    FUN_0c8a99bc(auStack_1c8,0xc);
    FUN_0c8a993c(auStack_1c8,1);
    FUN_0c8a9968(auStack_1c8,0x2cc50c68,1);
    FUN_0c8a9aa4(auStack_1c8,param_1[4],0x2cc49668,1);
    FUN_0c8a9284(auStack_1c8,1);
    FUN_0c8a929c(auStack_1c8,1);
    FUN_0c8a92b4(auStack_1c8,1);
    FUN_0c8a92cc(auStack_1c8,1);
    FUN_0c8a9264(auStack_1c8,0x3c);
    FUN_0c8a9274(auStack_1c8,0x3c);
    FUN_0c8a91dc(auStack_1c8,0xc8075f5);
    FUN_0c8a916c(auStack_1c8,0xc8074a1);
    FUN_0c8a91ec(auStack_1c8,0xc8074ad);
    FUN_0c8a915c(auStack_1c8,0xc807495);
    FUN_0c8a992c(auStack_1c8,puRam20114160);
    FUN_0c8a9314(auStack_1c8);
  }
  return;
}


