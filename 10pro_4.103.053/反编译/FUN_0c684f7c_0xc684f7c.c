// FUN_0c684f7c @ 0xc684f7c  (thumb)

void FUN_0c684f7c(int param_1)

{
  uint uVar1;
  int iVar2;
  uint uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  iVar2 = *(int *)(param_1 + 0x114);
  if (iVar2 != 0) {
    uVar1 = (uint)*(byte *)(iVar2 + 8);
    if (uVar1 == 0) {
      uStack_24 = 0x202;
      uStack_2c = uVar1;
      uStack_28 = uVar1;
      uStack_20 = uVar1;
      uStack_1c = uVar1;
      FUN_0ca4ef40(6,0,0x2cc60854,0x2cc606bc,0x2cdcdc7c);
      FUN_0c68551c(1,&uStack_2c);
      uVar1 = (uint)*(byte *)(iVar2 + 8);
    }
    FUN_0ca4ef40(6,0,0x2cc5a110,0x2cc606bc,0x2cdcdc7c,uVar1);
  }
  return;
}


