// FUN_0c281ad8 @ 0xc281ad8  (thumb)

void FUN_0c281ad8(int param_1)

{
  int iVar1;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined4 uStack_50;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if (iRam200cdcc4 != 0) {
    FUN_0c1d8698();
    iRam200cdcc4 = 0;
  }
  uRam200cde9c = 0;
  if ((param_1 != 0) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) {
    FUN_0c1bbaba(iVar1,8);
    FUN_0c1c11e4(iVar1,&UNK_0c301ad9);
  }
  FUN_0c1d9218(&uStack_5c);
  uStack_5c = uRam200ce67c;
  uStack_3c = 0;
  uStack_38 = 0;
  uStack_34 = 10;
  puStack_58 = &UNK_0c3026d1;
  uStack_50 = 0xc3028e5;
  uStack_30 = 300;
  FUN_0c1dbb58(&uStack_5c);
  return;
}


