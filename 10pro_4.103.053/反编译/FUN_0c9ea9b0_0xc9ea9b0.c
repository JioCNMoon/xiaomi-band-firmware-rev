// FUN_0c9ea9b0 @ 0xc9ea9b0  (thumb)

uint * FUN_0c9ea9b0(uint *param_1,uint param_2,uint param_3,undefined4 param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  
  if (param_1 != (uint *)0x0) {
    puVar1 = (uint *)FUN_0ca58054(0x2c);
    if (puVar1 == (uint *)0x0) {
      return (uint *)0x0;
    }
    puVar8 = puVar1 + 6;
    puVar11 = puVar1 + 1;
    *puVar1 = param_2;
    puVar7 = puVar1 + 8;
    puVar6 = puVar1 + 3;
    puVar1[1] = (uint)puVar11;
    puVar1[2] = (uint)puVar11;
    puVar1[3] = (uint)puVar6;
    puVar1[4] = (uint)puVar6;
    puVar1[5] = param_3;
    puVar1[6] = (uint)puVar8;
    puVar1[7] = (uint)puVar8;
    puVar1[8] = (uint)puVar7;
    puVar1[9] = (uint)puVar7;
    puVar5 = param_1;
    if ((uint *)*param_1 != param_1) {
      puVar9 = (uint *)*param_1 + -3;
      puVar3 = puVar9;
      puVar2 = (uint *)0x0;
      do {
        puVar10 = puVar3;
        if (param_2 < *puVar10) {
          puVar5 = puVar10 + 3;
          puVar3 = puVar10;
          if (puVar2 == (uint *)0x0) goto LAB_0c9eaa26;
          break;
        }
        puVar3 = (uint *)(puVar10[1] - 4);
        puVar2 = puVar10;
      } while (puVar9 != puVar3);
      puVar10 = puVar3;
      if (*puVar2 != param_2) {
LAB_0c9eaa26:
        puVar1[2] = puVar10[2];
        puVar1[1] = (uint)(puVar10 + 1);
        *(uint **)puVar10[2] = puVar11;
        puVar10[2] = (uint)puVar11;
      }
    }
    uVar4 = puVar5[1];
    puVar1[3] = (uint)puVar5;
    puVar1[4] = uVar4;
    *(uint **)puVar5[1] = puVar6;
    puVar5[1] = (uint)puVar6;
    puVar5 = (uint *)puVar1[8];
    puVar11 = param_1 + 2;
    if ((puVar5 == puVar7) && (puVar5 = (uint *)puVar1[6], puVar5 == puVar8)) {
      if ((uint *)param_1[2] != puVar11) {
        puVar2 = (uint *)param_1[2] + -3;
        puVar6 = puVar2;
        puVar5 = (uint *)0x0;
        do {
          puVar3 = puVar6;
          if (puVar1[5] < *puVar3) {
            puVar11 = puVar3 + 3;
            puVar6 = puVar3;
            if (puVar5 == (uint *)0x0) goto LAB_0c9eaa92;
            break;
          }
          puVar6 = (uint *)(puVar3[1] - 4);
          puVar5 = puVar3;
        } while (puVar2 != puVar6);
        puVar3 = puVar6;
        if (puVar1[5] != *puVar5) {
LAB_0c9eaa92:
          puVar1[7] = puVar3[2];
          puVar1[6] = (uint)(puVar3 + 1);
          *(uint **)puVar3[2] = puVar8;
          puVar3[2] = (uint)puVar8;
        }
      }
      uVar4 = puVar11[1];
      puVar1[8] = (uint)puVar11;
      puVar1[9] = uVar4;
      *(uint **)puVar11[1] = puVar7;
      puVar11[1] = (uint)puVar7;
      puVar1[10] = 0;
      return puVar1;
    }
    FUN_0ca3dfe4(0x2ccf6cf8,0x5b,0,puVar5,param_4);
  }
  return (uint *)0x0;
}


