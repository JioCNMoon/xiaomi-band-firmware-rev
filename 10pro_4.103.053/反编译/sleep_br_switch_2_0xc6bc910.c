// sleep_br_switch_2 @ 0xc6bc910  (thumb)

void sleep_br_switch_2(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  ushort *puVar8;
  undefined8 uVar9;
  int iVar10;
  undefined1 auStack_130 [8];
  undefined4 uStack_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  uint uStack_f0;
  undefined1 uStack_e8;
  undefined8 uStack_e0;
  undefined1 uStack_c0;
  undefined1 uStack_b8;
  undefined1 uStack_b7;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined1 auStack_a8 [124];
  
  puVar3 = (undefined4 *)(**(code **)(iRam20108df8 + 0x30))(0,1);
  if (puVar3 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc6ae24,0x2cbd1080,0x2cdd1060);
    return;
  }
  (**(code **)(iRam20108df8 + 0x28))();
  uVar4 = (**(code **)(iRam20108df8 + 0x24))();
  *(byte *)(puVar3 + 0xc) = *(byte *)(puVar3 + 0xc) | 0x20;
  if ((param_1 == 0) || (puVar8 = *(ushort **)(param_1 + 8), puVar8 == (ushort *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc6ae5c,0x2cbd1080,0x2cdd1060);
    (**(code **)(iRam20108df8 + 0x2c))(uVar4 & 0xffffff9f | 0x40,puVar3);
    FUN_0c6bdc34(0);
    iVar5 = (**(code **)(iRam20108df8 + 0x34))();
    (**(code **)(iRam20108df8 + 0x10))(0x430002,puVar3,1);
    func_0x0c596e18(&uStack_b8,0,0x88);
  }
  else {
    (**(code **)(iRam20108df8 + 0x2c))(uVar4 & 0xffffff9f | 0x40,puVar3);
    FUN_0c6bdc34(0);
    iVar5 = (**(code **)(iRam20108df8 + 0x34))();
    (**(code **)(iRam20108df8 + 0x10))(0x430002,puVar3,1);
    func_0x0c596e18(&uStack_b8,0,0x88);
    if ((char)puVar8[0x18] != '\0') {
      if (((char)puVar8[0x11] == '\0') || (*(char *)((int)puVar8 + 0x23) == '\0')) {
        func_0x0c596e18(auStack_130,0,0x78);
        uStack_128 = *puVar3;
        uStack_124 = puVar3[1];
        uStack_120 = puVar3[2];
        uStack_11c = puVar3[3];
        uStack_118 = puVar3[4];
        uStack_114 = puVar3[5];
        uStack_110 = puVar3[6];
        uStack_10c = puVar3[7];
        uStack_108 = puVar3[8];
        uStack_104 = puVar3[9];
        uStack_100 = puVar3[10];
        uStack_fc = puVar3[0xb];
        uStack_f8 = puVar3[0xc];
        uVar9 = *(undefined8 *)(puVar8 + 0x20);
        uVar1 = *puVar8;
        uVar2 = puVar8[0x1c];
        iVar6 = (**(code **)(iRam20108df8 + 0x38))(*(undefined4 *)(iRam20108df8 + 0x5c),2);
        iVar7 = iVar6;
        if (iVar6 != 0) {
          iVar7 = 1;
        }
        iVar10 = iVar5;
        FUN_0ca4ef40(6,0,0x2cc6ae7c,0x2cbd1080,0x2cdd1060,iVar7,iVar5);
        uStack_f0 = (uint)uVar1;
        uStack_e8 = (char)uVar2;
        uStack_e0 = uVar9;
        if ((iVar6 != 0) && (iVar5 != 0)) {
          FUN_0ca4ef40(6,0,0x2cc6aea8,0x2cbd1080,0x2cdd1060,iVar7,iVar10);
          uStack_c0 = 4;
          func_0x0c595e30(auStack_a8,auStack_130,0x78);
          uStack_ac = 0x430008;
          uStack_b7 = 0;
          uStack_b0 = 0;
          FUN_0c6bdc34(3,&uStack_b8);
          (**(code **)(iRam20108df8 + 0x3c))(puVar3,0);
          return;
        }
        uStack_c0 = 4;
        func_0x0c595e30(auStack_a8,auStack_130,0x78);
        uStack_ac = 0x430006;
        uStack_b7 = 0;
        uStack_b0 = 0;
        FUN_0c6bdc34(3,&uStack_b8);
        return;
      }
      if (iVar5 == 0) {
        return;
      }
      goto LAB_0c6bc9ae;
    }
  }
  if (iVar5 == 0) {
    FUN_0c6bdc34(4,0);
    return;
  }
LAB_0c6bc9ae:
  FUN_0c8f7474(0xf0011,0);
  return;
}


