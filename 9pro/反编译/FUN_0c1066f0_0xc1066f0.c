// FUN_0c1066f0 @ 0xc1066f0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c1066f0(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  int iStack_244;
  undefined *puStack_240;
  undefined4 *puStack_23c;
  undefined4 uStack_238;
  int iStack_234;
  undefined4 auStack_230 [2];
  undefined1 auStack_228 [528];
  
  uVar1 = FUN_0c0fff1c(param_1,2);
  FUN_0c0ffec8(param_1,1,6);
  FUN_0c0ffd16(param_1,1);
  auStack_230[0] = 0;
  if (*(char *)(*(int *)(param_1 + 0xc) + -8) == 'F') {
    iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0xc) + -0x10) + 0xc);
    puStack_240 = &UNK_0c1866c5;
    iStack_234 = 0;
    iStack_244 = param_1;
    puStack_23c = auStack_230;
    uStack_238 = uVar1;
    iStack_234 = FUN_0c1066c4(param_1,0x2c64adb0,4);
    FUN_0c10565c(&iStack_244,0x54);
    FUN_0c10565c(&iStack_244,0);
    reminder_register_delay(&iStack_244,0x2c64add6,6);
    FUN_0c10565c(&iStack_244,4);
    FUN_0c10565c(&iStack_244,8);
    FUN_0c10565c(&iStack_244,8);
    uStack_250 = 0x5678;
    uStack_24c = 0;
    reminder_register_delay(&iStack_244,&uStack_250,8);
    uStack_250 = 0;
    uStack_24c = _FUN_0c1067f4;
    reminder_register_delay(&iStack_244,&uStack_250,8);
    FUN_0c10565c(&iStack_244,*(undefined4 *)(iVar2 + 0xc));
    init_data_holidays(&iStack_244,iVar2,0);
    if (iStack_234 == 0) {
      FUN_0c0ffd6e(auStack_228);
      return 1;
    }
  }
  uVar1 = FUN_0c100968(param_1,0x2c64bb41);
  return uVar1;
}


