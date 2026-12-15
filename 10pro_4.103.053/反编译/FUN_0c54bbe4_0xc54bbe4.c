// FUN_0c54bbe4 @ 0xc54bbe4  (thumb)

undefined4 FUN_0c54bbe4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  char acStack_180 [96];
  undefined1 auStack_120 [256];
  
  func_0x0c596e18(acStack_180,0,0x60);
  FUN_0ca45dd0(*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),auStack_1a0);
  FUN_0ca52f8c(auStack_1a0,auStack_120);
  FUN_0ca4f288(auStack_190,0x10,0x2cc2ea6c,auStack_120);
  FUN_0ca46938(auStack_120,0x100,0x2cc2ea90,0x2cc2ea7c,param_2);
  FUN_0ca46938(param_3,param_4,0x2cc2eaf8,auStack_120,auStack_190);
  iVar1 = FUN_0ca53f70(param_3,0);
  if (iVar1 != 0) {
    iVar1 = FUN_0ca3e3b0(auStack_120);
    if (iVar1 == 0) {
      return 0;
    }
    while (iVar2 = norflash_calib_magic_word_valid_2(iVar1), iVar2 != 0) {
      while (((iVar3 = iVar2 + 1, *(char *)(iVar2 + 1) != '.' &&
              (iVar2 = FUN_0ca4ea60(iVar3,0x2cbd6458), iVar2 != 0)) &&
             (iVar2 = func_0x0c597140(iVar3,acStack_180), 0 < iVar2))) {
        FUN_0ca4ecfc(acStack_180,iVar3,0x60);
        iVar2 = norflash_calib_magic_word_valid_2(iVar1);
        if (iVar2 == 0) goto LAB_0c54bcb2;
      }
    }
LAB_0c54bcb2:
    FUN_0ca3e3ec(iVar1);
    if (acStack_180[0] == '\0') {
      return 0;
    }
    iVar1 = func_0x0c597140(acStack_180,auStack_190);
    if (0 < iVar1) {
      return 0xfffffffe;
    }
    FUN_0ca46938(param_3,param_4,0x2cc2c19c,auStack_120,acStack_180);
  }
  return 1;
}


