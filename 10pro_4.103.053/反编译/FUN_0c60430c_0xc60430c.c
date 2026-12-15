// FUN_0c60430c @ 0xc60430c  (thumb)

void FUN_0c60430c(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined1 auStack_1c8 [436];
  
  FUN_0ca4ef40(6,0,0x2cc471c0,0x2cc454b0,0x2cdc5754);
  puVar3 = puRam201052fc;
  if (puRam201052fc == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)func_0x0c596910(0xc);
    puRam201052fc = puVar1;
    if (puVar1 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc46fa4,0x2cc454b0,0x2cdc5754);
      return;
    }
    uVar2 = FUN_0c5fc8d0();
    puVar3 = puRam201052fc;
    puVar1[1] = uVar2;
    if (puVar3[1] == 0) {
      FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc454b0,0x2cdc5754);
      if (puRam201052fc != (undefined4 *)0x0) {
        func_0x0c596b38();
      }
      puRam201052fc = (undefined4 *)0x0;
      return;
    }
  }
  *puVar3 = 0;
  func_0x0c596e18(auStack_1c8,0,0x1b0);
  FUN_0c8a99ac(auStack_1c8,0x130000);
  FUN_0c8a993c(auStack_1c8,4);
  FUN_0c902e20(auStack_1c8,5,0);
  FUN_0c8a91dc(auStack_1c8,0xc603b85);
  FUN_0c8a91ec(auStack_1c8,0xc604085);
  FUN_0c8a9314(auStack_1c8);
  FUN_0c6039e0();
  return;
}


