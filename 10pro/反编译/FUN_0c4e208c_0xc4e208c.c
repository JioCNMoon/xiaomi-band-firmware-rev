// FUN_0c4e208c @ 0xc4e208c  (thumb)

void FUN_0c4e208c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uStack_78;
  undefined4 uStack_6c;
  int iStack_68;
  undefined1 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined1 uStack_58;
  
  if (param_2 == 0) {
    FUN_0c130d20(3,0x2cb90a10,0x2cbb0238,0x2cd2ab2c);
    return;
  }
  iVar1 = async_complete_screen_state_change(0xdb0,1);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbb0340,0x2cbb0238,0x2cd2ab2c);
    return;
  }
  *(int *)(param_1 + 0x3c) = iVar1;
  func_0x0c4c8db0(iVar1,param_3,0x50);
  iVar2 = FUN_0c4cde84(*(undefined4 *)(param_3 + 0x10));
  *(int *)(iVar1 + 0x50) = iVar2;
  if (iVar2 == 0) {
    FUN_0c130d20(4,0x2cbbad68,0x2cb7aa24,0x2cd2ab2c);
    return;
  }
  iVar2 = FUN_0c3ff4a4();
  if ((iVar2 == 0) || (iVar2 = *(int *)(*(int *)(iVar1 + 0x50) + 8), iVar2 == 0x32b)) {
    FUN_0c4e08e8(param_3,iVar1 + 0x54);
    FUN_0c4e09d8(param_3,iVar1 + 0x2ac);
    uRam20114c10 = 3;
    uRam20114c14 = FUN_0c9e5078(0x2cd464dc,0,&UNK_0c5a240d);
  }
  else if (iVar2 == 1) {
    func_0x0c4c8980(&uStack_78,0,0x50);
    uStack_6c = 0x163;
    uStack_60 = 0x6719b04b;
    uStack_58 = 2;
    uStack_5c = 0x9082016;
    uStack_64 = 1;
    iStack_68 = iVar2;
    func_0x0c4c8db0(iVar1,&uStack_78,0x50);
    uVar4 = FUN_0c4cde84(1);
    *(undefined4 *)(iVar1 + 0x50) = uVar4;
    FUN_0c4e08e8(&uStack_78,iVar1 + 0x54);
    FUN_0c4e09d8(&uStack_78,iVar1 + 0x2ac);
  }
  else {
    uStack_78 = FUN_0c131664(0);
    iVar2 = (int)uStack_78;
    iVar3 = 0x15180;
    FUN_0c67e758();
    *(int *)(iVar1 + 0x56) = (iVar2 + -0xdc50) - iVar3;
    iVar2 = FUN_0c134990(&uStack_78);
    *(undefined2 *)(iVar1 + 0x5e) = 0xd20;
    *(undefined2 *)(iVar1 + 0x54) = 1;
    *(undefined2 *)(iVar1 + 0x60) = 0;
    *(int *)(iVar1 + 0x5a) = *(int *)(iVar1 + 0x56) + 0xd20;
    *(int *)(iVar1 + 0x18) = *(int *)(iVar2 + 0x24) + *(int *)(iVar1 + 0x56);
    uVar4 = *(undefined4 *)(iVar2 + 0x24);
    *(undefined2 *)(iVar1 + 0x66) = 0x24c;
    *(undefined4 *)(iVar1 + 0x74) = 0x3f9c;
    *(undefined1 *)(iVar1 + 0xa5) = 0x90;
    *(undefined1 *)(iVar1 + 0xa1) = 0x7b;
    *(undefined1 *)(iVar1 + 0x9d) = 0xe8;
    *(undefined1 *)(iVar1 + 0x99) = 0xe1;
    *(char *)(iVar1 + 0x1d) = (char)uVar4;
    *(undefined2 *)(iVar1 + 0x62) = 0x2597;
    *(undefined1 *)(iVar1 + 0xd1) = 0x5d;
    *(undefined2 *)(iVar1 + 100) = 0;
    *(undefined1 *)(iVar1 + 0xd2) = 1;
    *(undefined1 *)(iVar1 + 0xd3) = 0;
    *(undefined1 *)(iVar1 + 0xd4) = 0;
    *(undefined1 *)(iVar1 + 0xa6) = 1;
    *(undefined1 *)(iVar1 + 0xa2) = 1;
    *(undefined1 *)(iVar1 + 0xa7) = 0;
    *(undefined1 *)(iVar1 + 0xa8) = 0;
    *(undefined1 *)(iVar1 + 0xa3) = 0;
    *(undefined1 *)(iVar1 + 0xa4) = 0;
    *(undefined1 *)(iVar1 + 0x9e) = 2;
    *(undefined1 *)(iVar1 + 0x9f) = 0;
    *(undefined1 *)(iVar1 + 0xa0) = 0;
    *(undefined1 *)(iVar1 + 0x95) = 0x8c;
    *(undefined1 *)(iVar1 + 0xed) = 5;
    *(undefined1 *)(iVar1 + 0xe3) = 0xe;
    *(undefined1 *)(iVar1 + 0xf3) = 0x14;
    *(undefined1 *)(iVar1 + 0x80) = 0x6c;
    *(undefined1 *)(iVar1 + 0x253) = 0x11;
    *(undefined2 *)(iVar1 + 0x156) = 0xc;
    *(undefined2 *)(iVar1 + 0x152) = 0x2e;
    *(undefined2 *)(iVar1 + 0x136) = 0x24;
    *(undefined1 *)(iVar1 + 0xe1) = 0x26;
    *(undefined4 *)(iVar1 + 0xd9) = 0x3fb33333;
    *(undefined2 *)(iVar1 + 0x146) = 0x26;
    *(undefined4 *)(iVar1 + 0xe5) = 0x3f000000;
    *(undefined1 *)(iVar1 + 0x9a) = 0;
    *(undefined4 *)(iVar1 + 0x7c) = 0x8b7d0122;
    *(undefined1 *)(iVar1 + 0x9b) = 0;
    *(undefined1 *)(iVar1 + 0x9c) = 0;
    *(undefined1 *)(iVar1 + 0x242) = 2;
    *(undefined2 *)(iVar1 + 0x13a) = 0x37;
    *(undefined1 *)(iVar1 + 0x96) = 0;
    *(undefined1 *)(iVar1 + 0x97) = 0;
    *(undefined1 *)(iVar1 + 0x98) = 0;
    *(undefined1 *)(iVar1 + 0xee) = 0;
    *(undefined1 *)(iVar1 + 0xe4) = 0;
    *(undefined1 *)(iVar1 + 0xf4) = 0;
    *(undefined1 *)(iVar1 + 0xf5) = 0;
    *(undefined1 *)(iVar1 + 0xf6) = 0;
    *(undefined1 *)(iVar1 + 0x254) = 0;
    *(undefined2 *)(iVar1 + 0x154) = 0;
    *(undefined2 *)(iVar1 + 0x148) = 0;
    *(undefined2 *)(iVar1 + 0x138) = 0;
    *(undefined4 *)(iVar1 + 0x243) = 0xf000c;
    *(undefined4 *)(iVar1 + 0x247) = 0xc000e;
    *(undefined4 *)(iVar1 + 0x24b) = 0xc000d;
    *(undefined2 *)(iVar1 + 0x13c) = 0;
    *(undefined4 *)(iVar1 + 0x24f) = 0x10000f;
    *(undefined2 *)(iVar1 + 0x13e) = 0x17;
    *(undefined4 *)(iVar1 + 0x142) = 0x41600000;
    *(undefined4 *)(iVar1 + 0x68) = 0x1a;
    *(undefined4 *)(iVar1 + 0x6c) = 0x26;
    *(undefined2 *)(iVar1 + 0x78) = 0x17;
    *(undefined1 *)(iVar1 + 0xcd) = 0x12;
    *(undefined2 *)(iVar1 + 0x140) = 0;
    *(undefined1 *)(iVar1 + 0xce) = 0;
    *(undefined1 *)(iVar1 + 0xcf) = 0;
    *(undefined1 *)(iVar1 + 0xd0) = 0;
    FUN_0c4e09d8(param_3,iVar1 + 0x2ac);
  }
  uRam20114c18 = 0;
  if (cRam200d5e38 != '\0') {
    FUN_0c4eda50(param_2);
    return;
  }
  uRam20114c18 = 1;
  FUN_0c4ed77c(param_2,iVar1);
  return;
}


