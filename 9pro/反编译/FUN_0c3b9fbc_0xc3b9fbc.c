// FUN_0c3b9fbc @ 0xc3b9fbc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3b9fbc(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int *piVar8;
  int *piVar9;
  uint uVar10;
  int iVar11;
  int unaff_r5;
  int unaff_r7;
  int unaff_r9;
  int unaff_r10;
  
  if (param_1 == 0) goto LAB_0c3b9f4c;
  iVar4 = FUN_0c071170((uint)*(ushort *)(unaff_r5 + 0x18) << 2);
  if (iVar4 == 0) {
LAB_0c3ba132:
    iVar11 = 2;
    goto LAB_0c3ba118;
  }
  uVar2 = *(undefined2 *)(unaff_r5 + 0x10);
  for (uVar10 = 0; uVar10 < *(ushort *)(unaff_r5 + 0x12); uVar10 = uVar10 + 1) {
    iVar11 = start_value(*(undefined4 *)(*(int *)(unaff_r5 + 0x14) + uVar10 * 4),uVar2);
    if (iVar11 == 0) goto LAB_0c3ba116;
    *(int *)(unaff_r10 + uVar10 * 4) = iVar11;
  }
  for (uVar10 = 0; uVar10 < *(ushort *)(unaff_r5 + 0x18); uVar10 = uVar10 + 1) {
    iVar11 = start_value(*(undefined4 *)(*(int *)(unaff_r5 + 0x1c) + uVar10 * 4),uVar2);
    if (iVar11 == 0) goto LAB_0c3ba116;
    *(int *)(iVar4 + uVar10 * 4) = iVar11;
  }
  piVar8 = (int *)piRam200cbc6c[1];
  piVar5 = piRam200cbc6c;
  while (piVar5 != (int *)0x200cbc68) {
    if ((uint)*(ushort *)(unaff_r5 + 0x10) == (uint)*(ushort *)(piVar5 + 2)) {
      FUN_0c070790(piVar5[4]);
      FUN_0c070790(piVar5[6]);
      goto LAB_0c3ba09c;
    }
    piVar9 = piVar8;
    if ((uint)*(ushort *)(piVar5 + 2) == unaff_r9 + 0x76bU) {
      iVar11 = *piVar5;
      *(int *)piVar5[1] = iVar11;
      iVar7 = piVar5[1];
      *(int **)(unaff_r7 + 4) = piVar8;
      *(int *)(iVar11 + 4) = iVar7;
      *piVar5 = 0;
      piVar5[1] = 0;
      FUN_0c070790(piVar5[4]);
      piVar5[4] = 0;
      FUN_0c070790(piVar5[6]);
      piVar5[6] = 0;
      FUN_0c070790(piVar5);
      weatherTomorrowTemperatureMax(unaff_r9 + 0x76bU);
      piVar9 = *(int **)(unaff_r7 + 4);
    }
    piVar8 = (int *)piVar9[1];
    piVar5 = piVar9;
  }
  piVar5 = (int *)FUN_0c07110c(1,0x1c);
  if (piVar5 == (int *)0x0) goto LAB_0c3ba132;
  *piVar5 = (int)piRam200cbc68;
  piVar5[1] = 0x200cbc68;
  piRam200cbc68[1] = (int)piVar5;
  piRam200cbc68 = piVar5;
LAB_0c3ba09c:
  uVar2 = *(undefined2 *)(unaff_r5 + 0x10);
  piVar5[4] = unaff_r10;
  *(undefined2 *)(piVar5 + 2) = uVar2;
  uVar1 = *(ushort *)(unaff_r5 + 0x12);
  piVar5[6] = iVar4;
  piVar5[3] = (uint)uVar1;
  piVar5[5] = (uint)*(ushort *)(unaff_r5 + 0x18);
  FUN_0c068350(unaff_r7 + 0xc,0x25,0x2c5ea4d9,0x2c74ab8b);
  weatherCurrentWindSpeed(_FUN_0c3ba168,unaff_r7 + 0xc,piVar5[4],piVar5[3] << 2);
  FUN_0c068350(unaff_r7 + 0x34,0x25,0x2c5ea4d9,0x2c74aba4);
  weatherCurrentWindSpeed(_FUN_0c3ba168,unaff_r7 + 0x34,piVar5[6],piVar5[5] << 2);
  uRam200cbd28 = num_connects(0);
  weatherCurrentWindSpeed(_FUN_0c3ba168,0x2c6eea0f,0x200cbd28,4);
  uVar3 = 6;
  uRam200d6a5b = 0;
  uVar6 = 0x2c74c019;
  goto LAB_0c3b9f62;
LAB_0c3ba116:
  iVar11 = 1;
LAB_0c3ba118:
  FUN_0c070790();
  if (iVar4 != 0) {
    FUN_0c070790(iVar4);
  }
  if (iVar11 != 2) goto LAB_0c3b9f0e;
LAB_0c3b9f4c:
  uVar6 = 0x2c74bfe0;
  uVar3 = 3;
LAB_0c3b9f62:
  FUN_0c06b0e8(uVar3,uVar6,0x2c6eea2e,0x2c74c822);
LAB_0c3b9f0e:
  FUN_0c44f53e();
  FUN_0c070790();
  return;
}


