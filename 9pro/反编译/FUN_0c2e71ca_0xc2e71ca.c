// FUN_0c2e71ca @ 0xc2e71ca  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2e71ca(int param_1,undefined4 param_2,undefined1 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  uRam200d0734 = param_3;
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c68e968,0x2c6e6c59,0x2c6eba91);
  }
  else if (*(int *)(param_1 + 4) == 0x2c673054) {
    FUN_0c06b0e8(6,0x2c6e8d96,0x2c6e6c59,0x2c6eba91);
    FUN_0c4600c8();
    FUN_0c06b0e8(6,0x2c6e8da9,0x2c6e6c59,0x2c6eb97e);
    uVar1 = _FUN_0c2e72fc;
    puVar4 = puRam200ac554;
    while (puVar4 != (undefined4 *)0x0) {
      puVar5 = *(undefined4 **)((int)puVar4 + iRam200ac550 + 4);
      iVar3 = FUN_0c3e6efe(*puVar4);
      if (iVar3 < 0) {
        FUN_0c06b0e8(3,uVar1,0x2c6e6c59,0x2c6eb97e,puVar4);
        puVar4 = puVar5;
      }
      else {
        FUN_0c1d7ece(0x200ac550,puVar4);
        FUN_0c1d8498(puVar4);
        puVar4 = puVar5;
      }
    }
    iVar3 = FUN_0c2e3784();
    if (iVar3 == 0) {
      FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6eba91,0x2c6e6cc8);
    }
    else {
      **(undefined4 **)(iVar3 + 4) = 0;
      *(undefined4 *)(*(int *)(iVar3 + 4) + 4) = 0;
      iVar2 = iRam200d0bb4;
      if (iRam200d0bb4 == 0) {
        FUN_0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6ec1cd,0x2c6d3cc5);
      }
      else {
        FUN_0c3c8700(*(undefined4 *)(iRam200d0bb4 + 8),**(undefined4 **)(iVar3 + 4));
        FUN_0c3c8700(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(*(int *)(iVar3 + 4) + 4));
      }
      iVar2 = iRam200d0bb8;
      if (iRam200d0bb8 != 0) {
        FUN_0c3c8700(*(undefined4 *)(iRam200d0bb8 + 8),**(undefined4 **)(iVar3 + 4));
        FUN_0c3c8700(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(*(int *)(iVar3 + 4) + 4));
      }
    }
  }
  return;
}


