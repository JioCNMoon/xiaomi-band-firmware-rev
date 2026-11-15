//  @ 0xc2b2320  (thumb)

void FUN_0c2b2320(undefined4 param_1,undefined4 param_2,code *param_3,int param_4)

{
  code cVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  undefined4 unaff_r4;
  uint uVar17;
  undefined8 *unaff_r7;
  int iVar18;
  uint uVar19;
  undefined8 uVar20;
  longlong lVar21;
  undefined4 in_stack_000001b8;
  short sStack_160;
  undefined2 uStack_148;
  short sStack_146;
  short sStack_144;
  short sStack_142;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined2 auStack_130 [2];
  undefined4 uStack_12c;
  
  iRam0000007c = param_4;
  uVar20 = (*param_3)(0xc,in_stack_000001b8);
  uVar7 = (undefined4)((ulonglong)uVar20 >> 0x20);
  iVar6 = (int)uVar20;
  *(undefined8 **)(param_4 + 0x70) = unaff_r7;
  *(code **)(unaff_r7 + 0xe) = param_3;
  *unaff_r7 = uVar20;
  *(code **)(unaff_r7 + 1) = param_3;
  *(undefined4 *)((int)unaff_r7 + 0xc) = unaff_r4;
  uVar17 = 0;
  func_0x0c1c3e60(auStack_130);
  func_0x0c1bac18(iVar6,0,auStack_130);
  uStack_140 = 0;
  uStack_13c = 0;
  uStack_138 = 0;
  uStack_134 = 0;
  func_0x0c1ba580(&uStack_140,iVar6 + 0x14);
  func_0x0c1bb046(iVar6,&uStack_138);
  uStack_148 = (short)uStack_138;
  sStack_144 = (short)uStack_134 + -1;
  sStack_146 = uStack_13c._2_2_ + -1;
  sStack_142 = sStack_146;
  func_0x0c1c1904(uVar7,auStack_130,&uStack_148,&sStack_144);
  if (param_3 == (code *)0x0) {
    uVar7 = 0x2c6d4549;
  }
  else {
    uVar8 = *(uint *)(param_3 + 0x5a0);
    if (uVar8 < 0x78) {
      if (uVar8 == 0) {
        uVar7 = 0x2c6d4594;
      }
      else {
        uVar13 = (uint)*(ushort *)(param_3 + 0x5a4);
        if (uVar13 == 0) {
          uVar7 = 0x2c6d45c5;
        }
        else {
          uVar14 = 0;
          do {
            iVar10 = uVar17 * 0xc;
            uVar17 = uVar17 + 1;
            if ((byte)param_3[iVar10] != 4) {
              uVar14 = (uint)(byte)((byte)(1 << (uint)(byte)param_3[iVar10]) | (byte)uVar14);
            }
          } while (uVar17 != uVar8);
          if (uVar14 != 0) {
            uVar19 = 0;
            uVar17 = uVar14 & 1;
            iVar11 = -((int)(uVar14 << 0x1c) >> 0x1f);
            iVar12 = -((int)(uVar14 << 0x1e) >> 0x1f);
            func_0x0c1c3e7c(auStack_130);
            func_0x0c1ba83a(iVar6,0x90000,auStack_130);
            uStack_138 = 0;
            uStack_134 = 0;
            func_0x0c1bb046(iVar6,&uStack_138);
            sVar3 = (short)uStack_138;
            uStack_140._0_2_ = 0;
            uStack_140._2_2_ = 0;
            uStack_13c = 0;
            sVar4 = uStack_138._2_2_;
            iVar10 = func_0x0c1bb002(iVar6);
            iVar5 = func_0x0c1bb024(iVar6);
            iVar6 = func_0x0c434ef0(iVar6);
            uVar14 = (iVar11 + iVar12 + uVar17) - ((int)(uVar14 << 0x1d) >> 0x1f) & 0xff;
            uVar8 = *(uint *)(param_3 + 0x5a8);
            auStack_130[0] = 2;
            iVar15 = *(int *)(param_3 + 0x5ac);
            do {
              if (*(uint *)(param_3 + 0x5a0) <= (uVar19 & 0xff)) {
                return;
              }
              iVar18 = (uVar19 & 0xff) * 0xc;
              uVar16 = *(uint *)(param_3 + iVar18 + 4);
              lVar21 = func_0x0c486984(uVar16 - uVar8,-iVar15 - (uint)(uVar16 < uVar8),0x3c,0);
              uStack_140._0_2_ =
                   func_0x0c486984((int)(lVar21 * iVar10),
                                   (int)((ulonglong)(lVar21 * iVar10) >> 0x20),uVar13,0);
              uStack_140._0_2_ = (short)uStack_140 + sVar3;
              cVar1 = param_3[iVar18];
              sStack_160 = (short)((int)(iVar5 - iVar6 * (uVar14 - 1)) / (int)uVar14);
              if (cVar1 == (code)0x0) {
                uStack_12c = 0xffff763b;
LAB_0c2b2530:
                uStack_140._2_2_ = sVar4;
              }
              else {
                sVar2 = (short)iVar6;
                if (cVar1 == (code)0x3) {
                  uStack_12c = 0xff47beff;
                  uStack_140._2_2_ = sVar4;
                  if (uVar17 == 0) goto LAB_0c2b2530;
                }
                else {
                  if (cVar1 == (code)0x1) {
                    uStack_12c = 0xff3083fc;
                    iVar9 = iVar11;
                    if (uVar17 == 0) {
                      uStack_140._2_2_ = sVar4;
                    }
                    else {
                      uStack_140._2_2_ = sVar2 + sVar4 + sStack_160;
                    }
                  }
                  else {
                    if (cVar1 != (code)0x2) goto LAB_0c2b2532;
                    uStack_12c = 0xff444aee;
                    if (uVar17 == 0) {
                      uStack_140._2_2_ = sVar4;
                    }
                    else {
                      uStack_140._2_2_ = sVar2 + sVar4 + sStack_160;
                    }
                    iVar9 = iVar12;
                    if (iVar11 != 0) {
                      uStack_140._2_2_ = uStack_140._2_2_ + sVar2 + sStack_160;
                    }
                  }
                  if (iVar9 == 0) goto LAB_0c2b2532;
                }
                uStack_140._2_2_ = sVar2 + uStack_140._2_2_ + sStack_160;
              }
LAB_0c2b2532:
              uStack_13c = CONCAT22(sStack_160 + uStack_140._2_2_ + -1,
                                    (short)uStack_140 +
                                    (short)((iVar10 * ((*(int *)(param_3 + iVar18 + 8) - uVar16) /
                                                      0x3c)) / uVar13));
              uVar19 = uVar19 + 1;
              func_0x0c1c1a90(uVar7,auStack_130,&uStack_140);
            } while( true );
          }
          uVar7 = 0x2c6d45e1;
        }
      }
    }
    else {
      uVar7 = 0x2c6d4574;
    }
  }
  func_0x0c06b0e8(4,uVar7,0x2c6af358,0x2c6d4a7c);
  return;
}


