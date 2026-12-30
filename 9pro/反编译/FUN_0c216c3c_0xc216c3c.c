// FUN_0c216c3c @ 0xc216c3c  (thumb)

void FUN_0c216c3c(undefined4 param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined *puStack_50;
  uint uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ushort uStack_1c;
  
  bVar1 = bRam200cada5;
  if (param_2 == 0) {
    bRam200cada5 = 0;
    do {
      iVar2 = FUN_0c1d8710(param_1,&UNK_0c297ff9);
    } while (iVar2 != 0);
    FUN_0c2100ec(param_1,0x2c6976f4);
  }
  else {
    uVar3 = (uint)bRam200cada5;
    if (uVar3 == 0) {
      bRam200cada5 = 1;
      FUN_0c1d9218(&uStack_5c);
      uStack_34 = 0x3e;
      uStack_30 = 0x5dc;
      uStack_2c = 0xffffffce;
      puStack_58 = &UNK_0c297ff9;
      uStack_1c = (ushort)bVar1;
      puStack_50 = &UNK_0c296c21;
      uStack_5c = param_1;
      uStack_3c = uVar3;
      uStack_38 = uVar3;
      FUN_0c1dbb58(&uStack_5c);
    }
  }
  return;
}


