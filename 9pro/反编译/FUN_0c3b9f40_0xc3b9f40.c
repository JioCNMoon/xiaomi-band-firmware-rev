// FUN_0c3b9f40 @ 0xc3b9f40  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3b9f40(int param_1)

{
  ushort uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  undefined4 uVar12;
  uint uVar13;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int iVar14;
  
  if (param_1 == 0) {
    *(undefined1 *)(unaff_r6 + 8) = 0xff;
    uVar8 = 0x2c74bf47;
    uVar12 = 0x2c74c8ac;
    goto LAB_0c3b9f4c;
  }
  if ((*(int *)(unaff_r5 + 0x14) == 0) || (*(short *)(unaff_r5 + 0x12) == 0)) {
    uVar3 = 3;
    uVar12 = 0x2c74c8ac;
    uVar8 = 0x2c74bf7c;
    *(undefined1 *)(unaff_r6 + 8) = 3;
  }
  else if ((*(int *)(unaff_r5 + 0x1c) == 0) || (*(short *)(unaff_r5 + 0x18) == 0)) {
    uVar3 = 3;
    uVar12 = 0x2c74c8ac;
    uVar8 = 0x2c74bf9f;
    *(undefined1 *)(unaff_r6 + 8) = 3;
  }
  else {
    FUN_0c28b398(unaff_r7 + 0x34);
    iVar14 = *(int *)(unaff_r7 + 0x48);
    if ((iVar14 + 0x76c <= (int)(uint)*(ushort *)(unaff_r5 + 0x10)) &&
       ((int)(uint)*(ushort *)(unaff_r5 + 0x10) <= iVar14 + 0x76d)) {
      iVar4 = FUN_0c071170((uint)*(ushort *)(unaff_r5 + 0x12) << 2);
      if (iVar4 != 0) {
        iVar5 = FUN_0c071170((uint)*(ushort *)(unaff_r5 + 0x18) << 2);
        if (iVar5 != 0) {
          uVar2 = *(undefined2 *)(unaff_r5 + 0x10);
          for (uVar13 = 0; uVar13 < *(ushort *)(unaff_r5 + 0x12); uVar13 = uVar13 + 1) {
            iVar6 = start_value(*(undefined4 *)(*(int *)(unaff_r5 + 0x14) + uVar13 * 4),uVar2);
            if (iVar6 == 0) goto LAB_0c3ba116;
            *(int *)(iVar4 + uVar13 * 4) = iVar6;
          }
          for (uVar13 = 0; uVar13 < *(ushort *)(unaff_r5 + 0x18); uVar13 = uVar13 + 1) {
            iVar6 = start_value(*(undefined4 *)(*(int *)(unaff_r5 + 0x1c) + uVar13 * 4),uVar2);
            if (iVar6 == 0) goto LAB_0c3ba116;
            *(int *)(iVar5 + uVar13 * 4) = iVar6;
          }
          piVar10 = (int *)piRam200cbc6c[1];
          piVar7 = piRam200cbc6c;
          while (piVar7 != (int *)0x200cbc68) {
            if ((uint)*(ushort *)(unaff_r5 + 0x10) == (uint)*(ushort *)(piVar7 + 2)) {
              FUN_0c070790(piVar7[4]);
              FUN_0c070790(piVar7[6]);
              goto LAB_0c3ba09c;
            }
            piVar11 = piVar10;
            if ((uint)*(ushort *)(piVar7 + 2) == iVar14 + 0x76bU) {
              iVar6 = *piVar7;
              *(int *)piVar7[1] = iVar6;
              iVar9 = piVar7[1];
              *(int **)(unaff_r7 + 4) = piVar10;
              *(int *)(iVar6 + 4) = iVar9;
              *piVar7 = 0;
              piVar7[1] = 0;
              FUN_0c070790(piVar7[4]);
              piVar7[4] = 0;
              FUN_0c070790(piVar7[6]);
              piVar7[6] = 0;
              FUN_0c070790(piVar7);
              weatherTomorrowTemperatureMax(iVar14 + 0x76bU);
              piVar11 = *(int **)(unaff_r7 + 4);
            }
            piVar10 = (int *)piVar11[1];
            piVar7 = piVar11;
          }
          piVar7 = (int *)FUN_0c07110c(1,0x1c);
          if (piVar7 != (int *)0x0) {
            *piVar7 = (int)piRam200cbc68;
            piVar7[1] = 0x200cbc68;
            piRam200cbc68[1] = (int)piVar7;
            piRam200cbc68 = piVar7;
LAB_0c3ba09c:
            uVar2 = *(undefined2 *)(unaff_r5 + 0x10);
            piVar7[4] = iVar4;
            *(undefined2 *)(piVar7 + 2) = uVar2;
            uVar1 = *(ushort *)(unaff_r5 + 0x12);
            piVar7[6] = iVar5;
            piVar7[3] = (uint)uVar1;
            piVar7[5] = (uint)*(ushort *)(unaff_r5 + 0x18);
            FUN_0c068350(unaff_r7 + 0xc,0x25,0x2c5ea4d9,0x2c74ab8b);
            weatherCurrentWindSpeed(_FUN_0c3ba168,unaff_r7 + 0xc,piVar7[4],piVar7[3] << 2);
            FUN_0c068350(unaff_r7 + 0x34,0x25,0x2c5ea4d9,0x2c74aba4);
            weatherCurrentWindSpeed(_FUN_0c3ba168,unaff_r7 + 0x34,piVar7[6],piVar7[5] << 2);
            uRam200cbd28 = num_connects(0);
            weatherCurrentWindSpeed(_FUN_0c3ba168,0x2c6eea0f,0x200cbd28,4);
            uVar3 = 6;
            uRam200d6a5b = 0;
            uVar8 = 0x2c74c019;
            uVar12 = 0x2c74c822;
            goto LAB_0c3b9f62;
          }
        }
        iVar14 = 2;
        goto LAB_0c3ba118;
      }
      goto LAB_0c3b9fbe;
    }
    uVar3 = 3;
    uVar12 = 0x2c74c8ac;
    uVar8 = 0x2c74bfc2;
    *(undefined1 *)(unaff_r6 + 8) = 3;
  }
  goto LAB_0c3b9f62;
LAB_0c3ba116:
  iVar14 = 1;
LAB_0c3ba118:
  FUN_0c070790(iVar4);
  if (iVar5 != 0) {
    FUN_0c070790(iVar5);
  }
  if (iVar14 != 2) goto LAB_0c3b9f0e;
LAB_0c3b9fbe:
  uVar12 = 0x2c74c822;
  uVar8 = 0x2c74bfe0;
LAB_0c3b9f4c:
  uVar3 = 3;
LAB_0c3b9f62:
  FUN_0c06b0e8(uVar3,uVar8,0x2c6eea2e,uVar12);
LAB_0c3b9f0e:
  FUN_0c44f53e();
  FUN_0c070790();
  return;
}


