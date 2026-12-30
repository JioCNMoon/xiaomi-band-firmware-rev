// FUN_0c23ca8c @ 0xc23ca8c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c23ca8c(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0x12) {
    FUN_0c06b0e8(6,0x2c6a73c0,0x2c6a5183,0x2c6a81b3);
    iVar2 = *_FUN_0c23cb10;
    if (iVar2 == 0) {
      FUN_0c06b0e8(6,0x2c63b1de,0x2c6a5183,0x2c6a80b8,0x2c6a73d3);
    }
    else {
      FUN_0c06b0e8(6,_FUN_0c23cb20,0x2c6a5183,0x2c6a80b8);
      if (*(int *)(iVar2 + 4) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(iVar2 + 4) + 0x24);
        uVar1 = FUN_0c3c8734(0x28);
        FUN_0c1f01be(uVar3,uVar1);
      }
      if (*(int *)(iVar2 + 0xc) != 0) {
        uVar3 = *(undefined4 *)(*(int *)(iVar2 + 0xc) + 0x24);
        uVar1 = FUN_0c3c8734(0x28);
        FUN_0c1f01be(uVar3,uVar1);
      }
      onComplete(iVar2);
      FUN_0c06b0e8(6,0x2c6a73f9,0x2c6a5183,0x2c6a80b8);
    }
  }
  return;
}


