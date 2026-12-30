// FUN_0c490df4 @ 0xc490df4  (thumb)

void FUN_0c490df4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_44;
  undefined *puStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  if (iRam20111f74 != 0) {
    func_0x0c4c8de8();
    iRam20111f74 = FUN_0c9a7244(uRam20111f60);
  }
  func_0x0c4c8960(uRam20111f68,1);
  func_0x0c4c91b0(iRam20111f74,1);
  uVar1 = defineProperties(iRam20111f74,0x200d2454);
  func_0x0c4c8980(auStack_3c,0,0x24);
  puStack_40 = &UNK_0c550db9;
  puStack_2c = &UNK_0c5510b5;
  iVar2 = FUN_0c3ff5c0();
  if (iVar2 == 0) {
    uVar3 = FUN_0c125c38(0x2cbaa014);
    FUN_0c40a2c4(uVar1,5,uVar3,0,&puStack_40,2);
  }
  else {
    uVar3 = FUN_0c125c38(0x2cba9ff4);
    FUN_0c40a2c4(uVar1,5,uVar3,0,&puStack_40,2);
  }
  if (iRam20111f6c == 0) {
    iRam20111f6c = lineNumber(uRam20111f68);
  }
  func_0x0c4c8ef0(iRam20111f6c,uRam20111f68,2,0,0xb5);
  if (*(int *)(iRam20111f6c + 0x44) != 0) {
    func_0x0c4c81b8(iRam20111f6c,0x3c00 / *(int *)(iRam20111f6c + 0x44));
  }
  func_0x0c4c9188(iRam20111f6c,9,0);
  if (iRam20111f70 == 0) {
    iRam20111f70 = func_0x0c4c8f30(uRam20111f68);
  }
  binary_parse_get_sprite(iRam20111f70,0);
  func_0x0c4c8628(iRam20111f70,0x144,0x200007d1);
  func_0x0c4c8830(iRam20111f70,2,0);
  iVar2 = iRam20111f70;
  uVar1 = FUN_0c125c38(0x2cbaa038);
  func_0x0c4c9490(iVar2,uVar1);
  FUN_0c3ff898(iRam20111f70,0x2010cef8,0xe5,0);
  uStack_44 = CONCAT13(uStack_44._3_1_,0xaa0000);
  uStack_44 = CONCAT22(uStack_44._2_2_,0xaaaa);
  func_0x0c4c8a70(iRam20111f70,uStack_44,0);
  func_0x0c4c8bf8(iRam20111f70,0);
  func_0x0c4c8ef0(iRam20111f70,iRam20111f6c,0xe,0,10);
  uRam20111f78 = func_0x0c4c81e0(uRam20111f60,0);
  chartDataSetsParse();
  func_0x0c4c8960(uRam20111f78,1);
  return;
}


