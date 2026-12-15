// FUN_0c5806bc @ 0xc5806bc  (thumb)

void FUN_0c5806bc(int param_1,int param_2,int param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint *puVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  uint *puVar12;
  uint *puStack_100;
  uint *puStack_fc;
  int iStack_f8;
  undefined4 *puStack_f4;
  undefined4 *puStack_f0;
  int iStack_ec;
  undefined4 *puStack_e8;
  undefined4 *puStack_e4;
  undefined4 uStack_e0;
  
  if ((cRam200d7781 == '\x03') && (cRam200d7780 == '\x01')) {
    uRam201043b0 = *(undefined2 *)(param_2 + 8);
    cRam200d7781 = '\0';
    FUN_0ca4ef40(6,0,0x2cc34fc4,0x2cc30ae0,0x2cbcaff0,uRam201043b0);
    func_0x0c595e30(&puStack_e8,param_2,200);
    uStack_e0._0_3_ = CONCAT12(2,(undefined2)uStack_e0);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x2c))(*(int **)(param_1 + 0x1c),&puStack_e8);
    puStack_100 = (uint *)0x0;
    puStack_fc = (uint *)0x0;
    iStack_f8 = 0;
    FUN_0c590130(*(undefined4 *)(param_1 + 0x1c),&puStack_100);
    uVar7 = FUN_0c590a58(param_2);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(&puStack_f4);
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x74))(*(int **)(param_1 + 0x1c),uVar7,param_2);
    if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 4))();
    }
    puVar12 = puStack_fc;
    *(undefined4 *)(param_1 + 0x1c) = uVar7;
    if (puStack_100 != puStack_fc) {
      pbVar10 = (byte *)((int)puStack_100 + 1);
      do {
        pbVar8 = pbVar10;
        if ((int)((uint)pbVar10[-1] << 0x1f) < 0) {
          pbVar8 = *(byte **)(pbVar10 + 7);
        }
        FUN_0ca46c70(pbVar8);
        puVar9 = (uint *)(pbVar10 + 0xb);
        pbVar10 = pbVar10 + 0xc;
      } while (puVar12 != puVar9);
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      FUN_0c54f3e8(param_1);
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *(undefined4 *)(param_3 + 200) = 0;
    *(uint *)(param_3 + 0xcc) = *(uint *)(param_3 + 0xcc) & 0xe0000000;
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x10))(&puStack_e8);
    puVar6 = puStack_e4;
    puVar3 = puStack_f0;
    puVar11 = puStack_e8;
    puVar2 = puStack_f4;
    if (puStack_e8 == puStack_e4) {
      for (; puVar2 != puVar3; puVar2 = puVar2 + 5) {
        FUN_0c54f0fc(param_1,*puVar2,puVar2[1],puVar2[3]);
      }
    }
    else {
      do {
        puVar2 = puVar11 + 2;
        puVar3 = puVar11 + 3;
        uVar7 = *puVar11;
        puVar4 = puVar11 + 1;
        puVar11 = puVar11 + 5;
        FUN_0c54f0a8(param_1,uVar7,*puVar4,*puVar2,*puVar3);
      } while (puVar6 != puVar11);
    }
    *(uint *)(param_3 + 200) = *(uint *)(param_3 + 200) | 0x800;
    *(undefined1 *)(param_3 + 10) = 0x1c;
    FUN_0c287554(*(undefined4 *)(param_1 + 0x24),param_3,uRam2cdbc2a0);
    if (puStack_e8 != (undefined4 *)0x0) {
      puStack_e4 = puStack_e8;
      FUN_0c9c1eac(puStack_e8,uStack_e0 - (int)puStack_e8);
    }
    if (puStack_f4 != (undefined4 *)0x0) {
      puStack_f0 = puStack_f4;
      FUN_0c9c1eac(puStack_f4,iStack_ec - (int)puStack_f4);
    }
    puVar5 = puStack_100;
    puVar12 = puStack_fc;
    puVar9 = puStack_fc;
    if (puStack_100 != (uint *)0x0) {
      while (puVar5 != puVar12) {
        while (puVar1 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar1 << 0x1f)) {
          puVar9 = puStack_100;
          puVar12 = puVar1;
          if (puVar5 == puVar1) goto LAB_0c580838;
        }
        FUN_0c9c1eac(puVar12[-1],*puVar1 & 0xfffffffe);
        puVar12 = puVar1;
        puVar9 = puStack_100;
      }
LAB_0c580838:
      puStack_fc = puVar5;
      FUN_0c9c1eac(puVar9,iStack_f8 - (int)puVar9);
      return;
    }
  }
  else {
    FUN_0ca4ef40(4,0,0x2cc34fa0,0x2cc30ae0,0x2cbcaff0,cRam200d7781,cRam200d7780);
  }
  return;
}


