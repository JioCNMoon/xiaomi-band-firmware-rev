// FUN_0c0d3860 @ 0xc0d3860  (thumb)

undefined4 FUN_0c0d3860(undefined4 param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  int iStack_68;
  int iStack_64;
  undefined1 auStack_60 [8];
  undefined1 uStack_58;
  undefined1 auStack_40 [20];
  float fStack_2c;
  float fStack_28;
  
  iStack_68 = 0;
  iStack_64 = 0;
  uStack_70 = 0;
  uStack_6c = 0;
  CURL_SSLVERSION_TLSv1_2(param_1,0x2c75ca85,&iStack_68,&iStack_64);
  func_0x0c4349c0(auStack_40,0,0x30);
  iVar1 = iStack_64;
  fStack_28 = (float)(longlong)iStack_68;
  fStack_2c = (float)(longlong)iStack_64;
  func_0x0c4349c0(auStack_60,0,0x20);
  if (iVar1 == 0x50) {
    uStack_58 = 4;
  }
  else if (iVar1 < 0x51) {
    if (iVar1 == 0x1e) {
      uStack_58 = 1;
    }
    else {
      if (iVar1 != 0x3c) goto LAB_0c0d38be;
      uStack_58 = 2;
    }
  }
  else {
    if (iVar1 != 100) goto LAB_0c0d38be;
    uStack_58 = 8;
  }
  auStack_60[0] = 8;
  FUN_0c45c8b4(0x2c63c580,auStack_60,&uStack_70);
LAB_0c0d38be:
  uVar2 = FUN_0c486028(fStack_28);
  uVar3 = FUN_0c486028(fStack_2c);
  FUN_0c0d2228(0x2c63b884,(int)((ulonglong)uVar3 >> 0x20),(int)uVar2,(int)((ulonglong)uVar2 >> 0x20)
               ,uVar3);
  FUN_0c45c8b4(0x2c63c568,auStack_40,&uStack_6c);
  FUN_0c0d2228(0x2c63ba22);
  return 1;
}


