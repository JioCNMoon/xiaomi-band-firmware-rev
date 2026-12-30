// FUN_0c06a034 @ 0xc06a034  (thumb)

undefined4 FUN_0c06a034(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  undefined4 uStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  undefined *puStack_18;
  int iStack_14;
  
  puStack_20 = &UNK_0c0eb88d;
  puStack_1c = &UNK_0c0eb7e5;
  if (*(int *)(param_1 + 0x1c) == 0) {
    puStack_18 = &UNK_0c0e3ab9;
  }
  else {
    puStack_18 = &UNK_0c0e3ab9;
    if ((*(ushort *)(param_1 + 0x6c) & 0x100) != 0) {
      puStack_18 = &UNK_0c0e51cd;
    }
  }
  uStack_24 = 0;
  iStack_14 = param_1;
  FUN_0c069e40(param_1 + 4);
  uVar1 = FUN_0c068280(&uStack_24,param_2,param_3);
  FUN_0c069ed4(param_1 + 4);
  return uVar1;
}


