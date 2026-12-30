// FUN_0c293348 @ 0xc293348  (thumb)

undefined4 FUN_0c293348(int param_1,int param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uStack_2c;
  
  pbVar11 = (byte *)(param_1 + 10);
  if (*(byte **)(param_2 + 0x70) < pbVar11) {
    FUN_0c27e194(param_2,8);
  }
  uVar3 = *(uint *)(param_1 + 2);
  uVar6 = *(uint *)(param_1 + 6);
  uVar2 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 | uVar3 >> 0x18;
  uVar3 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  if (((uint)(*(int *)(param_2 + 0x70) - param_1) < uVar2) || (uVar2 < 10)) {
    FUN_0c27e194(param_2,8);
  }
  else if ((uVar2 - 10) / 0xb < uVar3) {
    FUN_0c27e194(param_2,8,(uVar2 - 10) * -0x45d1745d);
    goto LAB_0c29338c;
  }
  if (uVar6 == 0) {
    return 0;
  }
LAB_0c29338c:
  uVar6 = 0;
  uStack_2c = 1;
  do {
    uVar12 = *(uint *)(pbVar11 + 3);
    uVar7 = *(uint *)(pbVar11 + 7);
    uVar8 = (uint)pbVar11[1] << 8 | (uint)*pbVar11 << 0x10 | (uint)pbVar11[2];
    uVar14 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
             uVar12 >> 0x18;
    uVar4 = uVar7 << 0x18 | (uVar7 >> 8 & 0xff) << 0x10 | (uVar7 >> 0x10 & 0xff) << 8 |
            uVar7 >> 0x18;
    pbVar11 = pbVar11 + 0xb;
    if ((uVar2 <= uVar14) || (uVar2 <= uVar4)) {
      FUN_0c27e194(param_2,8);
    }
    if (uVar8 < uStack_2c) {
      FUN_0c27e194(param_2,8);
    }
    uStack_2c = uVar8 + 1;
    if (uVar12 != 0) {
      uVar8 = param_1 + uVar14 + 4;
      if (*(uint *)(param_2 + 0x70) < uVar8) {
        FUN_0c27e194(param_2,8);
      }
      uVar12 = *(uint *)(param_1 + uVar14);
      uVar5 = uVar12 << 0x18 | (uVar12 >> 8 & 0xff) << 0x10 | (uVar12 >> 0x10 & 0xff) << 8 |
              uVar12 >> 0x18;
      if (*(int *)(param_2 + 0x70) - uVar8 >> 2 < uVar5) {
        FUN_0c27e194(param_2,8);
      }
      else if (uVar12 == 0) goto joined_r0x0c293498;
      uVar12 = 0;
      uVar8 = 0;
      iVar9 = param_1 + uVar14 + 8;
      do {
        while( true ) {
          uVar14 = (uint)*(byte *)(iVar9 + -3) << 8 | (uint)*(byte *)(iVar9 + -4) << 0x10 |
                   (uint)*(byte *)(iVar9 + -2);
          uVar13 = *(byte *)(iVar9 + -1) + uVar14;
          if (uVar13 < 0x110000) break;
          FUN_0c27e194(param_2,8);
          if (uVar8 <= uVar14) goto LAB_0c29343c;
LAB_0c293478:
          uVar12 = uVar12 + 1;
          FUN_0c27e194(param_2,8);
          uVar8 = uVar13 + 1;
          iVar9 = iVar9 + 4;
          if (uVar5 <= uVar12) goto joined_r0x0c293498;
        }
        if (uVar14 < uVar8) goto LAB_0c293478;
LAB_0c29343c:
        uVar12 = uVar12 + 1;
        uVar8 = uVar13 + 1;
        iVar9 = iVar9 + 4;
      } while (uVar12 < uVar5);
    }
joined_r0x0c293498:
    if (uVar7 != 0) {
      pbVar10 = (byte *)(param_1 + uVar4 + 4);
      if (*(byte **)(param_2 + 0x70) < pbVar10) {
        FUN_0c27e194(param_2,8);
      }
      uVar4 = *(uint *)(param_1 + uVar4);
      uVar7 = uVar4 << 0x18 | (uVar4 >> 8 & 0xff) << 0x10 | (uVar4 >> 0x10 & 0xff) << 8 |
              uVar4 >> 0x18;
      if ((uint)(*(int *)(param_2 + 0x70) - (int)pbVar10) / 5 < uVar7) {
        FUN_0c27e194(param_2,8);
      }
      else if (uVar4 == 0) goto LAB_0c2933e2;
      uVar4 = 0;
      uVar8 = 0;
      do {
        while( true ) {
          uVar12 = (uint)pbVar10[1] << 8 | (uint)*pbVar10 << 0x10 | (uint)pbVar10[2];
          uVar1 = *(ushort *)(pbVar10 + 3);
          pbVar10 = pbVar10 + 5;
          if (0x10ffff < uVar12) {
            FUN_0c27e194(param_2,8);
          }
          if (uVar12 < uVar8) {
            FUN_0c27e194(param_2,8);
          }
          uVar8 = uVar12 + 1;
          if ((*(char *)(param_2 + 0x74) == '\0') ||
             (((uVar1 & 0xff) << 8 | (uint)(uVar1 >> 8)) < *(uint *)(param_2 + 0x7c))) break;
          uVar4 = uVar4 + 1;
          FUN_0c27e194(param_2,0x10);
          if (uVar7 <= uVar4) goto LAB_0c2933e2;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar7);
    }
LAB_0c2933e2:
    uVar6 = uVar6 + 1;
    if (uVar3 <= uVar6) {
      return 0;
    }
  } while( true );
}


