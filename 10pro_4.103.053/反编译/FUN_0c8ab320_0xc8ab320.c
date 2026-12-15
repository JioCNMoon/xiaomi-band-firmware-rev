// FUN_0c8ab320 @ 0xc8ab320  (thumb)

void FUN_0c8ab320(undefined4 param_1,undefined **param_2,undefined **param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined *puStack_260;
  undefined8 *puStack_25c;
  undefined4 uStack_258;
  undefined *puStack_254;
  undefined4 *puStack_250;
  undefined4 uStack_24c;
  undefined8 auStack_248 [2];
  int iStack_238;
  undefined4 uStack_234;
  undefined1 uStack_228;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_120;
  int iStack_11c;
  undefined1 uStack_110;
  
  puStack_25c = (undefined8 *)0x0;
  uStack_258 = 0;
  puStack_260 = (undefined *)0x0;
  func_0x0c596e18(auStack_248,0,0x118);
  puStack_254 = (undefined *)0x0;
  puStack_250 = (undefined4 *)0x0;
  uStack_24c = 0;
  func_0x0c596e18(&uStack_130,0,0x118);
  if ((param_2 == (undefined **)0x0) || (*param_2 == (undefined *)0x0)) {
    FUN_0c870834(auStack_248);
    auStack_248[0] = 0xff00000000;
    iStack_238 = -0xee;
    cVar1 = func_0x0c596100(param_1,0,0x27);
    if (cVar1 == '\x01') {
      iStack_238 = -iStack_238;
    }
    puStack_25c = auStack_248;
    uStack_234 = 0;
    uStack_228 = 3;
    param_2 = &puStack_260;
    puStack_260 = &UNK_0c871fa5;
  }
  if ((param_3 == (undefined **)0x0) || (*param_3 == (undefined *)0x0)) {
    FUN_0c870834(&uStack_130);
    uStack_120 = 0;
    uStack_130 = 0xff;
    uStack_12c = 0;
    iStack_11c = FUN_0c8fcb48();
    cVar1 = func_0x0c596100(param_1,0,0x27);
    if (cVar1 == '\x01') {
      iStack_11c = -iStack_11c;
    }
    param_3 = &puStack_254;
    puStack_254 = &UNK_0c871fa5;
    puStack_250 = &uStack_130;
    uStack_110 = 3;
  }
  param_3[2] = (undefined *)0xc8ab009;
  iVar2 = FUN_0c8fcb48();
  iVar3 = FUN_0c8fcb58();
  if (iVar3 < iVar2) {
    iVar2 = FUN_0c8fcb48();
  }
  else {
    iVar2 = FUN_0c8fcb58();
  }
  func_0x0c5974b0(param_1,-iVar2);
  FUN_0c8ab210(param_1,param_2,param_3);
  return;
}


