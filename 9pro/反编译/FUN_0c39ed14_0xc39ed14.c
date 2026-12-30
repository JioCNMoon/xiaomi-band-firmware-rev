// FUN_0c39ed14 @ 0xc39ed14  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c39ed14(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined *puStack_60;
  int iStack_54;
  undefined4 uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  uint uStack_40;
  
  FUN_0c39ecc8();
  FUN_0c1d9218(&uStack_6c);
  uStack_40 = *(uint *)(param_1 + 0x2a8);
  uStack_6c = *(undefined4 *)(param_1 + 0x240);
  if ((int)uStack_40 < 1) {
    send_search_devices_cmd();
    iVar1 = FUN_0c1d78fc();
    uStack_40 = FUN_0c1d79bc((iVar1 << 1) >> 2,0,param_3 - param_2);
    if (399 < uStack_40) {
      uStack_40 = 400;
    }
    if (uStack_40 < 200) {
      uStack_40 = 200;
    }
  }
  uStack_50 = _FUN_0c39ed8c;
  puStack_60 = &UNK_0c421b75;
  uStack_68 = param_4;
  iStack_54 = param_1;
  iStack_4c = param_2;
  iStack_48 = param_2;
  iStack_44 = param_3;
  FUN_0c1dbb58(&uStack_6c);
  return;
}


