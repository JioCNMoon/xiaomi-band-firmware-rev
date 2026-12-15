// FUN_0c545904 @ 0xc545904  (thumb)

int FUN_0c545904(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 8) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc2c1d4,0x2cdbb804,0x1ec,param_1);
    iVar2 = -0x16;
  }
  else {
    iVar1 = FUN_0c5431e8();
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc2c204,0x2cdbb804,0x1f2);
      iVar2 = -0xc;
    }
    else {
      if (*(int *)(iVar1 + 0x164) == 0) {
        *(undefined4 *)(iVar1 + 0x164) = 0x2cc2c23c;
      }
      if (*(int *)(iVar1 + 0x16c) == 0) {
        *(undefined4 *)(iVar1 + 0x16c) = 0x80000;
      }
      if (*(int *)(iVar1 + 0x170) == 0) {
        *(undefined4 *)(iVar1 + 0x170) = 8;
        iVar2 = FUN_0c5432f8(iVar1,0x2cc2c24c);
      }
      else {
        iVar2 = FUN_0c5432f8(iVar1,0x2cc2c24c);
      }
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cc2c250,0x2cdbb804,0x1f9);
        FUN_0ca57f88(iVar1);
        return iVar2;
      }
      if ((param_2 & 3) == 1) {
        iVar2 = FUN_0c54509c(iVar1);
      }
      else {
        iVar2 = FUN_0c54567c();
      }
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cc2c278,0x2cdbb804,0x204,*(undefined4 *)(param_1 + 0x38));
        FUN_0ca57f88(iVar1);
        return iVar2;
      }
      *(int *)(param_1 + 0x48) = iVar1;
      *(undefined2 *)(param_1 + 0x44) = 0x101;
      FUN_0ca4ef40(6,0,0x2cc2c2a4,0x2cdbb804,0x20d,iVar1);
    }
  }
  return iVar2;
}


