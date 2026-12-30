// FUN_0c2a36c8 @ 0xc2a36c8  (thumb)

void FUN_0c2a36c8(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uStack_5c;
  undefined *puStack_58;
  undefined *puStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  
  if ((*(byte *)(param_1 + 2) & 0x7f) == uRam200c8b68) {
    uVar1 = *param_1;
    FUN_0c1bba44(uVar1,2);
    func_0x0c4349c0(&uStack_5c,0,0x4c);
    FUN_0c1d9218(&uStack_5c);
    uStack_3c = 0;
    uStack_38 = 0;
    uStack_34 = 0xff;
    uStack_30 = 300;
    puStack_58 = &UNK_0c3233cf;
    puStack_40 = &UNK_0c258359;
    uStack_5c = uVar1;
    FUN_0c1dbb58(&uStack_5c);
  }
  return;
}


