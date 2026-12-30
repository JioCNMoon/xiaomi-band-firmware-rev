// FUN_0c64efbc @ 0xc64efbc  (thumb)

undefined4 FUN_0c64efbc(uint param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((cRam20126a9c != '\0') && (iVar1 = FUN_0c646a88(), iVar1 != 0)) {
    if ((param_1 & bRam20126b28) == 0) {
      FUN_0c130d20(6,0x2cc15564,0x2cc10980,0x2cd4aee0,param_1);
      if ((cRam20126a9c != '\0') && (iVar1 = FUN_0c64b194(), iVar1 != 0)) {
        uVar2 = FUN_0c64b180();
        FUN_0c130d20(6,0x2cc15550,0x2cc10980,0x2cd4af00,uRam20126b2c);
        FUN_0c2f125c(uVar2,uRam20126b2c);
      }
      uVar3 = (uint)bRam20126b28;
      bRam20126b28 = (byte)(uVar3 & 0x8f);
      FUN_0c64ed94(param_1 | uVar3 & 0x8f);
      return 0;
    }
    if (param_1 == 0x10) {
      uVar2 = 60000;
    }
    else {
      if (param_1 != 0x20) {
        return 0;
      }
      uVar2 = 300000;
    }
    FUN_0c223b84(0x20126aa0,&UNK_0c70f091,uVar2,0,0,0);
  }
  return 0;
}


