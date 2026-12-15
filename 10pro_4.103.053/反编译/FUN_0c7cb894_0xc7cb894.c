// FUN_0c7cb894 @ 0xc7cb894  (thumb)

void FUN_0c7cb894(int param_1)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 auStack_1c8 [428];
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar2 = FUN_0c7cc768();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444,0x2cde6388);
  }
  else if (*(char *)(param_1 + 0xc) == '\x01') {
    *(undefined4 *)(iVar2 + 0xf8) = 0;
    bVar1 = *(byte *)(iVar2 + 0xe9);
    iVar4 = FUN_0c7cc768();
    if ((iVar4 == 0) || (*(int *)(iVar4 + 4) == 0)) {
      FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444,0x2cde6340);
    }
    else if (bVar1 < (byte)(*(char *)(*(int *)(iVar4 + 4) + 8) - 1U)) {
      *(char *)(iVar2 + 0xe9) = *(char *)(iVar2 + 0xe9) + '\x01';
      FUN_0c7cb540();
      FUN_0c7ca0e4(0,0);
      FUN_0c7cab68(0);
      uStack_18 = 0;
      uStack_1c = 0;
      FUN_0c8fb0e8(&uStack_1c);
      return;
    }
    FUN_0c87eda8(*(undefined4 *)(iVar2 + 8));
    func_0x0c596e18(auStack_1c8,0,0x1b0);
    FUN_0c8a99ac(auStack_1c8,0x3e0000);
    FUN_0c8a993c(auStack_1c8,3);
    FUN_0c8a9284(auStack_1c8,1);
    FUN_0c8a92cc(auStack_1c8,1);
    FUN_0c8a91dc(auStack_1c8,0xc7c9e09);
    FUN_0c8a9264(auStack_1c8,0xffffffff);
    FUN_0c8a9274(auStack_1c8,0xffffffff);
    FUN_0c8a91ec(auStack_1c8,0xc7ca99d);
    FUN_0c8a9314(auStack_1c8);
  }
  else {
    if (*(int *)(iVar2 + 0x20) != 0) {
      FUN_0c77e1b4(*(undefined4 *)(iVar2 + 0x38));
      FUN_0c7cc370();
    }
    *(undefined4 *)(iVar2 + 0xf8) = 1;
    func_0x0c596e18(auStack_1c8,0,0x1b0);
    FUN_0c8a99ac(auStack_1c8,0x3e0001);
    FUN_0c8a993c(auStack_1c8,3);
    FUN_0c8a9284(auStack_1c8,1);
    FUN_0c8a92cc(auStack_1c8,1);
    FUN_0c8a91dc(auStack_1c8,0xc7ca949);
    FUN_0c8a9264(auStack_1c8,2);
    FUN_0c8a9274(auStack_1c8,0xffffffff);
    FUN_0c8a9314(auStack_1c8);
    if (*(int *)(iVar2 + 0xd8) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar2 + 0xd8) = 0;
    }
    uVar3 = func_0x0c596ed8(0xc7cb369,1000,0);
    *(undefined4 *)(iVar2 + 0xd8) = uVar3;
  }
  return;
}


