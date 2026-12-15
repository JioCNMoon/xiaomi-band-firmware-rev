// FUN_0c5cfb30 @ 0xc5cfb30  (thumb)

void FUN_0c5cfb30(int param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 auStack_b8 [8];
  undefined4 uStack_b0;
  
  func_0x0c596e18(auStack_b8,0,0xa8);
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_c8 = 0;
  auStack_b8[0] = 9;
  uStack_bc = 0;
  FUN_0ca61a5c(1,&uStack_c8);
  uVar3 = (uint)uRam2ce0a77c;
  uStack_b0 = uStack_c8;
  uVar1 = FUN_0c287554(*(undefined4 *)(param_1 + 0x30),auStack_b8,uVar3);
  if (uVar1 == uVar3) {
    FUN_0ca4ef40(6,0,0x2cc3c5fc,0x2cc30850);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc3c5fc,0x2cc30850);
  puVar2 = (undefined4 *)FUN_0ca40254();
  FUN_0ca4ef40(3,0,0x2cc3c610,0x2cc30850,0xffffffff,*puVar2,*(undefined4 *)(param_1 + 0x30));
  return;
}


