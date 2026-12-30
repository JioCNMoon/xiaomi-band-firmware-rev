// FUN_0c986d20 @ 0xc986d20  (thumb)

void FUN_0c986d20(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_188;
  undefined *puStack_184;
  undefined4 uStack_178;
  undefined *puStack_174;
  undefined4 *puStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  int iStack_154;
  undefined4 uStack_130;
  undefined *puStack_12c;
  undefined4 uStack_120;
  undefined *puStack_11c;
  undefined4 *puStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  int iStack_fc;
  undefined4 uStack_d8;
  undefined *puStack_d4;
  undefined4 uStack_c8;
  undefined *puStack_c4;
  undefined4 *puStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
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
  undefined4 uStack_50;
  int iStack_4c;
  
  puVar1 = (undefined4 *)func_0x0ca008e0(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0c130d20(3,0x2cba7584,0x2cb9e628,0x2cdb9c98);
    return;
  }
  func_0x0ca00c40(puVar1,0,0x10);
  uVar2 = func_0x0ca002b8(param_1);
  iVar3 = FUN_0c985508(uVar2,param_1,puVar1,param_3 + 9);
  if (iVar3 != 0) {
    FUN_0c404cc8();
    get_wrap(iVar3,1);
  }
  func_0x0ca000c0(param_1,1);
  *puVar1 = param_2;
  puVar1[2] = 4;
  puVar1[3] = 0;
  func_0x0ca00e40(&uStack_188);
  uStack_15c = param_3[3];
  iStack_154 = -param_3[0xc];
  uStack_164 = param_3[2];
  uStack_158 = param_3[0xb];
  puStack_184 = &UNK_0ca46c59;
  uStack_178 = 0;
  puStack_174 = &UNK_0ca46c7d;
  uStack_160 = 0x80000000;
  uStack_168 = 0x1c05a2e1;
  uStack_188 = param_1;
  puStack_16c = puVar1;
  FUN_0c9867a4(&uStack_188);
  FUN_0c985634(&UNK_0ca46c59);
  func_0x0ca00e40(&uStack_130);
  iStack_fc = -param_3[0xc];
  uStack_104 = param_3[1];
  uStack_10c = *param_3;
  puStack_12c = &UNK_0ca46c31;
  uStack_100 = param_3[0xb];
  uStack_120 = 0;
  puStack_11c = &UNK_0ca46c7d;
  uStack_108 = 0x80000000;
  uStack_110 = 0x1c05a2e1;
  uStack_130 = param_1;
  puStack_114 = puVar1;
  FUN_0c9867a4(&uStack_130);
  FUN_0c985634(&UNK_0ca46c31);
  func_0x0ca00e40(&uStack_d8);
  iStack_a4 = -param_3[0xc];
  uStack_ac = param_3[5];
  uStack_b4 = param_3[4];
  puStack_d4 = &UNK_0ca46c0d;
  uStack_a8 = param_3[0xb];
  uStack_c8 = 0;
  puStack_c4 = &UNK_0ca46c7d;
  uStack_b0 = 0x80000000;
  uStack_b8 = 0x1c05a2e1;
  uStack_d8 = param_1;
  puStack_bc = puVar1;
  FUN_0c9867a4(&uStack_d8);
  FUN_0c985634(&UNK_0ca46c0d);
  func_0x0ca00e40(&uStack_80);
  iStack_4c = -param_3[0xc];
  uStack_54 = param_3[7];
  uStack_5c = param_3[6];
  uStack_50 = param_3[0xb];
  uStack_70 = 0;
  puStack_6c = &UNK_0ca46c7d;
  uStack_58 = 0x80000000;
  uStack_60 = 0x1c05a2e1;
  puStack_7c = &UNK_0ca46be9;
  uStack_80 = param_1;
  puStack_64 = puVar1;
  FUN_0c9867a4(&uStack_80);
  FUN_0c985634(&UNK_0ca46be9);
  if (param_3[0xd] != 0) {
    FUN_0c985708(param_3[0xd],&uStack_d8);
    FUN_0c985708(param_3[0xd],&uStack_80);
    FUN_0c985708(param_3[0xd],&uStack_130);
    FUN_0c985708(param_3[0xd],&uStack_188);
    return;
  }
  func_0x0ca00940(&uStack_d8);
  func_0x0ca00940(&uStack_80);
  func_0x0ca00940(&uStack_130);
  func_0x0ca00940(&uStack_188);
  return;
}


