// FUN_0c6c1db4 @ 0xc6c1db4  (thumb)

void FUN_0c6c1db4(undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined1 auStack_118 [8];
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined1 auStack_a0 [16];
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  
  iVar1 = iRam20108e18;
  if (iRam20108e18 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd15f4);
  }
  else {
    if (*(ushort *)(param_1 + 2) == 1) {
      uVar3 = func_0x0c596bc8();
      *(undefined4 *)(iVar1 + 8) = uVar3;
      return;
    }
    if ((*(ushort *)(param_1 + 2) - 5 < 2) &&
       (uVar2 = func_0x0c596b50(*(undefined4 *)(iRam20108e18 + 8)), 3000 < uVar2)) {
      func_0x0c596e18(auStack_118,0,0x78);
      puVar4 = (undefined4 *)param_1[3];
      uStack_110 = *puVar4;
      uStack_10c = puVar4[1];
      uStack_108 = puVar4[2];
      uStack_104 = puVar4[3];
      uStack_100 = puVar4[4];
      uStack_fc = puVar4[5];
      uStack_f8 = puVar4[6];
      uStack_f4 = puVar4[7];
      uStack_f0 = puVar4[8];
      uStack_ec = puVar4[9];
      uStack_e8 = puVar4[10];
      uStack_e4 = puVar4[0xb];
      uStack_e0 = puVar4[0xc];
      (**(code **)(*(int *)(iRam20108e18 + 0xc) + 0x5c))(*(int *)(iRam20108e18 + 0xc),0);
      iVar1 = iRam20108e18;
      if (*(char *)(iRam20108e18 + 0x14) == '\0') {
        func_0x0c596e18(auStack_a0,0,0x88);
        uStack_90 = uStack_110;
        uStack_8c = uStack_10c;
        uStack_88 = uStack_108;
        uStack_84 = uStack_104;
        uStack_80 = uStack_100;
        uStack_7c = uStack_fc;
        uStack_78 = uStack_f8;
        uStack_74 = uStack_f4;
        uStack_70 = uStack_f0;
        uStack_6c = uStack_ec;
        uStack_68 = uStack_e8;
        uStack_64 = uStack_e4;
        uStack_60 = uStack_e0;
        (**(code **)(*(int *)(iVar1 + 0xc) + 0x38))(*(int *)(iVar1 + 0xc),auStack_a0);
      }
      else {
        FUN_0c6c4890(0x430002,0,0,auStack_118);
      }
      uVar3 = func_0x0c595b88(param_1);
      func_0x0c595bd0(uVar3,*param_1);
      iVar1 = iRam20108e18;
      uVar3 = func_0x0c596bc8();
      *(undefined4 *)(iVar1 + 8) = uVar3;
    }
  }
  return;
}


