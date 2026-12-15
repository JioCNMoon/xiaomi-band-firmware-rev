// sleep_br_switch @ 0xc6bc911  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sleep_br_switch(int param_1)

{
  ushort uVar1;
  ushort uVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  ushort *puVar9;
  undefined8 uVar10;
  int iVar11;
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
  
  piVar3 = _DAT_0c6bcb48;
  puVar5 = (undefined4 *)(**(code **)(*_DAT_0c6bcb48 + 0x30))(0,1);
  if (puVar5 == (undefined4 *)0x0) {
    func_0x0ca4ef40(3,0,_DAT_0c6bcb68,_DAT_0c6bcb58,_DAT_0c6bcb54);
    return;
  }
  (**(code **)(*piVar3 + 0x28))();
  uVar6 = (**(code **)(*piVar3 + 0x24))();
  *(byte *)(puVar5 + 0xc) = *(byte *)(puVar5 + 0xc) | 0x20;
  if ((param_1 == 0) || (puVar9 = *(ushort **)(param_1 + 8), puVar9 == (ushort *)0x0)) {
    func_0x0ca4ef40(3,0,_DAT_0c6bcb5c,_DAT_0c6bcb58,_DAT_0c6bcb54);
    (**(code **)(*piVar3 + 0x2c))(uVar6 & 0xffffff9f | 0x40,puVar5);
    func_0x0c6bdc34(0);
    iVar7 = (**(code **)(*piVar3 + 0x34))();
    (**(code **)(*piVar3 + 0x10))(_DAT_0c6bcb4c,puVar5,1);
    func_0x0c596e18(&uStack_b8,0,0x88);
  }
  else {
    (**(code **)(*piVar3 + 0x2c))(uVar6 & 0xffffff9f | 0x40,puVar5);
    func_0x0c6bdc34(0);
    iVar7 = (**(code **)(*piVar3 + 0x34))();
    (**(code **)(*piVar3 + 0x10))(_DAT_0c6bcb4c,puVar5,1);
    func_0x0c596e18(&uStack_b8,0,0x88);
    if ((char)puVar9[0x18] != '\0') {
      if (((char)puVar9[0x11] == '\0') || (*(char *)((int)puVar9 + 0x23) == '\0')) {
        func_0x0c596e18(auStack_130,0,0x78);
        uStack_128 = *puVar5;
        uStack_124 = puVar5[1];
        uStack_120 = puVar5[2];
        uStack_11c = puVar5[3];
        uStack_118 = puVar5[4];
        uStack_114 = puVar5[5];
        uStack_110 = puVar5[6];
        uStack_10c = puVar5[7];
        uStack_108 = puVar5[8];
        uStack_104 = puVar5[9];
        uStack_100 = puVar5[10];
        uStack_fc = puVar5[0xb];
        uStack_f8 = puVar5[0xc];
        uVar10 = *(undefined8 *)(puVar9 + 0x20);
        uVar1 = *puVar9;
        uVar2 = puVar9[0x1c];
        iVar8 = (**(code **)(*piVar3 + 0x38))(*(undefined4 *)(*piVar3 + 0x5c),2);
        uVar4 = _DAT_0c6bcb54;
        uVar6 = (uint)(iVar8 != 0);
        iVar11 = iVar7;
        func_0x0ca4ef40(6,0,_DAT_0c6bcb60,_DAT_0c6bcb58,_DAT_0c6bcb54,uVar6,iVar7);
        uStack_f0 = (uint)uVar1;
        uStack_e8 = (char)uVar2;
        uStack_e0 = uVar10;
        if ((iVar8 == 0) || (iVar7 == 0)) {
          uStack_c0 = 4;
          func_0x0c595e30(auStack_a8,auStack_130,0x78);
          uStack_ac = _DAT_0c6bcb64;
          uStack_b7 = 0;
          uStack_b0 = 0;
          func_0x0c6bdc34(3,&uStack_b8);
          return;
        }
        func_0x0ca4ef40(6,0,_DAT_0c6bcb6c,_DAT_0c6bcb58,uVar4,uVar6,iVar11);
        uStack_c0 = 4;
        func_0x0c595e30(auStack_a8,auStack_130,0x78);
        uStack_ac = _DAT_0c6bcb70;
        uStack_b7 = 0;
        uStack_b0 = 0;
        func_0x0c6bdc34(3,&uStack_b8);
        (**(code **)(*piVar3 + 0x3c))(puVar5,0);
        return;
      }
      if (iVar7 == 0) {
        return;
      }
      goto LAB_0c6bc9ae;
    }
  }
  if (iVar7 == 0) {
    func_0x0c6bdc34(4,0);
    return;
  }
LAB_0c6bc9ae:
  func_0x0c8f7474(_DAT_0c6bcb50,0);
  return;
}


