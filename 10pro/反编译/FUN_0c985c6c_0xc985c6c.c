// FUN_0c985c6c @ 0xc985c6c  (thumb)

void FUN_0c985c6c(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,ushort param_6,ushort param_7,undefined4 param_8,
                 undefined4 param_9,int param_10)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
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
    FUN_0c130d20(3,0x2cba7584,0x2cb9e628,0x2cdb9c14);
    return;
  }
  func_0x0ca00c40(puVar1,0,0x10);
  uVar2 = func_0x0ca002b8(param_1);
  iVar3 = FUN_0c985508(uVar2,param_1,puVar1,param_9);
  if (iVar3 != 0) {
    FUN_0c404cc8();
    get_wrap(iVar3,1);
  }
  func_0x0ca000c0(param_1,1);
  puVar1[2] = 2;
  *puVar1 = param_8;
  puVar1[3] = 0;
  func_0x0ca00e40(&uStack_d8);
  uStack_ac = param_5;
  uStack_b8 = 0x1c05a16d;
  uStack_b0 = 0x80000000;
  puStack_d4 = &UNK_0ca45ba5;
  uStack_c8 = 0;
  puStack_c4 = &UNK_0ca45bc9;
  uStack_d8 = param_1;
  puStack_bc = puVar1;
  uStack_b4 = param_4;
  uStack_a8 = (uint)param_6;
  iStack_a4 = -(uint)param_7;
  FUN_0c985634();
  func_0x0ca00e40(&uStack_80);
  uStack_70 = 0;
  puStack_6c = &UNK_0ca45bc9;
  uStack_58 = 0x80000000;
  uStack_60 = 0x1c05a16d;
  puStack_7c = &UNK_0ca45b81;
  uStack_80 = param_1;
  puStack_64 = puVar1;
  uStack_5c = param_2;
  uStack_54 = param_3;
  uStack_50 = (uint)param_6;
  iStack_4c = -(uint)param_7;
  FUN_0c985634();
  if (param_10 != 0) {
    FUN_0c985708(param_10,&uStack_80);
    FUN_0c985708(param_10,&uStack_d8);
    return;
  }
  func_0x0ca00940(&uStack_80);
  func_0x0ca00940(&uStack_d8);
  return;
}


