// FUN_0c2ebbec @ 0xc2ebbec  (thumb)

void FUN_0c2ebbec(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  byte bVar3;
  int iVar4;
  
  if (param_1 == 0) {
    uVar2 = 0x2c6c1805;
  }
  else {
    FUN_0c06b0e8(6,0x2c6eadbe,0x2c68b4f3,0x2c6ec054,*(byte *)(param_1 + 8) & 0x7f);
    iVar4 = *(int *)(param_1 + 4);
    if (iVar4 != 0) {
      if (*(int *)(param_1 + 0xc) != 0xff) {
        return;
      }
      bVar3 = *(byte *)(param_1 + 8) & 0x7f;
      if (bVar3 == 1) {
        return;
      }
      if (bVar3 == 8) {
        FUN_0c2e91e8(2);
        FUN_0c1c2f4a(iVar4,0xff,0);
        FUN_0c2ebb4c(5);
        return;
      }
      uVar1 = 4;
      uVar2 = 0x2c6eae05;
      goto LAB_0c2ebbfe;
    }
    uVar2 = 0x2c6eade0;
  }
  uVar1 = 3;
LAB_0c2ebbfe:
  FUN_0c06b0e8(uVar1,uVar2,0x2c68b4f3,0x2c6ec054);
  return;
}


