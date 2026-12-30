// FUN_0c0d25b4 @ 0xc0d25b4  (thumb)

bool FUN_0c0d25b4(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  bool bVar3;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined1 auStack_4c [60];
  
  uStack_50 = 0;
  func_0x0c4349c0(auStack_4c,0,0x3c);
  iVar1 = CURL_SSLVERSION_TLSv1_2(param_1,0x2c6e37ce,&uStack_54,&uStack_58,&uStack_5c);
  bVar3 = iVar1 == 3;
  if (!bVar3) {
    FUN_0c06b0e8(3,0x2c63b0c8,0x2c74f275,param_1);
  }
  FUN_0c06b0e8(6,0x2c63b0ee,0x2c74f275,uStack_54,uStack_58,uStack_5c);
  uVar2 = 0x2c7aa50d;
  if (bVar3) {
    uVar2 = 0x2c652c73;
  }
  FUN_0c068350(&uStack_50,0x40,0x2c63b116,uVar2,param_1);
  FUN_0c0d2228(&uStack_50);
  return bVar3;
}


