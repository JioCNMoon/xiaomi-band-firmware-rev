// FUN_0c16d8dc @ 0xc16d8dc  (thumb)

undefined4 FUN_0c16d8dc(undefined4 param_1,int param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  byte *pbVar14;
  uint uVar15;
  byte *pbVar16;
  uint uVar17;
  undefined4 *puVar18;
  int iVar19;
  bool bVar20;
  int iStack_38;
  int iStack_2c;
  
  if (((param_2 == 0) || (param_3 == (uint *)0x0)) || (param_4 == (uint *)0x0)) {
    uVar9 = 0x1c8;
    uVar13 = 0x2cbdeff0;
  }
  else {
    uVar17 = (uint)*(byte *)(param_2 + 0x21);
    uVar15 = uVar17 - 7 & 0xff;
    if ((3 < uVar15) && (5 < uVar17 - 0xf)) {
      FUN_0c175ce8(2,0x2cbdec60,0x1d7,0x2cd85cbc,0x2cbdf014,uVar17);
      return 0;
    }
    if (((-1 < (int)*param_3) && (-1 < (int)param_3[1])) &&
       (((int)*param_3 <= (int)param_3[2] &&
        ((((int)param_3[1] <= (int)param_3[3] &&
          ((int)param_3[2] < (int)(uint)*(ushort *)(param_2 + 0x24))) &&
         ((int)param_3[3] < (int)(uint)*(ushort *)(param_2 + 0x26))))))) {
      puVar18 = *(undefined4 **)(param_2 + 0x48);
      if (puVar18 == (undefined4 *)0x0) {
        FUN_0c175ce8(3,0x2cbdec60,0x1e5,0x2cd85cbc,0x2cbdf050);
        return 0;
      }
      uVar9 = *puVar18;
      uVar2 = FUN_0c174ca4(uVar17);
      uVar6 = param_3[2];
      uVar10 = *param_3;
      uVar7 = (uVar6 - uVar10) + 1;
      if (*(char *)(param_2 + 0x10) == '\x01') {
        iStack_38 = FUN_0c14b154(param_2 + 0x20);
      }
      else {
        iStack_38 = 0;
      }
      if (param_4[1] == 0xe0000001) {
        uVar3 = uVar17;
        if (uVar15 < 4) {
          uVar3 = 0x10;
        }
        iStack_2c = FUN_0c146ab0(puVar18[0x10],uVar3,uVar7,1,0);
        if (iStack_2c == 0) {
          if (puVar18[0x10] != 0) {
            FUN_0c146b58();
            puVar18[0x10] = 0;
          }
          iStack_2c = FUN_0c1468f8(0x20101424,uVar7,1,uVar3,0);
          if (iStack_2c == 0) {
            return 0;
          }
          puVar18[0x10] = iStack_2c;
        }
        uVar3 = param_3[1];
        uVar8 = param_3[2];
        uVar11 = param_3[3];
        *param_4 = *param_3;
        param_4[1] = uVar3;
        param_4[2] = uVar8;
        param_4[3] = uVar11;
        param_4[3] = uVar3;
      }
      else {
        uVar3 = param_4[1] + 1;
        param_4[1] = uVar3;
        param_4[3] = param_4[3] + 1;
        iStack_2c = puVar18[0x10];
      }
      iVar12 = *(int *)(iStack_2c + 0x10);
      if ((int)param_3[3] < (int)uVar3) {
        return 0;
      }
      iVar4 = *(ushort *)(param_2 + 0x28) * uVar3;
      uVar3 = *param_4;
      if (uVar15 < 4) {
        iVar4 = iVar4 + (uVar3 * uVar2 >> 3) + *(int *)(param_2 + 0x34) * 4 + iStack_38;
        uVar3 = uVar3 - (8 / uVar2) * (uVar3 / (8 / uVar2));
        if (*(char *)(param_2 + 0x10) == '\x01') {
          iVar5 = (uVar7 * uVar2 + 7 >> 3) + 1;
          pbVar16 = (byte *)FUN_0c17a2c4(iVar5);
          if (pbVar16 == (byte *)0x0) {
            return 0;
          }
          iVar4 = FUN_0c1751cc(uVar9,iVar4,0);
          if ((iVar4 != 0) || (iVar4 = FUN_0c174f6c(uVar9,pbVar16,iVar5,0), iVar4 != 0)) {
            FUN_0c17a334(pbVar16);
            return 0;
          }
        }
        else {
          pbVar16 = (byte *)(*(int *)(*(int *)(param_2 + 0xc) + 0x10) + iVar4);
        }
        if (uVar17 == 9) {
          uVar15 = 0xf;
          iVar4 = 4;
          pbVar14 = pbVar16 + ((int)uVar3 >> 1);
          uVar17 = (~uVar3 & 1) << 2;
        }
        else if (uVar17 == 10) {
          uVar15 = 0xffffffff;
          uVar17 = 0;
          iVar4 = 8;
          pbVar14 = pbVar16 + uVar3;
        }
        else if (uVar17 == 8) {
          uVar15 = 3;
          iVar4 = 2;
          pbVar14 = pbVar16 + ((int)uVar3 >> 2);
          uVar17 = (~uVar3 & 3) << 1;
        }
        else {
          uVar15 = 1;
          iVar4 = 1;
          uVar17 = (uint)(char)((byte)uVar3 ^ 7);
          pbVar14 = pbVar16;
        }
        if (0 < (int)uVar7) {
          iVar5 = 0;
          iVar19 = *(int *)(param_2 + 0x30);
          do {
            bVar1 = *pbVar14;
            uVar2 = uVar17 & 0xff;
            uVar17 = (uint)(char)((char)uVar17 - (char)iVar4);
            if ((int)uVar17 < 0) {
              pbVar14 = pbVar14 + 1;
              uVar17 = 8 - iVar4;
            }
            bVar20 = uVar6 - uVar10 != iVar5;
            *(undefined4 *)(iVar12 + iVar5 * 4) =
                 *(undefined4 *)(iVar19 + (uVar15 & (int)(uint)bVar1 >> uVar2 & 0xff) * 4);
            iVar5 = iVar5 + 1;
          } while (bVar20);
        }
        if (*(char *)(param_2 + 0x10) == '\x01') {
          FUN_0c17a334(pbVar16);
        }
      }
      else {
        uVar15 = *(uint *)(iStack_2c + 0xc);
        if (uVar17 == 0x14) {
          uVar17 = (uint)*(ushort *)(iStack_2c + 8);
          if ((uVar15 != 0) && (uVar15 < uVar17)) {
            FUN_0c175ce8(2,0x2cbdec60,0x4c0,0x2cd85d60,0x2cbded18,uVar17,uVar15);
            return 0;
          }
          iVar4 = FUN_0c1751cc(uVar9,iVar4 + iStack_38 + ((uVar3 << 4) >> 3),0);
          if (iVar4 != 0) {
            return 0;
          }
          iVar4 = FUN_0c174f6c(uVar9,iVar12,uVar17,0);
          if (iVar4 != 0) {
            return 0;
          }
          iVar4 = FUN_0c14b154(param_2 + 0x20);
          uVar15 = *(int *)(iStack_2c + 0xc) - uVar17;
          if ((uVar15 != 0) && (uVar15 < uVar7)) {
            FUN_0c175ce8(2,0x2cbdec60,0x4c0,0x2cd85d60,0x2cbded18,uVar7,uVar15);
            return 0;
          }
          iVar4 = FUN_0c1751cc(uVar9,param_4[1] * (uint)(*(ushort *)(param_2 + 0x28) >> 1) +
                                     (uint)*(ushort *)(param_2 + 0x28) *
                                     (uint)*(ushort *)(param_2 + 0x26) + *param_4 + iVar4,0);
          if (iVar4 != 0) {
            return 0;
          }
          iVar12 = FUN_0c174f6c(uVar9,iVar12 + uVar17,uVar7,0);
        }
        else {
          uVar17 = uVar2 * uVar7 >> 3;
          if ((uVar15 != 0) && (uVar15 < uVar17)) {
            FUN_0c175ce8(2,0x2cbdec60,0x4c0,0x2cd85d60,0x2cbded18,uVar17,uVar15);
            return 0;
          }
          iVar4 = FUN_0c1751cc(uVar9,iVar4 + iStack_38 + (uVar2 * uVar3 >> 3),0);
          if (iVar4 != 0) {
            return 0;
          }
          iVar12 = FUN_0c174f6c(uVar9,iVar12,uVar17,0);
        }
        if (iVar12 != 0) {
          return 0;
        }
      }
      *(int *)(param_2 + 0x2c) = iStack_2c;
      return 1;
    }
    uVar9 = 0x1de;
    uVar13 = 0x2cbdf02c;
  }
  FUN_0c175ce8(2,0x2cbdec60,uVar9,0x2cd85cbc,uVar13);
  return 0;
}


