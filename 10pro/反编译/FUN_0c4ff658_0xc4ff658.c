// FUN_0c4ff658 @ 0xc4ff658  (thumb)

undefined4 FUN_0c4ff658(undefined4 param_1,uint param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_2 == 0x2e) {
    iVar1 = FUN_0c125c38(0x2cbbf428);
    goto LAB_0c4ff686;
  }
  if (param_2 < 0x2f) {
    if (param_2 == 0x16) {
      iVar1 = FUN_0c125c38(0x2cbb4158);
      goto LAB_0c4ff686;
    }
    if (param_2 == 0x2d) {
      iVar1 = FUN_0c125c38(0x2cbb2bb4);
      goto LAB_0c4ff686;
    }
  }
  else if (param_2 == 0x3e) {
    iVar1 = FUN_0c125c38(0x2cbbf414);
    goto LAB_0c4ff686;
  }
  iVar1 = FUN_0c4f7af4(0,param_2,9);
LAB_0c4ff686:
  uVar2 = func_0x0c4c86e0(param_1,0xffffffff);
  iVar3 = func_0x0c4c86d8(uVar2,0x2cd1aca8);
  if (iVar3 == 0) {
    FUN_0c130d20(6,0x2cbbb4c4,0x2cb7aa24,0x2cd2bf5c);
    uVar2 = 0;
  }
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbbf440,0x2cb7aa24,0x2cd2bf5c);
    FUN_0c4cb064(param_1,uVar2,0x2cc124d0);
    return uVar2;
  }
  FUN_0c4cb064(param_1,uVar2,iVar1);
  return uVar2;
}


