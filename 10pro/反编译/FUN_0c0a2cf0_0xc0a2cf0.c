// FUN_0c0a2cf0 @ 0xc0a2cf0  (thumb)

undefined4 FUN_0c0a2cf0(undefined4 param_1,int param_2,uint *param_3,uint *param_4)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  byte *pbVar12;
  int iVar13;
  uint uVar14;
  byte *pbVar15;
  uint uVar16;
  undefined4 *puVar17;
  int iVar18;
  bool bVar19;
  int iStack_38;
  int iStack_2c;
  
  uVar16 = (uint)*(byte *)(param_2 + 0x21);
  uVar14 = uVar16 - 7 & 0xff;
  if ((uVar14 < 4) || (uVar16 - 0xf < 6)) {
    puVar17 = *(undefined4 **)(param_2 + 0x48);
    if (puVar17 == (undefined4 *)0x0) {
      FUN_0c0a9fa0(3,0x2cb380cc,0x1a1,0x2cce4f90,0x2cb38240);
    }
    else {
      uVar9 = *puVar17;
      uVar3 = FUN_0c0a9518(uVar16);
      uVar5 = param_3[2];
      uVar10 = *param_3;
      iVar6 = (uVar5 - uVar10) + 1;
      if (*(char *)(param_2 + 0x10) == '\x01') {
        iStack_38 = FUN_0c083584(param_2 + 0x20);
      }
      else {
        iStack_38 = 0;
      }
      if (param_4[1] == 0xe0000001) {
        uVar4 = uVar16;
        if (uVar14 < 4) {
          uVar4 = 0x10;
        }
        iStack_2c = FUN_0c07ed5c(puVar17[0x10],uVar4,iVar6,1,0);
        if (iStack_2c == 0) {
          if (puVar17[0x10] != 0) {
            FUN_0c07ee04();
            puVar17[0x10] = 0;
          }
          iStack_2c = FUN_0c07eba4(0x20103274,iVar6,1,uVar4,0);
          if (iStack_2c == 0) {
            return 0;
          }
          puVar17[0x10] = iStack_2c;
        }
        uVar4 = param_3[1];
        uVar8 = param_3[2];
        uVar11 = param_3[3];
        *param_4 = *param_3;
        param_4[1] = uVar4;
        param_4[2] = uVar8;
        param_4[3] = uVar11;
        param_4[3] = uVar4;
      }
      else {
        uVar4 = param_4[1] + 1;
        param_4[1] = uVar4;
        param_4[3] = param_4[3] + 1;
        iStack_2c = puVar17[0x10];
      }
      iVar13 = *(int *)(iStack_2c + 0x10);
      if ((int)uVar4 <= (int)param_3[3]) {
        iVar7 = uVar4 * *(ushort *)(param_2 + 0x28);
        uVar4 = *param_4;
        if (uVar14 < 4) {
          iVar7 = (uVar4 * uVar3 >> 3) + *(int *)(param_2 + 0x34) * 4 + iStack_38 + iVar7;
          uVar4 = uVar4 - (8 / uVar3) * (uVar4 / (8 / uVar3));
          if (*(char *)(param_2 + 0x10) == '\x01') {
            iVar18 = (iVar6 * uVar3 + 7 >> 3) + 1;
            pbVar15 = (byte *)FUN_0c0adaa8(iVar18);
            if (pbVar15 == (byte *)0x0) {
              return 0;
            }
            iVar7 = jSE(uVar9,iVar7,0);
            if ((iVar7 != 0) || (iVar7 = FUN_0c0a97b8(uVar9,pbVar15,iVar18,0), iVar7 != 0)) {
              FUN_0c0adae4(pbVar15);
              return 0;
            }
          }
          else {
            pbVar15 = (byte *)(*(int *)(*(int *)(param_2 + 0xc) + 0x10) + iVar7);
          }
          if (uVar16 == 9) {
            uVar14 = 0xf;
            iVar7 = 4;
            pbVar12 = pbVar15 + ((int)uVar4 >> 1);
            uVar16 = (~uVar4 & 1) << 2;
          }
          else if (uVar16 == 10) {
            uVar14 = 0xffffffff;
            uVar16 = 0;
            iVar7 = 8;
            pbVar12 = pbVar15 + uVar4;
          }
          else if (uVar16 == 8) {
            uVar14 = 3;
            iVar7 = 2;
            pbVar12 = pbVar15 + ((int)uVar4 >> 2);
            uVar16 = (~uVar4 & 3) << 1;
          }
          else {
            uVar14 = 1;
            iVar7 = 1;
            uVar16 = (uint)(char)((byte)uVar4 ^ 7);
            pbVar12 = pbVar15;
          }
          if (0 < iVar6) {
            iVar6 = 0;
            iVar18 = *(int *)(param_2 + 0x30);
            do {
              bVar1 = *pbVar12;
              uVar3 = uVar16 & 0xff;
              uVar16 = (uint)(char)((char)uVar16 - (char)iVar7);
              if ((int)uVar16 < 0) {
                pbVar12 = pbVar12 + 1;
                uVar16 = 8 - iVar7;
              }
              bVar19 = uVar5 - uVar10 != iVar6;
              *(undefined4 *)(iVar13 + iVar6 * 4) =
                   *(undefined4 *)(iVar18 + (uVar14 & (int)(uint)bVar1 >> uVar3 & 0xff) * 4);
              iVar6 = iVar6 + 1;
            } while (bVar19);
          }
          if (*(char *)(param_2 + 0x10) == '\x01') {
            FUN_0c0adae4(pbVar15);
          }
        }
        else {
          if (uVar16 == 0x14) {
            uVar2 = *(ushort *)(iStack_2c + 8);
            iVar7 = jSE(uVar9,iStack_38 + ((uVar4 << 4) >> 3) + iVar7,0);
            if (iVar7 != 0) {
              return 0;
            }
            iVar7 = FUN_0c0a97b8(uVar9,iVar13,(uint)uVar2,0);
            if (iVar7 != 0) {
              return 0;
            }
            iVar7 = FUN_0c083584(param_2 + 0x20);
            iVar7 = jSE(uVar9,param_4[1] * (uint)(*(ushort *)(param_2 + 0x28) >> 1) +
                              (uint)*(ushort *)(param_2 + 0x28) * (uint)*(ushort *)(param_2 + 0x26)
                              + *param_4 + iVar7,0);
            if (iVar7 != 0) {
              return 0;
            }
            iVar6 = FUN_0c0a97b8(uVar9,iVar13 + (uint)uVar2,iVar6,0);
          }
          else {
            iVar7 = jSE(uVar9,iStack_38 + (uVar4 * uVar3 >> 3) + iVar7,0);
            if (iVar7 != 0) {
              return 0;
            }
            iVar6 = FUN_0c0a97b8(uVar9,iVar13,uVar3 * iVar6 >> 3,0);
          }
          if (iVar6 != 0) {
            return 0;
          }
        }
        *(int *)(param_2 + 0x2c) = iStack_2c;
        return 1;
      }
    }
  }
  else {
    FUN_0c0a9fa0(2,0x2cb380cc,0x19a,0x2cce4f90,0x2cb38228,uVar16);
  }
  return 0;
}


