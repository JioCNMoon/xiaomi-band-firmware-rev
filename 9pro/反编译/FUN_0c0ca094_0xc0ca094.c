// FUN_0c0ca094 @ 0xc0ca094  (thumb)

int FUN_0c0ca094(int param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  ushort uVar11;
  ushort uVar12;
  int iVar13;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  ushort uStack_4c;
  int iStack_44;
  int aiStack_40 [2];
  uint uStack_38;
  uint uStack_34;
  
  uVar8 = *(undefined4 *)(param_2 + 0x1c);
  iStack_44 = *(int *)(param_2 + 8);
  iStack_50 = FUN_0c0b631c(param_2,&iStack_58);
  if ((iStack_58 == 0) && (iStack_58 = FUN_0c0b6de8(param_2,0x2c638f58,&iStack_50), iStack_58 == 0))
  {
    if (iStack_50 == 0x4f54544f) {
      uVar12 = uStack_4c;
      if (uStack_4c == 0) {
        return 2;
      }
    }
    else {
      iVar13 = iStack_44 + 0xc;
      iStack_54 = FUN_0c0b61a8(param_2,iVar13);
      uVar12 = 0;
      if (iStack_54 == 0) {
        uVar12 = 0;
        bVar3 = false;
        bVar2 = false;
        bVar1 = false;
        for (uVar11 = 0; iStack_54 = 0, uVar11 < uStack_4c; uVar11 = uVar11 + 1) {
          iStack_54 = FUN_0c0b6de8(param_2,0x2c6390cc,aiStack_40);
          if (iStack_54 != 0) {
            uStack_4c = uVar11 - 1;
            break;
          }
          if ((uStack_38 <= *(uint *)(param_2 + 4)) &&
             (((uStack_34 <= *(uint *)(param_2 + 4) - uStack_38 || (aiStack_40[0] == 0x686d7478)) ||
              (aiStack_40[0] == 0x766d7478)))) {
            uVar12 = uVar12 + 1;
            if ((aiStack_40[0] == 0x68656164) || (aiStack_40[0] == 0x62686564)) {
              if (uStack_34 < 0x36) {
                iStack_54 = 0x8e;
              }
              else {
                iStack_54 = FUN_0c0b61a8(param_2,uStack_38 + 0xc);
                if (((iStack_54 == 0) && (FUN_0c0b631c(param_2,&iStack_54), iStack_54 == 0)) &&
                   (iStack_54 = FUN_0c0b61a8(param_2,iVar13 + (uVar11 + 1) * 0x10), iStack_54 == 0))
                {
                  bVar1 = true;
                  goto LAB_0c0ca1b2;
                }
              }
              uVar12 = 0;
              goto LAB_0c0ca166;
            }
            if (aiStack_40[0] == 0x53494e47) {
              bVar2 = true;
            }
            else if (aiStack_40[0] == 0x4d455441) {
              bVar3 = true;
            }
          }
LAB_0c0ca1b2:
        }
        if (uVar12 == 0) {
          iStack_54 = 2;
        }
        else if ((bVar1) || ((bVar2 && (bVar3)))) {
          iStack_54 = 0;
        }
        else {
          iStack_54 = 0x8e;
        }
      }
LAB_0c0ca166:
      iStack_58 = iStack_54;
      if (iStack_54 != 0) {
        return iStack_54;
      }
    }
    *(int *)(param_1 + 0x94) = iStack_50;
    *(ushort *)(param_1 + 0x98) = uVar12;
    uVar8 = FUN_0c0b6396(uVar8,0x10,0,uVar12,0,&iStack_58);
    *(undefined4 *)(param_1 + 0x9c) = uVar8;
    if (((iStack_58 == 0) && (iStack_58 = FUN_0c0b61a8(param_2,iStack_44 + 0xc), iStack_58 == 0)) &&
       (iStack_58 = FUN_0c0b6cf8(param_2,(uint)uStack_4c << 4), iStack_58 == 0)) {
      uVar10 = 0;
      for (uVar12 = 0; uVar12 < uStack_4c; uVar12 = uVar12 + 1) {
        iVar13 = FUN_0c0b626c(param_2);
        uVar8 = FUN_0c0b626c(param_2);
        uVar4 = FUN_0c0b626c(param_2);
        uVar5 = FUN_0c0b626c(param_2);
        if (uVar4 <= *(uint *)(param_2 + 4)) {
          uVar6 = *(uint *)(param_2 + 4) - uVar4;
          if (uVar6 < uVar5) {
            if ((iVar13 != 0x686d7478) && (iVar13 != 0x766d7478)) goto LAB_0c0ca2d0;
            uVar5 = uVar6 & 0xfffffffc;
          }
          uVar6 = 0;
          iVar7 = *(int *)(param_1 + 0x9c);
          do {
            if (uVar10 <= (uVar6 & 0xffff)) {
              iVar9 = iVar7 + uVar10 * 0x10;
              *(int *)(iVar7 + uVar10 * 0x10) = iVar13;
              *(undefined4 *)(iVar9 + 4) = uVar8;
              *(uint *)(iVar9 + 8) = uVar4;
              *(uint *)(iVar9 + 0xc) = uVar5;
              uVar10 = uVar10 + 1 & 0xffff;
              break;
            }
            iVar9 = uVar6 * 0x10;
            uVar6 = uVar6 + 1;
          } while (iVar13 != *(int *)(iVar7 + iVar9));
        }
LAB_0c0ca2d0:
      }
      *(short *)(param_1 + 0x98) = (short)uVar10;
      FUN_0c0b6dca(param_2);
    }
  }
  return iStack_58;
}


