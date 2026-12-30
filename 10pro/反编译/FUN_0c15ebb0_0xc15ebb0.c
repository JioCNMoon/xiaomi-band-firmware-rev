// FUN_0c15ebb0 @ 0xc15ebb0  (thumb)

undefined1 * FUN_0c15ebb0(undefined1 *param_1,uint param_2)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  undefined2 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  undefined1 uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 *puVar15;
  char cStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined1 uStack_22;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined1 auStack_1e [6];
  
  uVar10 = uStack_21;
  uVar11 = uStack_20;
  if (param_2 < 1000000) {
    uVar8 = uStack_23;
    uVar9 = uStack_22;
    if (param_2 < 10000) {
      uVar6 = uStack_25;
      uVar7 = uStack_24;
      if (param_2 < 100) {
        uVar5 = uStack_26;
        if (param_2 < 10) {
          iVar12 = 1;
          cStack_28 = (char)param_2 + '0';
          puVar15 = &uStack_27;
        }
        else {
          iVar12 = 2;
          puVar15 = &uStack_26;
          uVar1 = *(undefined2 *)(param_2 * 2 + 0x2ccca01c);
          cStack_28 = (char)uVar1;
          uStack_27 = (undefined1)((ushort)uVar1 >> 8);
        }
      }
      else {
        uVar1 = *(undefined2 *)((param_2 % 100) * 2 + 0x2ccca01c);
        uStack_27 = (undefined1)uVar1;
        uVar5 = uStack_27;
        uStack_26 = (undefined1)((ushort)uVar1 >> 8);
        if (param_2 < 1000) {
          iVar12 = 3;
          cStack_28 = (char)(param_2 / 100) + '0';
          puVar15 = &uStack_25;
          uVar5 = uStack_26;
        }
        else {
          uVar1 = *(undefined2 *)((param_2 / 100) * 2 + 0x2ccca01c);
          iVar12 = 4;
          cStack_28 = (char)uVar1;
          uStack_27 = (undefined1)((ushort)uVar1 >> 8);
          puVar15 = &uStack_24;
          uVar6 = uStack_26;
        }
      }
    }
    else {
      uVar1 = *(undefined2 *)(((param_2 % 10000) / 100) * 2 + 0x2ccca01c);
      uVar4 = *(undefined2 *)(((param_2 % 10000) % 100) * 2 + 0x2ccca01c);
      uStack_27 = (undefined1)uVar1;
      uVar5 = uStack_27;
      uStack_26 = (undefined1)((ushort)uVar1 >> 8);
      uStack_25 = (undefined1)uVar4;
      uStack_24 = (undefined1)((ushort)uVar4 >> 8);
      if (param_2 < 100000) {
        iVar12 = 5;
        cStack_28 = (char)(param_2 / 10000) + '0';
        puVar15 = &uStack_23;
        uVar5 = uStack_26;
        uVar6 = uStack_25;
        uVar7 = uStack_24;
      }
      else {
        iVar12 = 6;
        uVar1 = *(undefined2 *)((param_2 / 10000) * 2 + 0x2ccca01c);
        cStack_28 = (char)uVar1;
        uStack_27 = (undefined1)((ushort)uVar1 >> 8);
        puVar15 = &uStack_22;
        uVar6 = uStack_26;
        uVar7 = uStack_25;
        uVar8 = uStack_24;
      }
    }
  }
  else if (param_2 < 100000000) {
    uVar13 = (param_2 % 1000000) % 10000;
    uVar1 = *(undefined2 *)(((param_2 % 1000000) / 10000) * 2 + 0x2ccca01c);
    uVar4 = *(undefined2 *)((uVar13 % 100) * 2 + 0x2ccca01c);
    uVar2 = *(undefined2 *)((uVar13 / 100) * 2 + 0x2ccca01c);
    uStack_27 = (undefined1)uVar1;
    uVar5 = uStack_27;
    uStack_26 = (undefined1)((ushort)uVar1 >> 8);
    uStack_25 = (undefined1)uVar2;
    uStack_24 = (undefined1)((ushort)uVar2 >> 8);
    uStack_23 = (undefined1)uVar4;
    uStack_22 = (undefined1)((ushort)uVar4 >> 8);
    if (param_2 < 10000000) {
      iVar12 = 7;
      cStack_28 = (char)(param_2 / 1000000) + '0';
      puVar15 = &uStack_21;
      uVar5 = uStack_26;
      uVar6 = uStack_25;
      uVar7 = uStack_24;
      uVar8 = uStack_23;
      uVar9 = uStack_22;
    }
    else {
      uVar1 = *(undefined2 *)((param_2 / 1000000) * 2 + 0x2ccca01c);
      iVar12 = 8;
      puVar15 = &uStack_20;
      cStack_28 = (char)uVar1;
      uStack_27 = (undefined1)((ushort)uVar1 >> 8);
      uVar6 = uStack_26;
      uVar7 = uStack_25;
      uVar8 = uStack_24;
      uVar9 = uStack_23;
      uVar10 = uStack_22;
    }
  }
  else {
    uVar13 = (param_2 % 100000000) % 1000000;
    uVar1 = *(undefined2 *)(((param_2 % 100000000) / 1000000) * 2 + 0x2ccca01c);
    uVar14 = uVar13 % 10000;
    uVar4 = *(undefined2 *)((uVar13 / 10000) * 2 + 0x2ccca01c);
    uVar2 = *(undefined2 *)((uVar14 % 100) * 2 + 0x2ccca01c);
    uVar3 = *(undefined2 *)((uVar14 / 100) * 2 + 0x2ccca01c);
    uStack_27 = (undefined1)uVar1;
    uVar5 = uStack_27;
    uStack_26 = (undefined1)((ushort)uVar1 >> 8);
    uStack_25 = (undefined1)uVar4;
    uStack_24 = (undefined1)((ushort)uVar4 >> 8);
    uStack_23 = (undefined1)uVar3;
    uStack_22 = (undefined1)((ushort)uVar3 >> 8);
    uStack_21 = (undefined1)uVar2;
    uStack_20 = (undefined1)((ushort)uVar2 >> 8);
    if (param_2 < 1000000000) {
      cStack_28 = (char)(param_2 / 100000000) + '0';
      iVar12 = 9;
      puVar15 = &uStack_1f;
      uVar5 = uStack_26;
      uVar6 = uStack_25;
      uVar7 = uStack_24;
      uVar8 = uStack_23;
      uVar9 = uStack_22;
      uVar10 = uStack_21;
      uVar11 = uStack_20;
    }
    else {
      uVar1 = *(undefined2 *)((param_2 / 100000000) * 2 + 0x2ccca01c);
      iVar12 = 10;
      puVar15 = auStack_1e;
      cStack_28 = (char)uVar1;
      uStack_27 = (undefined1)((ushort)uVar1 >> 8);
      uVar6 = uStack_26;
      uVar7 = uStack_25;
      uVar8 = uStack_24;
      uVar9 = uStack_23;
      uVar10 = uStack_22;
      uVar11 = uStack_21;
      uStack_1f = uStack_20;
    }
  }
  uStack_20 = uVar11;
  uStack_21 = uVar10;
  uStack_22 = uVar9;
  uStack_23 = uVar8;
  uStack_24 = uVar7;
  uStack_25 = uVar6;
  uStack_26 = uVar5;
  *param_1 = (char)(iVar12 << 1);
  iVar12 = func_0x0c4c8db0(param_1 + 1,&cStack_28,(int)puVar15 - (int)&cStack_28);
  *(undefined1 *)(iVar12 + ((int)puVar15 - (int)&cStack_28)) = 0;
  return param_1;
}


