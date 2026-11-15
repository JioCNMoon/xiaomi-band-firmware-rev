//  @ 0xc2b2340  (thumb)

void FUN_0c2b2340(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  int iVar19;
  longlong lVar20;
  short sStack_b0;
  undefined2 uStack_98;
  short sStack_96;
  short sStack_94;
  short sStack_92;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined2 auStack_80 [2];
  undefined4 uStack_7c;
  
  uVar17 = 0;
  func_0x0c1c3e60(auStack_80);
  func_0x0c1bac18(param_1,0,auStack_80);
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  func_0x0c1ba580(&uStack_90,param_1 + 0x14);
  func_0x0c1bb046(param_1,&uStack_88);
  uStack_98 = (short)uStack_88;
  sStack_94 = (short)uStack_84 + -1;
  sStack_96 = uStack_8c._2_2_ + -1;
  sStack_92 = sStack_96;
  func_0x0c1c1904(param_2,auStack_80,&uStack_98,&sStack_94);
  if (param_3 == 0) {
    uVar8 = 0x2c6d4549;
  }
  else {
    uVar9 = *(uint *)(param_3 + 0x5a0);
    if (uVar9 < 0x78) {
      if (uVar9 == 0) {
        uVar8 = 0x2c6d4594;
      }
      else {
        uVar13 = (uint)*(ushort *)(param_3 + 0x5a4);
        if (uVar13 == 0) {
          uVar8 = 0x2c6d45c5;
        }
        else {
          uVar14 = 0;
          do {
            uVar10 = (uint)*(byte *)(param_3 + uVar17 * 0xc);
            uVar17 = uVar17 + 1;
            if (uVar10 != 4) {
              uVar14 = (uint)(byte)((byte)(1 << uVar10) | (byte)uVar14);
            }
          } while (uVar17 != uVar9);
          if (uVar14 != 0) {
            uVar10 = 0;
            uVar17 = uVar14 & 1;
            iVar11 = -((int)(uVar14 << 0x1c) >> 0x1f);
            iVar12 = -((int)(uVar14 << 0x1e) >> 0x1f);
            func_0x0c1c3e7c(auStack_80);
            func_0x0c1ba83a(param_1,0x90000,auStack_80);
            uStack_88 = 0;
            uStack_84 = 0;
            func_0x0c1bb046(param_1,&uStack_88);
            sVar3 = (short)uStack_88;
            uStack_90._0_2_ = 0;
            uStack_90._2_2_ = 0;
            uStack_8c = 0;
            sVar4 = uStack_88._2_2_;
            iVar5 = func_0x0c1bb002(param_1);
            iVar6 = func_0x0c1bb024(param_1);
            iVar7 = func_0x0c434ef0(param_1);
            uVar14 = (iVar11 + iVar12 + uVar17) - ((int)(uVar14 << 0x1d) >> 0x1f) & 0xff;
            uVar9 = *(uint *)(param_3 + 0x5a8);
            auStack_80[0] = 2;
            iVar15 = *(int *)(param_3 + 0x5ac);
            do {
              if (*(uint *)(param_3 + 0x5a0) <= (uVar10 & 0xff)) {
                return;
              }
              iVar18 = (uVar10 & 0xff) * 0xc;
              iVar19 = param_3 + iVar18;
              uVar16 = *(uint *)(iVar19 + 4);
              lVar20 = func_0x0c486984(uVar16 - uVar9,-iVar15 - (uint)(uVar16 < uVar9),0x3c,0);
              uStack_90._0_2_ =
                   func_0x0c486984((int)(lVar20 * iVar5),(int)((ulonglong)(lVar20 * iVar5) >> 0x20),
                                   uVar13,0);
              uStack_90._0_2_ = (short)uStack_90 + sVar3;
              cVar1 = *(char *)(param_3 + iVar18);
              sStack_b0 = (short)((int)(iVar6 - iVar7 * (uVar14 - 1)) / (int)uVar14);
              if (cVar1 == '\0') {
                uStack_7c = 0xffff763b;
LAB_0c2b2530:
                uStack_90._2_2_ = sVar4;
              }
              else {
                sVar2 = (short)iVar7;
                if (cVar1 == '\x03') {
                  uStack_7c = 0xff47beff;
                  uStack_90._2_2_ = sVar4;
                  if (uVar17 == 0) goto LAB_0c2b2530;
                }
                else {
                  if (cVar1 == '\x01') {
                    uStack_7c = 0xff3083fc;
                    iVar18 = iVar11;
                    if (uVar17 == 0) {
                      uStack_90._2_2_ = sVar4;
                    }
                    else {
                      uStack_90._2_2_ = sVar2 + sVar4 + sStack_b0;
                    }
                  }
                  else {
                    if (cVar1 != '\x02') goto LAB_0c2b2532;
                    uStack_7c = 0xff444aee;
                    if (uVar17 == 0) {
                      uStack_90._2_2_ = sVar4;
                    }
                    else {
                      uStack_90._2_2_ = sVar2 + sVar4 + sStack_b0;
                    }
                    iVar18 = iVar12;
                    if (iVar11 != 0) {
                      uStack_90._2_2_ = uStack_90._2_2_ + sVar2 + sStack_b0;
                    }
                  }
                  if (iVar18 == 0) goto LAB_0c2b2532;
                }
                uStack_90._2_2_ = sVar2 + uStack_90._2_2_ + sStack_b0;
              }
LAB_0c2b2532:
              uStack_8c = CONCAT22(sStack_b0 + uStack_90._2_2_ + -1,
                                   (short)uStack_90 +
                                   (short)((iVar5 * ((*(int *)(iVar19 + 8) - uVar16) / 0x3c)) /
                                          uVar13));
              uVar10 = uVar10 + 1;
              func_0x0c1c1a90(param_2,auStack_80,&uStack_90);
            } while( true );
          }
          uVar8 = 0x2c6d45e1;
        }
      }
    }
    else {
      uVar8 = 0x2c6d4574;
    }
  }
  func_0x0c06b0e8(4,uVar8,0x2c6af358,0x2c6d4a7c);
  return;
}


