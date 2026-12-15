// FUN_0c777f78 @ 0xc777f78  (thumb)

undefined4 FUN_0c777f78(void)

{
  int iVar1;
  undefined4 uVar2;
  uint auStack_10 [2];
  
  iVar1 = FUN_0c8fff2c();
  if (iVar1 == 1) {
    FUN_0c9005fc(auStack_10,0xd);
    if ((auStack_10[0] & 0x10000) == 0) {
      uVar2 = 2;
    }
    else {
      uVar2 = 1;
    }
    return uVar2;
  }
  if (iVar1 == 2) {
    uVar2 = 3;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


