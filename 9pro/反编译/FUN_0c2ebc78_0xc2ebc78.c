// FUN_0c2ebc78 @ 0xc2ebc78  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2ebc78(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  
  if (param_1 == 0) {
    uVar2 = 0x2c6c1805;
  }
  else {
    FUN_0c06b0e8(6,_FUN_0c2ebcec,0x2c68b4f3,_FUN_0c2ebce0,*(byte *)(param_1 + 8) & 0x7f);
    uVar2 = _FUN_0c2ebcf0;
    if (*(int *)(param_1 + 4) != 0) {
      if (*(int *)(param_1 + 0xc) != 6) {
        return;
      }
      bVar3 = *(byte *)(param_1 + 8) & 0x7f;
      if (bVar3 == 1) {
        return;
      }
      if (bVar3 == 8) {
        FUN_0c2e91e8(2);
        FUN_0c2ebb4c(6);
        return;
      }
      uVar1 = 4;
      uVar2 = _FUN_0c2ebcf4;
      goto LAB_0c2ebc8a;
    }
  }
  uVar1 = 3;
LAB_0c2ebc8a:
  FUN_0c06b0e8(uVar1,uVar2,0x2c68b4f3,_FUN_0c2ebce0);
  return;
}


