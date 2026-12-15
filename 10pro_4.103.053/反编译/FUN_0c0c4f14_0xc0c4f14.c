// FUN_0c0c4f14 @ 0xc0c4f14  (thumb)

undefined4 FUN_0c0c4f14(uint param_1,uint param_2,int param_3,uint param_4,undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uStack_28;
  uint uStack_24;
  int iStack_20;
  
  uStack_28 = param_1;
  uStack_24 = param_2;
  iStack_20 = param_3;
  FUN_0c0c44fc(param_1,&uStack_28);
  if (uStack_28 < param_4) {
    uVar3 = 2;
  }
  else {
    uVar2 = *(uint *)(param_1 * 4 + 0x200b8ef8);
    if ((int)(uVar2 << 0xd) < 0) {
      uVar3 = 0x32;
    }
    else if ((uVar2 & 0x20000) == 0) {
      uVar3 = 2;
    }
    else {
      uVar3 = 0xa2;
    }
    FUN_0c0c3bb8(param_1);
    uVar2 = FUN_0c0c3a16(param_1,param_3,param_4);
    FUN_0c0c3ad4(param_1,6,0);
    FUN_0c0c3c84(param_1,param_2);
    FUN_0c0c3ad4(param_1,uVar3,param_2);
    while (uVar2 != 0) {
      param_3 = param_3 + (param_4 - uVar2);
      uVar1 = FUN_0c0c395c(param_1,param_3,uVar2);
      param_4 = uVar2;
      uVar2 = uVar1;
    }
    FUN_0c0c3a68(param_1);
    if ((**(char **)((uint)*(byte *)(param_1 + 0x200b8f06) * 4 + 0x200a8dfc) == -0x7b) &&
       (FUN_0c0c44fc(param_1,&uStack_24), param_4 < uStack_24)) {
      FUN_0c0ee874(0x1c2);
    }
    uVar3 = FUN_0c0c4700(param_1,param_5);
    FUN_0c0c3b50(param_1);
  }
  return uVar3;
}


