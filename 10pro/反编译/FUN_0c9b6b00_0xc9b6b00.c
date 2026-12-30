// FUN_0c9b6b00 @ 0xc9b6b00  (thumb)

void FUN_0c9b6b00(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_3c;
  int iStack_38;
  undefined *puStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined *puStack_24;
  undefined *puStack_20;
  ushort uStack_1c;
  
  func_0x0ca008a0();
  uVar1 = func_0x0ca00b18();
  uStack_3c = uStack_3c & 0xff000000;
  func_0x0ca000a0(uVar1,uStack_3c);
  func_0x0ca008a0();
  uVar1 = func_0x0ca003c8();
  func_0x0ca00540(uVar1,0x10);
  func_0x0ca008a0();
  uVar1 = func_0x0ca00218();
  func_0x0ca00540(uVar1,0x10);
  if (iRam2013fe30 == 0) {
    iStack_38 = iRam2013fe30;
    puStack_34 = &UNK_0ca76a49;
    uStack_1c = uStack_1c & 0xfc00 | 0x301;
    puStack_20 = &UNK_0ca6cf89;
    puStack_28 = &UNK_0ca6d02d;
    puStack_24 = &UNK_0ca6cf4d;
    puStack_30 = &UNK_0ca6cdf9;
    puStack_2c = &UNK_0ca6cef5;
    func_0x0ca008a0();
    uVar1 = func_0x0ca00b18();
    iVar2 = FUN_0c9b50e8(uVar1,&iStack_38);
    iRam2013fe30 = iVar2;
    uVar1 = FUN_0c404d00();
    uVar3 = FUN_0c404d10();
    func_0x0ca003b0(iVar2,uVar1,uVar3);
    FUN_0c404acc();
  }
  else {
    FUN_0c404acc();
  }
  if (iRam2013fe34 == 0) {
    func_0x0ca008a0();
    uVar1 = func_0x0ca00218();
    iVar2 = FUN_0c9b50e8(uVar1,0x200eb7e0);
    iRam2013fe34 = iVar2;
    uVar1 = FUN_0c404d00();
    func_0x0ca01140(iVar2,uVar1);
  }
  if (iRam2013fe38 == 0) {
    func_0x0ca008a0();
    uVar1 = func_0x0ca003c8();
    iVar2 = FUN_0c9b50e8(uVar1,0x200eb7e0);
    iRam2013fe38 = iVar2;
    uVar1 = FUN_0c404d00();
    func_0x0ca01140(iVar2,uVar1);
  }
  if (iRam2013fe44 == 0) {
    func_0x0ca008a0();
    uVar1 = func_0x0ca003c8();
    iVar2 = FUN_0c9b50e8(uVar1,0x200eb7e0);
    iRam2013fe44 = iVar2;
    uVar1 = FUN_0c404d00();
    func_0x0ca01140(iVar2,uVar1);
  }
  func_0x0ca008a0();
  uVar1 = func_0x0ca003c8();
  func_0x0ca002d0(uVar1,&UNK_0ca76aa5,0xd,0);
  func_0x0ca008a0();
  uVar1 = func_0x0ca00218();
  func_0x0ca002d0(uVar1,&UNK_0ca76aa5,0xd,0);
  func_0x0ca008a0();
  uVar1 = func_0x0ca00b18();
  func_0x0ca002d0(uVar1,&UNK_0ca76aa5,0xd,0);
  if (iRam2013fe48 == 0) {
    func_0x0ca008a0();
    uVar1 = func_0x0ca003c8();
    iRam2013fe48 = func_0x0ca01348(uVar1,0);
    func_0x0ca00200();
    func_0x0ca00540(iRam2013fe48,0xffffff);
    FUN_0c404ce0(iRam2013fe48);
    iVar2 = iRam2013fe48;
    uVar1 = FUN_0c404d00();
    uVar3 = FUN_0c404d10();
    func_0x0ca003b0(iVar2,uVar1,uVar3);
    func_0x0ca000c0(iRam2013fe48,1);
  }
  if (iRam2013fe2c == 0) {
    func_0x0ca008a0();
    func_0x0ca003c8();
    iRam2013fe2c = FUN_0c9b5d70();
    func_0x0ca003b0(iRam2013fe2c,0,0);
    FUN_0c9b5d8c(iRam2013fe2c,3);
  }
  if (iRam2013fe3c != 0) {
    return;
  }
  func_0x0ca008a0();
  uVar1 = func_0x0ca003c8();
  iRam2013fe3c = FUN_0c9b50e8(uVar1,0x200eb7e0);
  func_0x0ca000c0(iRam2013fe3c,1);
  func_0x0ca008a0();
  uVar1 = func_0x0ca003c8();
  func_0x0ca002d0(uVar1,&UNK_0ca76a59,0x25,0);
  return;
}


