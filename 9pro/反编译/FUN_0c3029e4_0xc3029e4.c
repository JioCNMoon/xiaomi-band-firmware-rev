//  @ 0xc3029e4  (thumb)

uint FUN_0c3029e4(int param_1,int param_2,uint param_3)

{
  short sVar1;
  longlong lVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  short sVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  bool bVar23;
  undefined8 uVar24;
  longlong lVar25;
  uint uStack_68;
  uint uStack_64;
  uint uStack_60;
  int iStack_5c;
  uint uStack_54;
  uint uStack_44;
  int iStack_38;
  uint auStack_34 [2];
  
  uVar13 = *(uint *)(*(int *)(param_1 + 0x14) + 0x104);
  FUN_0c3029d4();
  pbVar4 = (byte *)func_0x0c30771c(uVar13);
  iVar5 = func_0x0c307754(uVar13);
  if ((pbVar4 == (byte *)0x0) || (iVar5 == 0)) {
    uVar6 = 0xfffffff7;
  }
  else {
    if (((int)((uint)*pbVar4 << 0x1e) < 0) && (param_3 < 0x70000001)) {
      uVar14 = *(uint *)(pbVar4 + 8);
      uVar15 = *(uint *)(pbVar4 + 0xc);
      lVar2 = *(longlong *)(pbVar4 + 8);
      uVar24 = func_0x0c30ad84();
      iVar18 = (int)((ulonglong)uVar24 >> 0x20);
      bVar23 = uVar14 < (uint)uVar24;
      if ((int)((uVar15 - iVar18) - (uint)bVar23) < 0 ==
          (SBORROW4(uVar15,iVar18) != SBORROW4(uVar15 - iVar18,(uint)bVar23))) {
        lVar25 = 0;
      }
      else {
        lVar25 = func_0x0c30ad84(iVar5);
        lVar25 = lVar25 - lVar2;
      }
      if ((int)((ulonglong)lVar25 >> 0x20) < (int)(uint)((uint)lVar25 < param_3)) {
        param_3 = (uint)lVar25;
      }
      if (uVar13 < 100) {
        sVar1 = *(short *)(uVar13 * 4 + 0x200d4992);
        sVar10 = sVar1;
        if (0 < sVar1) {
          sVar10 = sVar1 + 1;
        }
        if (0 < sVar1) {
          *(short *)(uVar13 * 4 + 0x200d4992) = sVar10;
        }
      }
      if ((param_3 < 0x70000001) && ((uVar15 + CARRY4(param_3,uVar14) | uVar15) < 8)) {
        uVar19 = 0;
        uStack_60 = uVar15;
        iStack_5c = param_2;
        uStack_54 = uVar14;
        while (param_3 != 0) {
          uVar16 = 0x2000 - (uStack_54 & 0x1fff);
          if ((int)param_3 <= (int)uVar16) {
            uVar16 = param_3;
          }
          uVar24 = func_0x0c307754(uVar13);
          uVar6 = (undefined4)((ulonglong)uVar24 >> 0x20);
          iVar5 = (int)uVar24;
          if (iVar5 == 0) {
            uVar22 = 0;
          }
          else {
            uVar22 = 0;
            iVar20 = *(int *)(iVar5 + 8);
            uStack_64 = uStack_54;
            uStack_68 = uStack_60;
            iVar18 = iStack_5c;
            for (uStack_44 = uVar16; 0 < (int)uStack_44; uStack_44 = uStack_44 - uVar21) {
              func_0x0c3073f4(iVar20,uVar6,uStack_64,uStack_68,&iStack_38,auStack_34);
              uVar3 = auStack_34[0];
              uVar17 = *(uint *)(iVar20 + 0xc0);
              uVar11 = uStack_44 + auStack_34[0];
              uVar12 = uVar11;
              if (uVar17 <= uVar11) {
                uVar12 = auStack_34[0];
              }
              iVar9 = iStack_38 + 1;
              uVar21 = uStack_44;
              if (uVar17 <= uVar11) {
                uVar21 = uVar17 - uVar12;
              }
              iStack_38 = iVar9;
              piVar7 = (int *)FUN_0c2ff00a(iVar5);
              if (((piVar7 == (int *)0x0) && (*(uint *)(iVar20 + 0xc0) == uVar21)) &&
                 (*(int *)(iVar20 + 4) == 0)) {
                func_0x0c46e8aa(iVar5,iVar9,iVar18);
                uVar6 = extraout_r1_01;
              }
              else if (*(int *)(iVar20 + 0x20) == 0) {
                iVar8 = func_0x0c307b3a(iVar20);
                func_0x0c46e8aa(iVar5,iVar9,iVar8);
                func_0x0c4349f0(iVar18,uVar3 + iVar8,uVar21);
                func_0x0c307b8a(iVar20,iVar8);
                uVar6 = extraout_r1_00;
              }
              else {
                if (piVar7 == (int *)0x0) {
                  piVar7 = (int *)FUN_0c2fefb2(*(undefined4 *)(iVar5 + 8));
                  piVar7[3] = 0;
                  piVar7[5] = 0;
                  *piVar7 = iVar5;
                  piVar7[1] = iVar9;
                  func_0x0c46e8aa(iVar5,iVar9,piVar7[6]);
                  piVar7[4] = 0;
                }
                if (0 < *(int *)(iVar20 + 0xdb8)) {
                  if (100000000 < *(uint *)(iVar20 + 0xdbc)) {
                    for (iVar9 = 1; iVar9 < *(int *)(iVar20 + 0xdb8); iVar9 = iVar9 + 1) {
                      *(undefined4 *)(iVar9 * 0x1c + *(int *)(iVar20 + 0xdb4) + 8) = 0;
                    }
                    *(undefined4 *)(iVar20 + 0xdbc) = 0;
                  }
                  iVar9 = *(int *)(iVar20 + 0xdbc) + 1;
                  *(int *)(iVar20 + 0xdbc) = iVar9;
                  piVar7[2] = iVar9;
                }
                piVar7[5] = 1;
                func_0x0c4349f0(iVar18,piVar7[6] + uVar3,uVar21);
                piVar7[5] = 0;
                uVar6 = extraout_r1;
              }
              uVar22 = uVar22 + uVar21;
              bVar23 = CARRY4(uVar21,uStack_64);
              uStack_64 = uVar21 + uStack_64;
              uStack_68 = uStack_68 + ((int)uVar21 >> 0x1f) + (uint)bVar23;
              iVar18 = iVar18 + uVar21;
            }
            if (0 < (int)uVar22) {
              uVar19 = uVar19 + uVar22;
              bVar23 = CARRY4(uVar22,uStack_54);
              uStack_54 = uVar22 + uStack_54;
              uStack_60 = uStack_60 + ((int)uVar22 >> 0x1f) + (uint)bVar23;
              iStack_5c = iStack_5c + uVar22;
            }
          }
          if ((uVar16 != uVar22) || (param_3 = param_3 - uVar16, param_3 == 0)) break;
          FUN_0c302580();
          FUN_0c3029d4();
        }
      }
      else {
        uVar19 = 0xffffffff;
      }
      func_0x0c46a73c(uVar13);
      if (uVar19 != 0xffffffff) {
        *(uint *)(pbVar4 + 8) = uVar14 + uVar19;
        *(uint *)(pbVar4 + 0xc) = uVar15 + ((int)uVar19 >> 0x1f) + (uint)CARRY4(uVar14,uVar19);
        FUN_0c302580();
        uVar13 = *(uint *)(param_1 + 8);
        *(uint *)(param_1 + 8) = uVar13 + uVar19;
        *(uint *)(param_1 + 0xc) =
             ((int)uVar19 >> 0x1f) + *(int *)(param_1 + 0xc) + (uint)CARRY4(uVar13,uVar19);
        return uVar19;
      }
    }
    uVar6 = 0xffffffea;
  }
  FUN_0c2ff1ae(uVar6);
  FUN_0c302580();
  uVar13 = FUN_0c2ff1be();
  return uVar13;
}


