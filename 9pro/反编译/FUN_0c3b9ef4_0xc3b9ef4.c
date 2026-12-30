// FUN_0c3b9ef4 @ 0xc3b9ef4  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3b9ef4(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  undefined4 uVar9;
  int *piVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  undefined1 *puVar14;
  undefined1 auStack_7c [40];
  undefined1 auStack_54 [20];
  int iStack_40;
  
  if ((param_1 == 0) || (puVar14 = *(undefined1 **)(param_1 + 0x18), puVar14 == (undefined1 *)0x0))
  {
    FUN_0c06b0e8(3,0x2c74bf14,0x2c6eea2e,0x2c74c8ac);
    return;
  }
  if (1 < (byte)puVar14[1] - 6) {
    return;
  }
  puVar4 = (undefined1 *)FUN_0c07110c(1,0x150);
  *puVar4 = *puVar14;
  puVar4[1] = puVar14[1];
  *(undefined2 *)(puVar4 + 2) = 100;
  puVar4[8] = 0;
  iVar5 = FUN_0c071170(0x10);
  if (iVar5 == 0) {
    puVar4[8] = 0xff;
    uVar9 = 0x2c74bf47;
    uVar11 = 0x2c74c8ac;
    goto LAB_0c3b9f4c;
  }
  if ((*(int *)(puVar14 + 0x14) == 0) || (*(short *)(puVar14 + 0x12) == 0)) {
    uVar6 = 3;
    uVar11 = 0x2c74c8ac;
    uVar9 = 0x2c74bf7c;
    puVar4[8] = 3;
  }
  else if ((*(int *)(puVar14 + 0x1c) == 0) || (*(short *)(puVar14 + 0x18) == 0)) {
    uVar6 = 3;
    uVar11 = 0x2c74c8ac;
    uVar9 = 0x2c74bf9f;
    puVar4[8] = 3;
  }
  else {
    FUN_0c28b398(auStack_54);
    if ((iStack_40 + 0x76c <= (int)(uint)*(ushort *)(puVar14 + 0x10)) &&
       ((int)(uint)*(ushort *)(puVar14 + 0x10) <= iStack_40 + 0x76d)) {
      iVar5 = FUN_0c071170((uint)*(ushort *)(puVar14 + 0x12) << 2);
      if (iVar5 != 0) {
        iVar7 = FUN_0c071170((uint)*(ushort *)(puVar14 + 0x18) << 2);
        if (iVar7 != 0) {
          uVar2 = *(undefined2 *)(puVar14 + 0x10);
          for (uVar12 = 0; uVar12 < *(ushort *)(puVar14 + 0x12); uVar12 = uVar12 + 1) {
            iVar13 = start_value(*(undefined4 *)(*(int *)(puVar14 + 0x14) + uVar12 * 4),uVar2);
            if (iVar13 == 0) goto LAB_0c3ba116;
            *(int *)(iVar5 + uVar12 * 4) = iVar13;
          }
          for (uVar12 = 0; uVar12 < *(ushort *)(puVar14 + 0x18); uVar12 = uVar12 + 1) {
            iVar13 = start_value(*(undefined4 *)(*(int *)(puVar14 + 0x1c) + uVar12 * 4),uVar2);
            if (iVar13 == 0) goto LAB_0c3ba116;
            *(int *)(iVar7 + uVar12 * 4) = iVar13;
          }
          piVar3 = (int *)piRam200cbc6c[1];
          piVar8 = piRam200cbc6c;
          while (piVar10 = piVar3, piVar8 != (int *)0x200cbc68) {
            if ((uint)*(ushort *)(puVar14 + 0x10) == (uint)*(ushort *)(piVar8 + 2)) {
              FUN_0c070790(piVar8[4]);
              FUN_0c070790(piVar8[6]);
              goto LAB_0c3ba09c;
            }
            if ((uint)*(ushort *)(piVar8 + 2) == iStack_40 + 0x76bU) {
              iVar13 = *piVar8;
              *(int *)piVar8[1] = iVar13;
              *(int *)(iVar13 + 4) = piVar8[1];
              *piVar8 = 0;
              piVar8[1] = 0;
              FUN_0c070790(piVar8[4]);
              piVar8[4] = 0;
              FUN_0c070790(piVar8[6]);
              piVar8[6] = 0;
              FUN_0c070790(piVar8);
              weatherTomorrowTemperatureMax(iStack_40 + 0x76bU);
            }
            piVar3 = (int *)piVar10[1];
            piVar8 = piVar10;
          }
          piVar8 = (int *)FUN_0c07110c(1,0x1c);
          if (piVar8 != (int *)0x0) {
            *piVar8 = (int)piRam200cbc68;
            piVar8[1] = 0x200cbc68;
            piRam200cbc68[1] = (int)piVar8;
            piRam200cbc68 = piVar8;
LAB_0c3ba09c:
            uVar2 = *(undefined2 *)(puVar14 + 0x10);
            piVar8[4] = iVar5;
            *(undefined2 *)(piVar8 + 2) = uVar2;
            uVar1 = *(ushort *)(puVar14 + 0x12);
            piVar8[6] = iVar7;
            piVar8[3] = (uint)uVar1;
            piVar8[5] = (uint)*(ushort *)(puVar14 + 0x18);
            FUN_0c068350(auStack_7c,0x25,0x2c5ea4d9,0x2c74ab8b,uVar2);
            weatherCurrentWindSpeed(_FUN_0c3ba168,auStack_7c,piVar8[4],piVar8[3] << 2);
            FUN_0c068350(auStack_54,0x25,0x2c5ea4d9,0x2c74aba4,(short)piVar8[2]);
            weatherCurrentWindSpeed(_FUN_0c3ba168,auStack_54,piVar8[6],piVar8[5] << 2);
            uRam200cbd28 = num_connects(0);
            weatherCurrentWindSpeed(_FUN_0c3ba168,0x2c6eea0f,0x200cbd28,4);
            uVar6 = 6;
            uRam200d6a5b = 0;
            uVar9 = 0x2c74c019;
            uVar11 = 0x2c74c822;
            goto LAB_0c3b9f62;
          }
        }
        iVar13 = 2;
        goto LAB_0c3ba118;
      }
      goto LAB_0c3b9fbe;
    }
    uVar6 = 3;
    uVar11 = 0x2c74c8ac;
    uVar9 = 0x2c74bfc2;
    puVar4[8] = 3;
  }
LAB_0c3b9f62:
  FUN_0c06b0e8(uVar6,uVar9,0x2c6eea2e,uVar11);
LAB_0c3b9f66:
  FUN_0c44f53e(puVar4);
  FUN_0c070790(puVar4);
  return;
LAB_0c3ba116:
  iVar13 = 1;
LAB_0c3ba118:
  FUN_0c070790(iVar5);
  if (iVar7 != 0) {
    FUN_0c070790(iVar7);
  }
  if (iVar13 != 2) goto LAB_0c3b9f66;
LAB_0c3b9fbe:
  uVar11 = 0x2c74c822;
  uVar9 = 0x2c74bfe0;
LAB_0c3b9f4c:
  uVar6 = 3;
  goto LAB_0c3b9f62;
}


