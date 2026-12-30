// FUN_0c045370 @ 0xc045370  (thumb)

undefined4 FUN_0c045370(void)

{
  int iVar1;
  undefined4 uStack_14;
  
  uStack_14 = 0;
  iVar1 = clearExcept(0x2c5dab75,0x41);
  if (iVar1 < 0) {
    FUN_0c06b0e8(3,0x2c5dabd8,0x2c5dab75);
    uStack_14 = 0;
  }
  else {
    FUN_0c2fe1b4(iVar1,0xe01,&uStack_14);
    FUN_0c2fdba4(iVar1);
  }
  return uStack_14;
}


