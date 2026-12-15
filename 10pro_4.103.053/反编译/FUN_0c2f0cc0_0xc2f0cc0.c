// FUN_0c2f0cc0 @ 0xc2f0cc0  (thumb)

int FUN_0c2f0cc0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  uint uVar13;
  ushort uVar14;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  ushort uStack_44;
  int iStack_3c;
  int aiStack_38 [2];
  uint uStack_30;
  uint uStack_2c;
  
  uVar12 = *(undefined4 *)(param_2 + 0x1c);
  iStack_3c = FUN_0c2ddb24(param_2);
  iStack_48 = FUN_0c2dde90(param_2,&iStack_50);
  if (iStack_50 != 0) {
    return iStack_50;
  }
  iStack_50 = FUN_0c2ddedc(param_2,0x2cd9c9f4,&iStack_48);
  if (iStack_50 != 0) {
    return iStack_50;
  }
  if (iStack_48 == 0x4f54544f) {
    uVar14 = uStack_44;
    if (uStack_44 != 0) {
LAB_0c2f0d16:
      iStack_50 = 0;
      *(int *)(param_1 + 0x94) = iStack_48;
      *(ushort *)(param_1 + 0x98) = uVar14;
      uVar12 = FUN_0c2de088(uVar12,0x10,0,uVar14,0,&iStack_50);
      *(undefined4 *)(param_1 + 0x9c) = uVar12;
      if (iStack_50 != 0) {
        return iStack_50;
      }
      iStack_50 = FUN_0c2ddad0(param_2,iStack_3c + 0xc);
      if (iStack_50 != 0) {
        return iStack_50;
      }
      iVar6 = FUN_0c2ddca8(param_2,(uint)uStack_44 << 4);
      if (iVar6 != 0) {
        return iVar6;
      }
      uVar13 = (uint)uStack_44;
      iStack_50 = 0;
      if (uVar13 != 0) {
        uVar13 = 0;
        uVar14 = 0;
        do {
          iVar6 = FUN_0c2dddd0(param_2);
          uVar12 = FUN_0c2dddd0(param_2);
          uVar7 = FUN_0c2dddd0(param_2);
          uVar8 = FUN_0c2dddd0(param_2);
          if (uVar7 <= *(uint *)(param_2 + 4)) {
            uVar10 = *(uint *)(param_2 + 4) - uVar7;
            if (uVar10 < uVar8) {
              if ((iVar6 != 0x686d7478) && (iVar6 != 0x766d7478)) goto LAB_0c2f0d82;
              uVar8 = uVar10 & 0xfffffffc;
            }
            iVar9 = *(int *)(param_1 + 0x9c);
            if (uVar13 != 0) {
              iVar11 = 0;
              do {
                iVar2 = iVar11 * 4;
                iVar11 = iVar11 + 4;
                if (iVar6 == *(int *)(iVar9 + iVar2)) goto LAB_0c2f0d82;
              } while (uVar13 * 4 != iVar11);
            }
            iVar11 = iVar9 + uVar13 * 0x10;
            *(int *)(iVar9 + uVar13 * 0x10) = iVar6;
            uVar13 = uVar13 + 1 & 0xffff;
            *(undefined4 *)(iVar11 + 4) = uVar12;
            *(uint *)(iVar11 + 8) = uVar7;
            *(uint *)(iVar11 + 0xc) = uVar8;
          }
LAB_0c2f0d82:
          uVar14 = uVar14 + 1;
        } while (uVar14 < uStack_44);
      }
      *(short *)(param_1 + 0x98) = (short)uVar13;
      FUN_0c2ddd60(param_2);
      return iStack_50;
    }
  }
  else {
    iVar9 = iStack_3c + 0xc;
    iVar6 = FUN_0c2ddad0(param_2,iVar9);
    if (iVar6 != 0) {
      return iVar6;
    }
    if (uStack_44 != 0) {
      bVar5 = false;
      uVar14 = 0;
      bVar4 = false;
      bVar3 = false;
      iStack_4c = 0;
      uVar13 = 1;
      do {
        iStack_4c = FUN_0c2ddedc(param_2,0x2cd9c9dc,aiStack_38);
        if (iStack_4c != 0) {
          uStack_44 = (short)uVar13 - 2;
          break;
        }
        if (uStack_30 <= *(uint *)(param_2 + 4)) {
          if (*(uint *)(param_2 + 4) - uStack_30 < uStack_2c) {
            if ((aiStack_38[0] == 0x686d7478) || (aiStack_38[0] == 0x766d7478)) {
              uVar14 = uVar14 + 1;
            }
          }
          else {
            uVar14 = uVar14 + 1;
            if ((aiStack_38[0] == 0x68656164) || (aiStack_38[0] == 0x62686564)) {
              if (uStack_2c < 0x36) {
                return 0x8e;
              }
              iStack_4c = FUN_0c2ddad0(param_2,uStack_30 + 0xc);
              if (iStack_4c != 0) {
                return iStack_4c;
              }
              FUN_0c2dde90(param_2,&iStack_4c);
              if (iStack_4c != 0) {
                return iStack_4c;
              }
              iVar6 = FUN_0c2ddad0(param_2,iVar9 + uVar13 * 0x10);
              if (iVar6 != 0) {
                return iVar6;
              }
              bVar3 = true;
              iStack_4c = 0;
            }
            else if (aiStack_38[0] == 0x53494e47) {
              bVar4 = true;
            }
            else if (aiStack_38[0] == 0x4d455441) {
              bVar5 = true;
            }
          }
        }
        bVar1 = uVar13 < uStack_44;
        uVar13 = uVar13 + 1 & 0xffff;
      } while (bVar1);
      if (uVar14 != 0) {
        if ((!bVar3) && ((!bVar4 || (!bVar5)))) {
          return 0x8e;
        }
        goto LAB_0c2f0d16;
      }
    }
  }
  return 2;
}


