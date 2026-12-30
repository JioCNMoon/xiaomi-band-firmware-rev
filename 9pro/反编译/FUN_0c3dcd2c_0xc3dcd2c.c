// FUN_0c3dcd2c @ 0xc3dcd2c  (thumb)

int FUN_0c3dcd2c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 auStack_20 [4];
  
  iVar1 = FUN_0c071170(0x58);
  if (iVar1 == 0) {
    FUN_0c06b0e8(3,0x2c69cc2c,0x2c69f2e0,0x2c758828);
  }
  else {
    func_0x0c4349f0(iVar1,param_1,0x58);
    if (*(int *)(iVar1 + 0x2c) == 0) {
      FUN_0c46169c(auStack_20);
      *(undefined4 *)(iVar1 + 0x2c) = auStack_20[0];
    }
    if (*(int *)(param_1 + 0x20) == 0) {
      uVar2 = 0x2c6a04b1;
    }
    else {
      uVar2 = *(undefined4 *)(iVar1 + 0x20);
    }
    uVar2 = FUN_0c3daa42(uVar2);
    *(undefined4 *)(iVar1 + 0x20) = uVar2;
    iVar3 = *(int *)(iVar1 + 0x1c);
    if (iVar3 == 0) {
      iVar3 = 0x2c6a041d;
    }
    uVar2 = FUN_0c3daa42(iVar3);
    *(undefined4 *)(iVar1 + 0x1c) = uVar2;
  }
  return iVar1;
}


