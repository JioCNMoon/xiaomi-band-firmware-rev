//  @ 0xc2ebc78  (thumb)

void FUN_0c2ebc78(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  
  if (param_1 == 0) {
    uVar2 = 0x2c6c1805;
  }
  else {
    func_0x0c06b0e8(6,0x2c6eae22,0x2c68b4f3,0x2c6ec103,*(byte *)(param_1 + 8) & 0x7f);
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
      uVar2 = 0x2c6eae05;
      goto LAB_0c2ebc8a;
    }
    uVar2 = 0x2c6eade0;
  }
  uVar1 = 3;
LAB_0c2ebc8a:
  func_0x0c06b0e8(uVar1,uVar2,0x2c68b4f3,0x2c6ec103);
  return;
}


