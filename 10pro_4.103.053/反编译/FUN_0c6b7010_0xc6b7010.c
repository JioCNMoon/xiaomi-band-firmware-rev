// FUN_0c6b7010 @ 0xc6b7010  (thumb)

void FUN_0c6b7010(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  undefined *puStack_68;
  undefined4 uStack_64;
  undefined *puStack_60;
  undefined *puStack_5c;
  undefined1 auStack_58 [24];
  uint uStack_40;
  
  func_0x0c596e18(auStack_58,0,0x40);
  uStack_40 = (uint)bRam20108d45;
  puStack_68 = &UNK_0c6b7d39;
  uStack_64 = 0xc6b6fd5;
  puStack_60 = &UNK_0c6b7e31;
  uVar2 = 0;
  puStack_5c = &UNK_0c6b8391;
  if (uStack_40 == 0) {
    uStack_64 = 0xc6b6f11;
    puStack_60 = (undefined *)0xc6b6f65;
    puStack_68 = &UNK_0c6b80b9;
    puStack_5c = (undefined *)uStack_40;
    FUN_0c894748(param_1,&puStack_68);
    FUN_0c894cf0(param_1);
    return;
  }
  do {
    if ((iRam20108d4c == 0) || (7 < (int)uVar2)) {
      uStack_40 = 0xffffff00;
    }
    else {
      uStack_40 = *(int *)(iRam20108d4c + uVar2 * 0x14 + 0x10) << 8;
    }
    uStack_40 = uStack_40 | uVar2;
    uVar1 = FUN_0c894748(param_1,&puStack_68);
    FUN_0c899fe8(uVar1,0);
    uVar2 = uVar2 + 1;
  } while ((int)uVar2 < (int)(uint)bRam20108d45);
  FUN_0c899f3c(param_1,8);
  FUN_0c894cf0(param_1);
  return;
}


