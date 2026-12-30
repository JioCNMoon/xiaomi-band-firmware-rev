// FUN_0c79f348 @ 0xc79f348  (thumb)

undefined4 FUN_0c79f348(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = param_1 + 0xc;
  iVar1 = func_0x0c4c8df0(iVar4);
  if (iVar1 == 0) {
    iVar4 = func_0x0c4c8df0(param_1);
    if (iVar4 == 0) {
      if (*(int *)(param_1 + 0x224) != 0) {
        FUN_0c7a02c4();
      }
      if (*(int *)(param_1 + 0x228) != 0) {
        FUN_0c79f210();
      }
      iVar1 = param_1 + 0x18;
      FUN_0c79f010(*(undefined4 *)(param_1 + 0x22c));
      for (puVar2 = (undefined4 *)func_0x0c4c9050(iVar1); puVar2 != (undefined4 *)0x0;
          puVar2 = (undefined4 *)func_0x0c4c8810(iVar1,puVar2)) {
        func_0x0c4c88b8(4,0x2cc879c0,0x17d,0x2cda2ab0,0x2cc87ab4,*puVar2);
        func_0x0c4c7aa8(*puVar2);
        func_0x0c4c7aa8(puVar2[1]);
      }
      func_0x0c4c8cd8(iVar1,0);
      func_0x0c4c7aa8(param_1);
      return 1;
    }
  }
  else {
    func_0x0c4c88b8(2,0x2cc879c0,0x19f,0x2cda2ad0,0x2cc87a38,iVar1);
    for (iVar3 = func_0x0c4c9050(iVar4); iVar3 != 0; iVar3 = func_0x0c4c8810(iVar4,iVar3)) {
      iVar1 = iVar3;
      func_0x0c4c88b8(2,0x2cc879c0,0x1a4,0x2cda2ad0,0x2cc87a50,iVar3,*(undefined4 *)(iVar3 + 0xc),
                      *(undefined4 *)(*(int *)(iVar3 + 0x24) + 4),
                      *(undefined2 *)(*(int *)(iVar3 + 0x24) + 8));
    }
    iVar4 = func_0x0c4c8df0(param_1);
    if (iVar4 == 0) goto LAB_0c79f4a2;
  }
  func_0x0c4c88b8(2,0x2cc879c0,0x1b0,0x2cda2ad0,0x2cc87ac0,iVar4);
  iVar3 = func_0x0c4c9050(param_1);
  iVar1 = iVar4;
  for (; iVar3 != 0; iVar3 = func_0x0c4c8810(param_1,iVar3)) {
    iVar1 = *(int *)(iVar3 + 4);
    func_0x0c4c88b8(2,0x2cc879c0,0x1b5,0x2cda2ad0,0x2cc87a6c,iVar1,*(undefined2 *)(iVar3 + 8),
                    *(undefined4 *)(iVar3 + 0x2c));
  }
LAB_0c79f4a2:
  func_0x0c4c88b8(3,0x2cc879c0,0x81,0x2cda2aec,0x2cc87a88,iVar1);
  return 0;
}


