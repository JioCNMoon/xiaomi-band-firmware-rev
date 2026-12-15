// FUN_0c577088 @ 0xc577088  (thumb)

void FUN_0c577088(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 uStack_4;
  
  if (*(int *)(param_1 + 0x10) < 0) {
    uStack_4 = 0x2cc331a8;
    iVar2 = FUN_0ca4efc4();
    if (iVar2 != 0) {
      puStack_24 = &uStack_4;
      FUN_0c9fbb04(3,0,0x2cc331b0,&puStack_24);
    }
    return;
  }
  puStack_24 = (undefined4 *)0x0;
  puStack_20 = (undefined4 *)0x0;
  uStack_28 = 0x15;
  FUN_0ca61a5c(1,&puStack_20);
  uVar3 = (uint)uRam2ce0a79c;
  puStack_24 = puStack_20;
  uVar1 = FUN_0c287554(*(undefined4 *)(param_1 + 0x10),&uStack_28,uVar3);
  if (uVar1 == uVar3) {
    FUN_0ca4ef40(6,0,0x2cc331c0,0x2cc331a8,puStack_24);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc331c0,0x2cc331a8,puStack_24);
  FUN_0ca4ef40(3,0,0x2cc331d0,0x2cc331a8,0xffffffff);
  return;
}


