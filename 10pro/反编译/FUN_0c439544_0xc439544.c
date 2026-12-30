// FUN_0c439544 @ 0xc439544  (thumb)

void FUN_0c439544(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined *puStack_50;
  undefined *puStack_4c;
  undefined *puStack_48;
  undefined *puStack_44;
  undefined1 auStack_40 [20];
  int iStack_2c;
  
  FUN_0c130d20(6,0x2cb948fc,0x2cb93db8,0x2cd1e53c);
  iVar2 = iRam2010f4e0;
  if (iRam2010f4e0 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb9406c,0x2cd1e53c,0x2cb936dc);
    return;
  }
  FUN_0c130d20(6,0x2cb944c8,0x2cb93db8,0x2cd1e53c,iRam2010f30c);
  func_0x0c4c8240(iVar2,0);
  if (iRam2010f318 != 0) {
    func_0x0c4c8de8();
    iRam2010f318 = 0;
  }
  iRam2010f318 = FUN_0c9a0594(iVar2);
  FUN_0c9a141c(iRam2010f318,0x12);
  FUN_0c9a13dc(iRam2010f318,0);
  FUN_0c9a38b0(iRam2010f318,1);
  func_0x0c4c8980(auStack_40,0,0x20);
  puStack_50 = &UNK_0c4f7de5;
  puStack_4c = &UNK_0c4f7575;
  puStack_48 = &UNK_0c4f7521;
  puStack_44 = &UNK_0c4f6e79;
  if (iRam2010f31c != 0) {
    func_0x0c4c7aa8();
    iRam2010f31c = 0;
  }
  iRam2010f31c = func_0x0c4c7a40(0xb40);
  iVar3 = 0;
  do {
    iStack_2c = iRam2010f31c + iVar3;
    *(int *)(iRam2010f31c + iVar3) = iRam2010f30c;
    iRam2010f30c = iRam2010f30c + 1;
    iVar3 = iVar3 + 4;
    FUN_0c9a05b0(iRam2010f318,&puStack_50);
  } while (iVar3 != 0xb40);
  func_0x0c4c80e8(iRam2010f318,0x1a4);
  func_0x0c4c83f8(iRam2010f318,0);
  func_0x0c4c8ef0(iRam2010f318,0,9,0,0x23);
  FUN_0c9a3894(iRam2010f318,1);
  func_0x0c4c83f0(iRam2010f318,&UNK_0c4f71bd,0xb,0);
  if (cRam2010f308 == '\0') {
    FUN_0c9a0878();
  }
  else {
    FUN_0c9a0754(iRam2010f318);
    cRam2010f308 = '\0';
  }
  FUN_0c9a31d0(iRam2010f318,uRam2010f310,0);
  uVar1 = func_0x0c4c81e0(iVar2,0);
  chartDataSetsParse();
  func_0x0c4c8628(uVar1,0x12,0x1a4);
  func_0x0c4c83f8(uVar1,0);
  func_0x0c4c8960(uVar1,0x40000);
  func_0x0c4c8960(uVar1,0x20000);
  iVar2 = FUN_0c3fb834();
  if (iVar2 == 0) {
    func_0x0c4c9188(uVar1,1,0,0x41);
    return;
  }
  func_0x0c4c9188(uVar1,1,0x13e,0x41);
  return;
}


