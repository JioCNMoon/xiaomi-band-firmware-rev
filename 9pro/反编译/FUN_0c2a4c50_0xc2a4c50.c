// FUN_0c2a4c50 @ 0xc2a4c50  (thumb)

void FUN_0c2a4c50(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) == uRam200c8b68) {
    uVar2 = *param_1;
    uVar1 = FUN_0c1bae32(uVar2,0);
    func_0x0c4349c0(&uStack_5c,0,0x4c);
    FUN_0c1d9218(&uStack_5c);
    uStack_34 = 0x80;
    uStack_30 = 300;
    puStack_58 = &UNK_0c3237ad;
    puStack_40 = &UNK_0c258359;
    uStack_5c = uVar2;
    uStack_3c = uVar1;
    uStack_38 = uVar1;
    FUN_0c1dbb58(&uStack_5c);
  }
  return;
}


