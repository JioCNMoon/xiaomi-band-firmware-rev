//  @ 0xc2e71ca  (thumb)

void FUN_0c2e71ca(int param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uRam200d0734 = param_3;
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c68e968,0x2c6e6c59,0x2c6eba91);
  }
  else if (*(int *)(param_1 + 4) == 0x2c673054) {
    func_0x0c06b0e8(6,0x2c6e8d96,0x2c6e6c59,0x2c6eba91);
    func_0x0c4600c8();
    func_0x0c06b0e8(6,0x2c6e8da9,0x2c6e6c59,0x2c6eb97e);
    puVar3 = puRam200ac554;
    while (puVar3 != (undefined4 *)0x0) {
      puVar4 = *(undefined4 **)((int)puVar3 + iRam200ac550 + 4);
      iVar2 = func_0x0c3e6efe(*puVar3);
      if (iVar2 < 0) {
        func_0x0c06b0e8(3,0x2c68e50d,0x2c6e6c59,0x2c6eb97e,puVar3);
        puVar3 = puVar4;
      }
      else {
        func_0x0c1d7ece(0x200ac550,puVar3);
        func_0x0c1d8498(puVar3);
        puVar3 = puVar4;
      }
    }
    iVar2 = FUN_0c2e3784();
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6eba91,0x2c6e6cc8);
    }
    else {
      **(undefined4 **)(iVar2 + 4) = 0;
      *(undefined4 *)(*(int *)(iVar2 + 4) + 4) = 0;
      iVar1 = iRam200d0bb4;
      if (iRam200d0bb4 == 0) {
        func_0x0c06b0e8(3,0x2c63b1de,0x2c6e6c59,0x2c6ec1cd,0x2c6d3cc5);
      }
      else {
        func_0x0c3c8700(*(undefined4 *)(iRam200d0bb4 + 8),**(undefined4 **)(iVar2 + 4));
        func_0x0c3c8700(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(*(int *)(iVar2 + 4) + 4));
      }
      iVar1 = iRam200d0bb8;
      if (iRam200d0bb8 != 0) {
        func_0x0c3c8700(*(undefined4 *)(iRam200d0bb8 + 8),**(undefined4 **)(iVar2 + 4));
        func_0x0c3c8700(*(undefined4 *)(iVar1 + 0x10),*(undefined4 *)(*(int *)(iVar2 + 4) + 4));
      }
    }
  }
  return;
}


