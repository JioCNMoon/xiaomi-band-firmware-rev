// FUN_0c6b2018 @ 0xc6b2018  (thumb)

void FUN_0c6b2018(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  undefined *puStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  undefined4 auStack_5c [7];
  uint uStack_40;
  
  func_0x0c596e18(auStack_5c,0,0x44);
  uVar3 = (uint)*(byte *)(param_2 + 0x22);
  puStack_64 = &UNK_0c6b2255;
  puStack_60 = &UNK_0c6b3481;
  puStack_68 = (undefined *)0xc6b1c85;
  FUN_0ca4ef40(6,0,0x2cc690a4,0x2cc68e54,0x2cdd07ec,uVar3);
  if (uVar3 != 0) {
    uVar2 = 0;
    do {
      uStack_40 = uVar2;
      uVar1 = FUN_0c894748(param_1,&puStack_68);
      uVar2 = uVar2 + 1;
      FUN_0c899fe8(uVar1,0);
    } while (uVar3 != uVar2);
  }
  puStack_68 = &UNK_0c6b31ed;
  puStack_60 = (undefined *)0xc6b1b19;
  puStack_64 = (undefined *)0xc6b1b25;
  auStack_5c[0] = 0;
  uStack_40 = 0;
  uVar1 = FUN_0c894748(param_1,&puStack_68);
  FUN_0c899fe8(uVar1,0);
  FUN_0c894cf0(param_1);
  return;
}


