// FUN_0c1de7c4 @ 0xc1de7c4  (thumb)

void FUN_0c1de7c4(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  char cStack_29;
  undefined1 auStack_28 [8];
  undefined1 uStack_20;
  
  if ((param_2 < 0) || (-1 < param_3 << 0x1f)) {
    return;
  }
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


