// FUN_0c3bf588 @ 0xc3bf588  (thumb)

void FUN_0c3bf588(int param_1,int param_2)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 uVar3;
  int iVar4;
  short sVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  
  if ((int)((uint)*(byte *)(param_1 + 0x69) << 0x1f) < 0) {
    sVar5 = 0;
    if (*(short *)(param_1 + 0x58) <= param_2) {
      param_2 = (int)(short)(*(short *)(param_1 + 0x58) + -1);
    }
    while( true ) {
      uVar1 = *(ushort *)(param_1 + 0x5c);
      iVar4 = (int)(short)uVar1;
      if (iVar4 <= sVar5) break;
      iVar4 = FUN_0c3bed7c(param_1);
      FUN_0c3beca6(*(undefined4 *)(iVar4 + 0x24));
      sVar5 = sVar5 + 1;
    }
    if ((param_2 < 0) || (iVar4 == 1)) {
      for (sVar5 = 0; sVar5 < *(short *)(param_1 + 0x5c); sVar5 = sVar5 + 1) {
        iVar4 = FUN_0c3bed7c(param_1);
        FUN_0c3bec68(*(undefined4 *)(iVar4 + 0x24),iVar4);
      }
      FUN_0c3bf53c(param_1,1);
      FUN_0c3bed62(param_1);
    }
    else {
      sVar5 = (short)param_2;
      if (*(char *)(param_1 + 0x5b) == '\x01') {
        iVar7 = param_2;
        for (iVar10 = iVar4 / 2; iVar10 < *(short *)(param_1 + 0x5c);
            iVar10 = (int)(short)((short)iVar10 + 1)) {
          uVar3 = FUN_0c3bed7c(param_1,iVar10);
          FUN_0c3bec68(*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar7 * 4),uVar3);
          iVar7 = (int)(short)((short)iVar7 + 1);
          if (*(short *)(param_1 + 0x58) <= iVar7) {
            iVar7 = 0;
          }
        }
        iVar7 = (int)(short)((short)(iVar4 / 2) + -1);
        iVar10 = (int)(short)(sVar5 + -1);
        iVar4 = iVar7;
        if (iVar10 == -1) {
          iVar10 = (int)(short)(*(short *)(param_1 + 0x58) + -1);
        }
        for (; -1 < iVar7; iVar7 = (int)(short)((short)iVar7 + -1)) {
          uVar3 = FUN_0c3bed7c(param_1,iVar4);
          FUN_0c3bec68(*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar10 * 4),uVar3);
          sVar6 = (short)iVar10 + -1;
          iVar10 = (int)sVar6;
          if (iVar10 < 0) {
            sVar6 = *(short *)(param_1 + 0x58);
          }
          if (iVar10 < 0) {
            iVar10 = (int)(short)(sVar6 + -1);
          }
          iVar4 = iVar4 + -1;
        }
      }
      else if (param_2 == 0) {
        sVar6 = 0;
        do {
          iVar4 = (int)sVar6;
          if (*(short *)(param_1 + 0x5c) <= iVar4) break;
          uVar3 = FUN_0c3bed7c(param_1,iVar4);
          FUN_0c3bec68(*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar4 * 4),uVar3);
          sVar6 = sVar6 + 1;
        } while (sVar6 < *(short *)(param_1 + 0x5c));
      }
      else {
        uVar2 = *(ushort *)(param_1 + 0x58);
        sVar6 = uVar1 - 1;
        if (param_2 == (short)uVar2 + -1) {
          iVar11 = param_2 << 2;
          iVar10 = (int)sVar6;
          iVar4 = param_2;
          iVar7 = iVar10;
          for (; -1 < iVar10; iVar10 = (int)(short)((short)iVar10 + -1)) {
            uVar3 = FUN_0c3bed7c(param_1,iVar7);
            iVar4 = (int)(short)((short)iVar4 + -1);
            FUN_0c3bec68(*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar11),uVar3);
            iVar7 = iVar7 + -1;
            iVar11 = iVar11 + -4;
            if (iVar4 == -1) break;
          }
        }
        else {
          iVar4 = iVar4 / 2;
          if (iVar4 < param_2) {
            iVar7 = param_2;
            iVar10 = iVar4;
            if ((short)(sVar6 - (short)iVar4) < (short)((uVar2 - 1) - sVar5)) {
              for (; iVar10 < *(short *)(param_1 + 0x5c); iVar10 = (int)(short)((short)iVar10 + 1))
              {
                uVar3 = FUN_0c3bed7c(param_1,iVar10);
                FUN_0c3bec68(*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar7 * 4),uVar3);
                iVar7 = (int)(short)((short)iVar7 + 1);
                if (*(short *)(param_1 + 0x58) <= iVar7) {
                  iVar7 = 0;
                }
              }
              iVar7 = 0;
              uVar9 = (uint)(short)(sVar5 + -1);
              while ((short)iVar7 < iVar4) {
                uVar3 = FUN_0c3bed7c(param_1,iVar7);
                iVar10 = uVar9 * 4;
                uVar9 = (uint)(short)((short)uVar9 + -1);
                FUN_0c3bec68(*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar10),uVar3);
                bVar12 = (int)uVar9 < 0;
                if (bVar12) {
                  uVar9 = (uint)*(ushort *)(param_1 + 0x58);
                }
                iVar7 = iVar7 + 1;
                if (bVar12) {
                  uVar9 = (uint)(short)((short)uVar9 + -1);
                }
              }
            }
            else {
              iVar4 = (int)sVar6;
              uVar9 = (int)(short)(uVar2 - 1);
              do {
                if ((int)((((uint)uVar1 - (uint)uVar2) + (uVar9 & 0xffff)) * 0x10000) < 0) break;
                uVar3 = FUN_0c3bed7c(param_1,iVar4);
                uVar8 = (uint)(short)((short)uVar9 + -1);
                FUN_0c3bec68(*(undefined4 *)(*(int *)(param_1 + 0x54) + uVar9 * 4),uVar3);
                iVar4 = iVar4 + -1;
                uVar9 = uVar8;
              } while (-1 < (int)uVar8);
            }
          }
          else {
            sVar6 = 0;
            do {
              iVar4 = (int)sVar6;
              if (*(short *)(param_1 + 0x5c) <= iVar4) break;
              uVar3 = FUN_0c3bed7c(param_1,iVar4);
              FUN_0c3bec68(*(undefined4 *)(*(int *)(param_1 + 0x54) + iVar4 * 4),uVar3);
              sVar6 = sVar6 + 1;
            } while (sVar6 < *(short *)(param_1 + 0x5c));
          }
        }
      }
      *(short *)(param_1 + 0x50) = sVar5;
      uVar3 = *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x54) + param_2 * 4) + 0x18);
      *(undefined4 *)(param_1 + 0x4c) = uVar3;
      *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) | 8;
      FUN_0c1c2c40(uVar3,0);
      *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) & 0xf7;
      FUN_0c3bf53c(param_1,1);
      FUN_0c3bed62(param_1);
      FUN_0c3bf38c(param_1);
    }
  }
  else {
    FUN_0c1d97ec(2,0x2c6c54a5,0x222,0x2c74e506,0x2c74e0f1);
  }
  return;
}


