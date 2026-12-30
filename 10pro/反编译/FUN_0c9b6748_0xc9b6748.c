// FUN_0c9b6748 @ 0xc9b6748  (thumb)

void FUN_0c9b6748(undefined4 param_1,undefined **param_2,undefined **param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined *puStack_a0;
  undefined8 *puStack_9c;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined4 *puStack_90;
  undefined4 uStack_8c;
  undefined8 auStack_88 [2];
  int iStack_78;
  undefined4 uStack_74;
  undefined1 uStack_68;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_40;
  int iStack_3c;
  undefined1 uStack_30;
  
  puStack_9c = (undefined8 *)0x0;
  uStack_98 = 0;
  puStack_a0 = (undefined *)0x0;
  func_0x0ca00c08(auStack_88,0,0x38);
  puStack_94 = (undefined *)0x0;
  puStack_90 = (undefined4 *)0x0;
  uStack_8c = 0;
  func_0x0ca00c08(&uStack_50,0,0x38);
  if ((param_2 == (undefined **)0x0) || (*param_2 == (undefined *)0x0)) {
    FUN_0c985608(auStack_88);
    auStack_88[0] = 0xff00000000;
    iStack_78 = -0xee;
    cVar1 = func_0x0ca00e08(param_1,0,0x27);
    if (cVar1 == '\x01') {
      iStack_78 = -iStack_78;
    }
    puStack_9c = auStack_88;
    uStack_74 = 0;
    param_2 = &puStack_a0;
    uStack_68 = 3;
    puStack_a0 = &UNK_0ca4636d;
  }
  if ((param_3 == (undefined **)0x0) || (*param_3 == (undefined *)0x0)) {
    FUN_0c985608(&uStack_50);
    uStack_40 = 0;
    uStack_50 = 0xff;
    uStack_4c = 0;
    iStack_3c = FUN_0c404d00();
    cVar1 = func_0x0ca00e08(param_1,0,0x27);
    if (cVar1 == '\x01') {
      iStack_3c = -iStack_3c;
    }
    puStack_90 = &uStack_50;
    puStack_94 = &UNK_0ca4636d;
    param_3 = &puStack_94;
    uStack_30 = 3;
  }
  param_3[2] = &UNK_0ca76331;
  iVar2 = FUN_0c404d00();
  iVar3 = FUN_0c404d10();
  if (iVar3 < iVar2) {
    iVar2 = FUN_0c404d00();
  }
  else {
    iVar2 = FUN_0c404d10();
  }
  func_0x0ca00d20(param_1,-iVar2);
  FUN_0c9b65a4(param_1,param_2,param_3);
  return;
}


