// deepcopy_literal @ 0xc5c41a0  (thumb)

void deepcopy_literal(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined *puStack_28;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  if (((param_1[4] ^ param_1[5]) & 7) != 0) {
    FUN_0ca4ef40(6,0,0x2cc3a4f0,0x2cc3a494,param_1[4],param_1[5]);
    uVar2 = param_1[5];
    uStack_20 = ~uVar2 & 7;
    if (((param_1[4] ^ uVar2) & 7) != 0) {
      param_1[4] = uVar2;
      puStack_24 = param_1;
      if (uStack_20 == 0) {
        puStack_28 = &UNK_0c5c467d;
        FUN_0c560f54(param_1 + 1,0x2cd93e0c,&puStack_28,0x19,400000,0);
        return;
      }
      puStack_28 = &UNK_0c5c467d;
      uStack_20 = 0;
      FUN_0c560f8c(param_1 + 1,0x2cd93e0c,&puStack_28,0x19,0);
      *(undefined1 *)(param_1 + 10) = 0;
      puStack_28 = (undefined *)0x0;
      puStack_24 = (undefined4 *)0x0;
      uStack_20 = 0;
      uStack_1c = 0;
      FUN_0ca61a5c(2,&puStack_28);
      param_1[9] = puStack_28;
      *(undefined1 *)param_1[6] = 0;
      uStack_4 = 0x2cc3a494;
      iVar1 = FUN_0ca4efc4();
      if (iVar1 != 0) {
        puStack_24 = &uStack_4;
        FUN_0c9fbb04(6,0,0x2cc3a508,&puStack_24);
      }
      return;
    }
  }
  return;
}


