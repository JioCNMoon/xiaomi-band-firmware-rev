// FUN_0c851ac4 @ 0xc851ac4  (thumb)

void FUN_0c851ac4(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0c21eb38(*(undefined4 *)(param_1 + 0x24),&UNK_0c910ed5);
  if (iVar1 == 0) {
    FUN_0c21e684(*(undefined4 *)(param_1 + 0x24));
    iVar1 = FUN_0c21ec68(*(undefined4 *)(param_1 + 0x1c),&UNK_0c910cf1);
    uVar3 = 0;
    if (iVar1 == 0) {
      FUN_0c21e684(*(undefined4 *)(param_1 + 0x1c));
      if (*(char *)(param_1 + 0xa8) != '\0') {
        FUN_0c850898(param_1);
        return;
      }
      FUN_0c21e684(param_1 + 0x28);
      FUN_0c850898(param_1);
      return;
    }
  }
  else {
    uVar3 = 0x2cca4d04;
    FUN_0c85475c(3,0x2cc960e0,0x2cca4cb4,699,0x2cca4d34,0x2cca4d04,0x2cb343d8,0x2cca4cc4);
    FUN_0c124180(0x2cca4208,699,0);
  }
  uVar2 = 0x2be;
  FUN_0c85475c(3,0x2cc960e0,0x2cca4cb4,0x2be,0x2cca4da0,0x2cca4d04,0x2cb343d8,0x2cca4d68);
  FUN_0c124180(0x2cca4208,0x2be,uVar3);
  uRam4623910c = ~uVar2;
  FUN_0c21b9a4(*(undefined4 *)(uRam4623910c + 0x18),0);
  return;
}


