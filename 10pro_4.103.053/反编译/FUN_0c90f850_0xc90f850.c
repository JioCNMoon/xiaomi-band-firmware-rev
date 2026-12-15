// FUN_0c90f850 @ 0xc90f850  (thumb)

void FUN_0c90f850(int param_1)

{
  int iVar1;
  int iStack_88;
  undefined *puStack_84;
  undefined4 uStack_78;
  undefined4 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  iVar1 = norflash_calib_seq_pattern_valid_4();
  if (iVar1 == 2) {
    iStack_88 = param_1;
    if ((*(char *)(param_1 + 0x70) == '\x01') && ((*(byte *)(param_1 + 0x71) & 0xfd) == 1)) {
      uRam2011a950 = 1;
      func_0x0c595d30(&iStack_88);
      uStack_5c = 0xcf000000;
      uStack_54 = 0x140;
      puStack_84 = &UNK_0c9105c1;
      uStack_60 = 0;
      uStack_58 = 0x43a00000;
      uStack_78 = 0xc90f711;
      func_0x0c597680(&iStack_88);
    }
    else if (*(short *)(param_1 + 0x70) == 1) {
      func_0x0c595d30(&iStack_88);
      puStack_84 = &UNK_0c910111;
      uStack_60 = 0;
      uStack_5c = 0xcf000000;
      uStack_58 = 0x432a0000;
      uStack_54 = 0xaa;
      func_0x0c597680(&iStack_88);
    }
    else {
      func_0x0c595d30(&iStack_88);
      uStack_5c = 0xcf000000;
      uStack_54 = 200;
      puStack_84 = (undefined *)0xc90f55d;
      uStack_60 = 0xc2c80000;
      uStack_58 = 0;
      uStack_68 = 0x1c05e611;
      func_0x0c597680(&iStack_88);
    }
    FUN_0c8daab8(0x2ccda0b0);
  }
  else {
    func_0x0c5970e8(param_1,0);
  }
  iVar1 = *(int *)(param_1 + 100);
  if (iVar1 != -1) {
    iRam2011a958 = param_1;
    FUN_0c280bc0(0x2011a958,&UNK_0c90fa6d,iVar1,0,iVar1,0);
  }
  return;
}


