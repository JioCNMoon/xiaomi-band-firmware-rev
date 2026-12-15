// FUN_0c9eab98 @ 0xc9eab98  (thumb)

undefined4 FUN_0c9eab98(uint *param_1,uint *param_2,uint param_3,uint param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  
  if ((param_2 != (uint *)0x0) && (param_1 != (uint *)0x0)) {
    *param_2 = param_3;
    param_2[5] = param_4;
    puVar10 = param_2 + 1;
    puVar1 = (uint *)*puVar10;
    if (puVar1 != puVar10) {
      puVar2 = (uint *)param_2[3];
      if ((param_1 != puVar2) && (puVar7 = (uint *)puVar2[-2], puVar7 == puVar2 + -2)) {
        puVar2[-2] = (uint)puVar1;
        puVar2[-1] = (uint)puVar10;
        *(uint **)(param_2[1] + 4) = puVar7;
        param_2[1] = (uint)puVar7;
        puVar1 = puVar7;
      }
      puVar2 = (uint *)param_2[2];
      puVar1[1] = (uint)puVar2;
      *puVar2 = param_2[1];
      param_2[1] = (uint)puVar10;
      param_2[2] = (uint)puVar10;
    }
    puVar2 = (uint *)param_2[4];
    *(uint **)(param_2[3] + 4) = puVar2;
    puVar1 = param_2 + 3;
    *puVar2 = *puVar1;
    param_2[3] = (uint)puVar1;
    param_2[4] = (uint)puVar1;
    puVar2 = param_2 + 6;
    puVar7 = (uint *)*puVar2;
    if (puVar7 != puVar2) {
      puVar3 = (uint *)param_2[8];
      if ((puVar3 != param_1 + 2) && (puVar9 = (uint *)puVar3[-2], puVar9 == puVar3 + -2)) {
        puVar3[-2] = (uint)puVar7;
        puVar3[-1] = (uint)puVar2;
        *(uint **)(param_2[6] + 4) = puVar9;
        param_2[6] = (uint)puVar9;
        puVar7 = puVar9;
      }
      puVar3 = (uint *)param_2[7];
      puVar7[1] = (uint)puVar3;
      *puVar3 = param_2[6];
      param_2[6] = (uint)puVar2;
      param_2[7] = (uint)puVar2;
    }
    puVar3 = (uint *)param_2[9];
    *(uint **)(param_2[8] + 4) = puVar3;
    puVar7 = param_2 + 8;
    *puVar3 = *puVar7;
    puVar3 = (uint *)param_2[3];
    param_2[8] = (uint)puVar7;
    param_2[9] = (uint)puVar7;
    if ((puVar3 == puVar1) && (puVar3 = (uint *)param_2[1], puVar10 == puVar3)) {
      puVar3 = param_1;
      if ((uint *)*param_1 != param_1) {
        puVar8 = (uint *)*param_1 + -3;
        puVar9 = (uint *)0x0;
        puVar6 = puVar8;
        do {
          if (*param_2 < *puVar6) {
            puVar3 = puVar6 + 3;
            puVar4 = puVar6;
            if (puVar9 == (uint *)0x0) goto LAB_0c9eac82;
            break;
          }
          puVar4 = (uint *)(puVar6[1] - 4);
          puVar9 = puVar6;
          puVar6 = puVar4;
        } while (puVar8 != puVar4);
        puVar6 = puVar4;
        if (*param_2 != *puVar9) {
LAB_0c9eac82:
          param_2[2] = puVar6[2];
          param_2[1] = (uint)(puVar6 + 1);
          *(uint **)puVar6[2] = puVar10;
          puVar6[2] = (uint)puVar10;
        }
      }
      uVar5 = puVar3[1];
      puVar10 = param_1 + 2;
      param_2[3] = (uint)puVar3;
      param_2[4] = uVar5;
      *(uint **)puVar3[1] = puVar1;
      puVar3[1] = (uint)puVar1;
      if (((uint *)param_2[8] == puVar7) && (puVar2 == (uint *)param_2[6])) {
        if ((uint *)param_1[2] != puVar10) {
          puVar9 = (uint *)param_1[2] + -3;
          puVar3 = puVar9;
          puVar1 = (uint *)0x0;
          do {
            puVar6 = puVar3;
            if (param_2[5] < *puVar6) {
              puVar10 = puVar6 + 3;
              puVar3 = puVar6;
              if (puVar1 == (uint *)0x0) goto LAB_0c9eacee;
              break;
            }
            puVar3 = (uint *)(puVar6[1] - 4);
            puVar1 = puVar6;
          } while (puVar9 != puVar3);
          puVar6 = puVar3;
          if (param_2[5] != *puVar1) {
LAB_0c9eacee:
            param_2[7] = puVar6[2];
            param_2[6] = (uint)(puVar6 + 1);
            *(uint **)puVar6[2] = puVar2;
            puVar6[2] = (uint)puVar2;
          }
        }
        uVar5 = puVar10[1];
        param_2[8] = (uint)puVar10;
        param_2[9] = uVar5;
        *(uint **)puVar10[1] = puVar7;
        puVar10[1] = (uint)puVar7;
        return 0;
      }
    }
    else {
      FUN_0ca3dfe4(0x2ccf6cf8,0xa6,0,puVar3,param_4);
    }
    FUN_0ca3dfe4(0x2ccf6cf8,0xa7,0);
  }
  return 0xffffffea;
}


