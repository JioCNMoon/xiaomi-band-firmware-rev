// FUN_0c9939b0 @ 0xc9939b0  (thumb)

void FUN_0c9939b0(int param_1,undefined4 param_2)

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
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_c4;
  
  iVar2 = *(int *)(param_1 + 0x5c);
  iVar1 = *(int *)(param_1 + 0x48);
  iVar3 = *(int *)(param_1 + 0x4c);
  if (iVar2 != -1) {
    iVar1 = iVar1 + -1;
    if (iVar2 == iVar3) {
      return;
    }
    if (iVar2 < iVar3) {
      iVar3 = iVar3 + -1;
    }
  }
  if ((*(char *)(param_1 + 0x78) != '\0') && (*(char *)(param_1 + 0x58) != '\x01')) {
    iVar3 = (iVar1 - iVar3) + -1;
  }
  if (iVar3 != -0x80000000) {
    FUN_0c9937c8(param_1,param_2,0x40);
    iVar1 = *(int *)(param_1 + 0x34);
    iVar2 = func_0x0ca00e08(param_1,0x20000,0x48);
    iStack_e4 = iVar2;
    if (*(char *)(param_1 + 0x58) == '\x02') {
      FUN_0c9933c4(&iStack_e4,param_1);
      FUN_0c992e34(param_1,param_2,iStack_e4,uStack_e0,uStack_dc,uStack_d8,iVar1,iVar2,0x40,0xff);
      return;
    }
    FUN_0c993208(&iStack_104);
    iVar1 = iVar1 / 2;
    iStack_120 = iStack_100 - iVar1;
    iStack_11c = iStack_fc + iVar1;
    iStack_118 = iStack_f8 + iVar1;
    iStack_124 = iStack_104 - iVar1;
    if ((iStack_124 != iStack_11c) && (iStack_120 != iStack_118)) {
      func_0x0ca01350(&iStack_e4);
      func_0x0ca00798(param_1,0x20000,&iStack_e4);
      uStack_c4 = 0x40;
      func_0x0ca008b8(param_2,&iStack_e4,&iStack_124);
    }
    iVar2 = iVar2 / 2;
    iStack_114 = iStack_f4 - iVar2;
    iStack_10c = iStack_ec + iVar2;
    iStack_110 = iStack_f0 - iVar2;
    iStack_108 = iStack_e8 + iVar2;
    if ((iStack_114 != iStack_10c) && (iStack_110 != iStack_108)) {
      func_0x0ca01350(&iStack_e4);
      func_0x0ca00798(param_1,0x20000,&iStack_e4);
      uStack_c4 = 0xff;
      func_0x0ca008b8(param_2,&iStack_e4,&iStack_114);
    }
  }
  return;
}


