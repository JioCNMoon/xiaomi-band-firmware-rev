// FUN_0c14ddac @ 0xc14ddac  (thumb)

undefined4 FUN_0c14ddac(int param_1,int *param_2,uint *param_3,uint param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  code *pcVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  uint uStack_5c;
  undefined1 auStack_54 [4];
  uint uStack_50;
  int iStack_4c;
  int aiStack_48 [9];
  
  *param_2 = 0;
  uVar13 = 0;
  *param_3 = 0;
  iVar12 = 0;
  uStack_50 = 0;
  iStack_4c = 0;
  uStack_60 = 0;
  uStack_5c = 0;
  uVar17 = *(uint *)(param_4 + 0x18);
  uStack_64 = param_5 & 0x10;
  uVar14 = uVar17 + 0x38;
  uStack_68 = param_5 & 0x30;
  do {
    if (*(int *)(uVar17 + 0x28) <= iVar12) {
      bVar1 = *(byte *)(param_4 + 5);
      uVar14 = bVar1 & 4;
      if ((bVar1 & 4) != 0) {
        uVar8 = bVar1 & 8;
        if ((bVar1 & 8) == 0) {
          if (*(ushort *)(param_4 + 6) == 5) {
            uVar14 = param_5 & 1;
            if (uVar14 != 0) {
              if (*(int *)(param_4 + 0x2c) == -7) {
                uVar8 = *(uint *)(*(int *)(param_4 + 0x28) + 4) & 0x7fffffff;
              }
              goto LAB_0c14de10;
            }
          }
          else {
            uVar14 = *(uint *)((uint)*(ushort *)(param_4 + 6) * 0x18 +
                               *(int *)(*(int *)(param_1 + 0x18) + 0x44) + 0x14);
            if (uVar14 != 0) {
              pcVar10 = *(code **)(uVar14 + 4);
              if (pcVar10 == (code *)0x0) {
                uVar14 = 0;
              }
              else {
                iVar12 = (*pcVar10)(param_1,&iStack_4c,&uStack_50,pcVar10,param_4,0xffffffff);
                if (iVar12 != 0) {
                  return 0xffffffff;
                }
                uVar14 = 0;
                for (uVar8 = 0; uVar8 < uStack_50; uVar8 = uVar8 + 1) {
                  uVar5 = *(undefined4 *)(iStack_4c + uVar8 * 8 + 4);
                  uVar17 = uVar8 * 8;
                  uVar16 = FUN_0c14bff0(param_1,uVar5);
                  if (((int)param_5 >> (uVar16 & 0xff)) << 0x1f < 0) {
                    uVar16 = param_5 & 0x30;
                    if ((param_5 & 0x30) != 0) {
                      uVar16 = FUN_0c14d7a0(param_1,aiStack_48,param_4,uVar5);
                      if ((int)uVar16 < 0) goto LAB_0c14dfee;
                      if (uVar16 != 0) {
                        uVar16 = (uint)(aiStack_48[0] << 0x1d) >> 0x1f;
                        FUN_0c1521ee(param_1,aiStack_48);
                      }
                      *(uint *)(iStack_4c + uVar17) = uVar16;
                    }
                    if (((param_5 & 0x10) == 0) || (uVar16 != 0)) {
                      uVar14 = uVar14 + 1;
                    }
                  }
                }
              }
            }
          }
        }
        else {
          uVar14 = param_5 & 1;
          if (uVar14 != 0) {
            uVar8 = *(uint *)(param_4 + 0x30);
LAB_0c14de10:
            uVar14 = 0;
            uStack_5c = uStack_5c + uVar8;
          }
        }
      }
      uStack_64 = uStack_60 + uStack_5c;
      uVar8 = uStack_64 + uVar13 + uVar14;
      uVar13 = uVar8;
      if ((int)uVar8 < 1) {
        uVar13 = 1;
      }
      iVar12 = FUN_0c14da68(param_1,uVar13 << 3);
      if (iVar12 == 0) {
LAB_0c14dfee:
        FUN_0c14bca0(param_1,iStack_4c,uStack_50);
        return 0xffffffff;
      }
      iVar9 = *(int *)(param_4 + 0x18);
      iVar15 = iVar9 + 0x38;
      uStack_60 = uStack_5c;
      bVar2 = true;
      uVar13 = uStack_64;
      uVar14 = 0;
      for (uStack_68 = 0; (int)uStack_68 < *(int *)(iVar9 + 0x28); uStack_68 = uStack_68 + 1) {
        iVar7 = *(int *)(iVar15 + 4);
        uVar16 = uVar13;
        uVar6 = uVar14;
        if (iVar7 != 0) {
          uVar11 = ((uint)*(byte *)(iVar15 + 3) << 0x18) >> 0x1a & 4;
          uVar17 = FUN_0c14bff0(param_1,iVar7);
          if ((((param_5 & 0x10) == 0) || (uVar11 != 0)) &&
             (((int)param_5 >> (uVar17 & 0xff)) << 0x1f < 0)) {
            iVar3 = FUN_0c14beec(param_1,auStack_54);
            if (iVar3 == 0) {
              if (uVar17 == 0) {
                uVar13 = uStack_60;
                uStack_60 = uStack_60 + 1;
              }
              else {
                uVar16 = uVar13 + 1;
              }
            }
            else {
              bVar2 = false;
              uVar6 = uVar14 + 1;
              uVar13 = uVar14;
            }
            uVar5 = FUN_0c14ae6c(param_1,iVar7);
            *(undefined4 *)(iVar12 + uVar13 * 8 + 4) = uVar5;
            if (uVar11 != 0) {
              uVar11 = 1;
            }
            *(uint *)(iVar12 + uVar13 * 8) = uVar11;
            uVar17 = uVar13;
          }
        }
        iVar15 = iVar15 + 8;
        uVar13 = uVar16;
        uVar14 = uVar6;
      }
      bVar1 = *(byte *)(param_4 + 5);
      if ((bVar1 & 4) != 0) {
        uVar16 = bVar1 & 8;
        if ((bVar1 & 8) == 0) {
          if (*(short *)(param_4 + 6) == 5) {
            if ((int)(param_5 << 0x1f) < 0) {
              if (*(int *)(param_4 + 0x2c) == -7) {
                uVar16 = *(uint *)(*(int *)(param_4 + 0x28) + 4) & 0x7fffffff;
              }
              goto LAB_0c14de8c;
            }
          }
          else {
            param_4 = param_5 & 0x10;
            for (; uVar16 < uStack_50; uVar16 = uVar16 + 1) {
              uStack_68 = *(uint *)(iStack_4c + uVar16 * 8 + 4);
              uVar17 = *(uint *)(iStack_4c + uVar16 * 8);
              uVar6 = FUN_0c14bff0(param_1);
              if (((param_4 == 0) || (uVar17 != 0)) &&
                 (((int)param_5 >> (uVar6 & 0xff)) << 0x1f < 0)) {
                *(uint *)(iVar12 + uVar13 * 8 + 4) = uStack_68;
                *(uint *)(iVar12 + uVar13 * 8) = uVar17;
                uVar13 = uVar13 + 1;
              }
              else {
                FUN_0c14ae90(param_1);
              }
            }
            FUN_0c14ad84(param_1,iStack_4c);
          }
        }
        else if ((int)(param_5 << 0x1f) < 0) {
          uVar16 = *(uint *)(param_4 + 0x30);
LAB_0c14de8c:
          puVar4 = (undefined4 *)(iVar12 + uVar14 * 8);
          for (uVar6 = 0; (int)uVar6 < (int)uVar16; uVar6 = uVar6 + 1) {
            param_4 = uVar6 | 0x80000000;
            *puVar4 = 1;
            puVar4[1] = param_4;
            puVar4 = puVar4 + 2;
          }
          if (-1 < (int)uVar16) {
            uVar14 = uVar14 + uVar16;
          }
        }
      }
      if (uStack_5c == uVar14) {
        if (uStack_64 == uStack_60) {
          if (uVar13 == uVar8) {
            if ((uStack_5c != 0) && (!bVar2)) {
              FUN_0c180ee4(iVar12,uStack_5c,8,&UNK_0c1cbf49,param_1);
            }
            *param_2 = iVar12;
            *param_3 = uVar8;
            return 0;
          }
          uVar5 = 0x1fb3;
        }
        else {
          uVar5 = 0x1fb2;
        }
      }
      else {
        uVar5 = 0x1fb1;
      }
      FUN_0c064b8a(0x2c65dea0,uVar5,0);
    }
    iVar9 = *(int *)(uVar14 + 4);
    if (iVar9 != 0) {
      uVar16 = (uint)(*(byte *)(uVar14 + 3) >> 2);
      uVar8 = FUN_0c14bff0(param_1);
      if (((uStack_64 == 0) || ((int)(uVar16 << 0x1d) < 0)) &&
         (((int)param_5 >> (uVar8 & 0xff)) << 0x1f < 0)) {
        if ((((uVar16 & 0x30) == 0x20) && (uStack_68 != 0)) &&
           (*(int *)(*(int *)(*(int *)(*(int *)(param_4 + 0x1c) + iVar12 * 8) + 0x18) + 4) == 4)) {
          FUN_0c14d748(param_1);
          return 0xffffffff;
        }
        iVar9 = FUN_0c14beec(param_1,auStack_54,iVar9);
        if (iVar9 == 0) {
          if (uVar8 == 0) {
            uStack_60 = uStack_60 + 1;
          }
          else {
            uVar13 = uVar13 + 1;
          }
        }
        else {
          uStack_5c = uStack_5c + 1;
        }
      }
    }
    iVar12 = iVar12 + 1;
    uVar14 = uVar14 + 8;
  } while( true );
}


