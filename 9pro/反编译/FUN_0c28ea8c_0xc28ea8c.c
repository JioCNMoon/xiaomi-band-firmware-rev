// FUN_0c28ea8c @ 0xc28ea8c  (thumb)

void FUN_0c28ea8c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r4;
  
  *(undefined4 *)(unaff_r4 + 200) = param_1;
  iVar1 = watch_stress(*(undefined4 *)(unaff_r4 + 200),0);
  if (iVar1 == 1) {
    FUN_0c1c30aa(*(undefined4 *)(unaff_r4 + 200),0);
  }
  if (*(int *)(unaff_r4 + 200) == 0) {
FUN_0c28ea3c:
    FUN_0c06b0e8(3,0x2c63b1de,0x2c69d82e,0x2c6c5d57);
  }
  else {
    if (*(int *)(unaff_r4 + 0xcc) == 0) {
      iVar1 = FUN_0c28aa04(uRam200cea28);
      *(int *)(unaff_r4 + 0xcc) = iVar1;
      if (iVar1 == 0) goto FUN_0c28ea3c;
    }
    FUN_0c1c2cf2(*(undefined4 *)(unaff_r4 + 200));
    FUN_0c1c2cf2(*(undefined4 *)(unaff_r4 + 0xcc));
    for (iVar1 = *(int *)(*(int *)(unaff_r4 + 0xd0) + 4); *(int *)(unaff_r4 + 0xd0) != iVar1;
        iVar1 = *(int *)(iVar1 + 4)) {
      iVar2 = FUN_0c28a674(iVar1);
      if (iVar2 == 0) {
        uVar3 = *(undefined4 *)(unaff_r4 + 0xcc);
      }
      else {
        uVar3 = *(undefined4 *)(unaff_r4 + 200);
      }
      FUN_0c28e74c(uVar3,iVar1);
    }
  }
  return;
}


