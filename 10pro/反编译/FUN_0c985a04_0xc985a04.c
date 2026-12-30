// FUN_0c985a04 @ 0xc985a04  (thumb)

void FUN_0c985a04(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6,ushort param_7,ushort param_8,undefined4 param_9,
                 int param_10)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined *puVar4;
  undefined4 uStack_d8;
  undefined *puStack_d4;
  undefined4 uStack_c8;
  undefined *puStack_c4;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  uint uStack_a8;
  int iStack_a4;
  undefined4 uStack_80;
  undefined *puStack_7c;
  undefined4 uStack_70;
  undefined *puStack_6c;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  uint uStack_50;
  int iStack_4c;
  
  puVar1 = (undefined4 *)func_0x0ca008e0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cba7584,0x2cb9e628,0x2cdb9ba8);
    return;
  }
  func_0x0ca00c40(puVar1,0,0x10);
  uVar2 = func_0x0ca002b8(param_1);
  iVar3 = FUN_0c985508(uVar2,param_1,puVar1,0);
  if (iVar3 != 0) {
    FUN_0c404cc8();
    get_wrap(iVar3,2);
  }
  func_0x0ca000c0(param_1,1);
  puVar1[2] = 2;
  *puVar1 = param_9;
  puVar1[3] = 0;
  if (param_6 != '\x03') {
    if (param_6 == '\f') {
      puVar4 = &UNK_0ca4579d;
      goto LAB_0c985a80;
    }
    FUN_0c130d20(4,0x2ccaab40,0x2cb9e628,0x2cdb9ba8,param_6);
  }
  puVar4 = &UNK_0ca457c1;
LAB_0c985a80:
  func_0x0ca00e40(&uStack_d8);
  uStack_ac = param_5;
  uStack_b8 = 0x1c05a16d;
  uStack_b0 = 0x80000000;
  puStack_c4 = &UNK_0ca4583d;
  uStack_c8 = 0;
  uStack_d8 = param_1;
  puStack_d4 = puVar4;
  puStack_bc = puVar1;
  uStack_b4 = param_4;
  uStack_a8 = (uint)param_7;
  iStack_a4 = -(uint)param_8;
  FUN_0c985634(puVar4);
  func_0x0ca00e40(&uStack_80);
  uStack_70 = 0;
  puStack_6c = &UNK_0ca4583d;
  uStack_60 = 0x1c05a16d;
  uStack_58 = 0x80000000;
  puStack_7c = &UNK_0ca45779;
  uStack_80 = param_1;
  puStack_64 = puVar1;
  uStack_5c = param_2;
  uStack_54 = param_3;
  uStack_50 = (uint)param_7;
  iStack_4c = -(uint)param_8;
  FUN_0c985634();
  if (param_10 != 0) {
    FUN_0c985708(param_10,&uStack_d8);
    FUN_0c985708(param_10,&uStack_80);
    return;
  }
  func_0x0ca00940(&uStack_d8);
  func_0x0ca00940(&uStack_80);
  return;
}


