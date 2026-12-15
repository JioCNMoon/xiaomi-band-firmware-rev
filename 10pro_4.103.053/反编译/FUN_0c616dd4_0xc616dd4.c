// FUN_0c616dd4 @ 0xc616dd4  (thumb)

bool FUN_0c616dd4(void)

{
  int iVar1;
  bool bVar2;
  undefined4 uStack_10;
  int aiStack_c [2];
  
  aiStack_c[0] = 0;
  uStack_10 = 4;
  iVar1 = FUN_0cb367d8(0xf,aiStack_c,&uStack_10);
  if (iVar1 == 0) {
    FUN_0cb2a138(0x2cd153b0,0x2cbbff2c,0x2cd13724,0x2ce92a8c,0x835,aiStack_c[0]);
    bVar2 = aiStack_c[0] == 1;
  }
  else {
    FUN_0cb21144(0);
    bVar2 = false;
  }
  return bVar2;
}


