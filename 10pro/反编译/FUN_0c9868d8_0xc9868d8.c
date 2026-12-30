// FUN_0c9868d8 @ 0xc9868d8  (thumb)

void FUN_0c9868d8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,char param_6,ushort param_7,ushort param_8,undefined4 param_9,
                 int param_10)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iStack_d8;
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
  int iStack_80;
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
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccaab7c,0x2cb9e628,0x2cdb9c54);
    return;
  }
  puVar1 = (undefined4 *)func_0x0ca008e0(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0ca00c40(puVar1,0,0x10);
    uVar2 = func_0x0ca002b8(param_1);
    iVar3 = FUN_0c985508(uVar2,param_1,puVar1,0);
    if (iVar3 != 0) {
      FUN_0c404cc8();
      get_wrap(iVar3,1);
    }
    func_0x0ca000c0(param_1,1);
    puVar1[2] = 2;
    *puVar1 = param_9;
    puVar1[3] = 0;
    func_0x0ca00e40(&iStack_d8);
    uStack_c8 = 0;
    uStack_b0 = 0x80000000;
    puStack_d4 = &UNK_0ca467e9;
    uStack_b8 = 0x1c05a16d;
    puStack_c4 = &UNK_0ca4680d;
    iStack_d8 = param_1;
    puStack_bc = puVar1;
    uStack_b4 = param_2;
    uStack_ac = param_3;
    uStack_a8 = (uint)param_7;
    iStack_a4 = -(uint)param_8;
    FUN_0c985634();
    if (param_6 != '\x03') {
      FUN_0c130d20(4,0x2ccaabc0,0x2cb9e628,0x2cdb9c54,param_6);
    }
    func_0x0ca00e40(&iStack_80);
    uStack_54 = param_5;
    uStack_58 = 0x80000000;
    uStack_60 = 0x1c05a16d;
    puStack_6c = &UNK_0ca4680d;
    puStack_7c = &UNK_0ca467c5;
    uStack_70 = 0;
    iStack_80 = param_1;
    puStack_64 = puVar1;
    uStack_5c = param_4;
    uStack_50 = (uint)param_7;
    iStack_4c = -(uint)param_8;
    FUN_0c985634();
    if (param_10 != 0) {
      FUN_0c985708(param_10,&iStack_d8);
      FUN_0c985708(param_10,&iStack_80);
      return;
    }
    func_0x0ca00940(&iStack_d8);
    func_0x0ca00940(&iStack_80);
    return;
  }
  FUN_0c130d20(3,0x2ccaab9c,0x2cb9e628,0x2cdb9c54);
  return;
}


