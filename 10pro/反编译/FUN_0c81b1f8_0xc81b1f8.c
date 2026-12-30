// FUN_0c81b1f8 @ 0xc81b1f8  (thumb)

undefined4 FUN_0c81b1f8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c689664(0x10);
  if (iVar1 != 0) {
    FUN_0c81dd74(iVar1,param_1 + 0x4c);
  }
  iVar2 = *(int *)(param_1 + 0x110);
  *(int *)(param_1 + 0x110) = iVar1;
  if (iVar2 != 0) {
    FUN_0c81ddd8(iVar2);
    FUN_0c688864(iVar2,0x10);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x2c);
  }
  else {
    iVar1 = param_1 + 0x25;
  }
  FUN_0c85475c(1,0x2cc9c864,0x2cc0f070,0x109,iVar1);
  *(undefined4 *)(param_1 + 0x60) = param_2;
  iVar1 = FUN_0c8516f8(param_2,param_3,param_1);
  *(int *)(param_1 + 100) = iVar1;
  FUN_0c809274(param_1 + 0x88,*(undefined4 *)(iVar1 + 0x18));
  FUN_0c81afdc(param_1);
  FUN_0c82a7d0(*(undefined4 *)(*(int *)(param_1 + 100) + 0x14));
  *(undefined4 *)(param_1 + 0x58) = 1;
  FUN_0c81a448(param_1);
  return 1;
}


