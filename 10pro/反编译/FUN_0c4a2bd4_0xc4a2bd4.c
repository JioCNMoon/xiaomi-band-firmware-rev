// FUN_0c4a2bd4 @ 0xc4a2bd4  (thumb)

void FUN_0c4a2bd4(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 in_r3;
  
  func_0x0c4c8ce8();
  func_0x0c4c9578();
  func_0x0c4c8de8();
  FUN_0c130d20(6,0x2cb88160,0x2cba5818,0x2cd25638,in_r3);
  if (iRam20112d60 != 0) {
    uRam20112d55 = 0;
    uRam20112d56 = 0;
    FUN_0c2ef550();
  }
  pcVar1 = (char *)FUN_0c4599b0();
  iVar2 = FUN_0c459b60();
  if ((iVar2 == 2) && (*pcVar1 == '\x02')) {
    FUN_0c130d20(6,0x2cbac970,0x2cba5818,0x2cd2519c);
    emoji_arr(2,0);
  }
  invalidate(0);
  func_0x0c4c91b0(uRam20112d90,1);
  func_0x0c4c8960(uRam20112d84,1);
  FUN_0c4a16ec(0);
  FUN_0c4a1d98(1);
  return;
}


