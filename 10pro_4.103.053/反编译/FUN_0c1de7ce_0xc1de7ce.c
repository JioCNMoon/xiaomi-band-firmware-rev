// FUN_0c1de7ce @ 0xc1de7ce  (thumb)

void FUN_0c1de7ce(undefined4 *param_1)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char cStack_29;
  undefined1 auStack_28 [8];
  undefined1 uStack_20;
  
  uVar2 = *param_1;
  cStack_29 = '\0';
  FUN_0c287638(uVar2,&cStack_29);
  if ((cStack_29 != '\0') &&
     (uVar3 = (uint)uRam2cd80e54, uVar1 = FUN_0c28759c(uVar2,auStack_28,uVar3), uVar1 == uVar3)) {
    uRam200fe26e = uStack_20;
    FUN_0ca4ef40(6,0,0x2cbcd4b4,0x2cbcb8a4,0x2cbc8e0c,0x2cd78758,uStack_20);
    FUN_0cabb650();
    return;
  }
  return;
}


