// FUN_0c8822d4 @ 0xc8822d4  (thumb)

void FUN_0c8822d4(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_124;
  int iStack_120;
  int iStack_11c;
  int iStack_118;
  int iStack_114;
  int iStack_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int iStack_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  int iStack_f0;
  int iStack_ec;
  int iStack_e8;
  undefined8 auStack_e4 [4];
  undefined1 uStack_c4;
  
  iVar2 = *(int *)(param_1 + 0x70);
  iVar1 = *(int *)(param_1 + 0x5c);
  iVar3 = *(int *)(param_1 + 0x60);
  if (iVar2 != -1) {
    iVar1 = iVar1 + -1;
    if (iVar2 == iVar3) {
      return;
    }
    if (iVar2 < iVar3) {
      iVar3 = iVar3 + -1;
    }
  }
  if ((*(char *)(param_1 + 0x8c) != '\0') && ((*(byte *)(param_1 + 0x6c) & 0xfd) != 1)) {
    iVar3 = (iVar1 - iVar3) + -1;
  }
  if (iVar3 != -0x80000000) {
    FUN_0c881d28(param_1,param_2,0x40);
    iVar1 = *(int *)(param_1 + 0x40);
    iVar2 = *(int *)(param_1 + 0x44);
    if (*(char *)(param_1 + 0x6c) == '\x02') {
      auStack_e4[0] = FUN_0c882150(param_1);
      FUN_0c8815ac(param_1,param_2,iVar1,iVar2,0x40,0xff);
      return;
    }
    FUN_0c880e44(&iStack_104,param_1);
    iVar1 = iVar1 / 2;
    iStack_118 = iStack_f8 + iVar1 + -1;
    iStack_120 = iStack_100 - iVar1;
    iStack_11c = iStack_fc + iVar1 + -1;
    iStack_124 = iStack_104 - iVar1;
    if ((iStack_124 != iStack_11c) && (iStack_120 != iStack_118)) {
      func_0x0c597368(auStack_e4);
      func_0x0c596640(param_1,0x20000,auStack_e4);
      uStack_c4 = 0x40;
      func_0x0c595d90(param_2,auStack_e4,&iStack_124);
    }
    iVar2 = iVar2 / 2;
    iStack_114 = iStack_f4 - iVar2;
    iStack_110 = iStack_f0 - iVar2;
    iStack_10c = iStack_ec + iVar2 + -1;
    iStack_108 = iStack_e8 + iVar2 + -1;
    if ((iStack_114 != iStack_10c) && (iStack_110 != iStack_108)) {
      func_0x0c597368(auStack_e4);
      func_0x0c596640(param_1,0x20000,auStack_e4);
      uStack_c4 = 0xff;
      func_0x0c595d90(param_2,auStack_e4,&iStack_114);
    }
  }
  return;
}


