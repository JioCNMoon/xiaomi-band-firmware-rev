// FUN_0c7cb5e4 @ 0xc7cb5e4  (thumb)

void FUN_0c7cb5e4(void)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_1b8 [416];
  undefined4 uStack_18;
  
  iVar2 = FUN_0c7cc768();
  if (iVar2 == 0) {
    uStack_18 = 0x2cde628c;
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cc9a444);
    return;
  }
  bVar1 = *(byte *)(iVar2 + 0xe9);
  iVar3 = FUN_0c7cc768();
  if ((iVar3 == 0) || (*(int *)(iVar3 + 4) == 0)) {
    uStack_18 = 0x2cde6340;
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc9a444);
  }
  else if (bVar1 < (byte)(*(char *)(*(int *)(iVar3 + 4) + 8) - 1U)) {
    *(char *)(iVar2 + 0xe9) = *(char *)(iVar2 + 0xe9) + '\x01';
    FUN_0c7cb540();
    if (*(int *)(iVar2 + 0xd4) != 0) {
      func_0x0c596ec8();
      *(undefined4 *)(iVar2 + 0xd4) = 0;
    }
    uVar4 = func_0x0c596ed8(0xc7cb3d1,0x32,0);
    *(undefined4 *)(iVar2 + 0xd4) = uVar4;
    return;
  }
  FUN_0c87eda8(*(undefined4 *)(iVar2 + 8));
  func_0x0c596e18(auStack_1b8,0,0x1b0);
  FUN_0c8a99ac(auStack_1b8,0x3e0000);
  FUN_0c8a993c(auStack_1b8,3);
  FUN_0c8a9284(auStack_1b8,1);
  FUN_0c8a92cc(auStack_1b8,1);
  FUN_0c8a91dc(auStack_1b8,0xc7c9e09);
  FUN_0c8a9264(auStack_1b8,0xffffffff);
  FUN_0c8a9274(auStack_1b8,0xffffffff);
  FUN_0c8a91ec(auStack_1b8,0xc7ca99d);
  FUN_0c8a9314(auStack_1b8);
  return;
}


