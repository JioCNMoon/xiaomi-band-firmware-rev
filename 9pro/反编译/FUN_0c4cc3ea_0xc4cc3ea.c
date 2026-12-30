// FUN_0c4cc3ea @ 0xc4cc3ea  (thumb)

int FUN_0c4cc3ea(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = FUN_0c4cd3f8(param_2);
  if (iVar4 != 0xb) {
    return iVar4;
  }
  iVar2 = *(int *)(iRam200aef44 + 4);
  iVar4 = iRam200aef44;
  while( true ) {
    iVar1 = iVar2;
    if (iVar4 == 0x200aef40) {
      return -1;
    }
    iVar4 = *(int *)(iVar4 + 0xc);
    if (*(short *)(iVar4 + 6) == *(short *)(param_4 + 0xe)) break;
    iVar2 = *(int *)(iVar1 + 4);
    iVar4 = iVar1;
  }
  if (*(char *)(iVar4 + 0x2d) == '\0') {
    iVar4 = FUN_0c4ca1c8(0x2c7b13ec);
    if (iVar4 != 0) {
      draw_alipay_select_list(0x2c7b1b90);
      return 0;
    }
  }
  else if (param_3 == 0) {
    if (*(char *)(iVar4 + 0x14) == '\0') {
      FUN_0c4ca5d8(iVar4);
      return 0;
    }
    FUN_0c4cae8c();
    iVar4 = 0;
  }
  else {
    uVar3 = FUN_0c4ca1c8(0x2c7b13ec);
    if (2 < uVar3) {
      draw_alipay_select_list(0x2c7b1bc0,param_3);
    }
    FUN_0c4cae8c(iVar4);
    iVar4 = 0;
  }
  return iVar4;
}


