// FUN_0c0e3a78 @ 0xc0e3a78  (thumb)

uint FUN_0c0e3a78(int *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,int param_6
                 )

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  code *pcVar14;
  uint uVar15;
  uint uVar16;
  bool bVar17;
  longlong lVar18;
  int iStack_4c;
  int iStack_48;
  uint uStack_44;
  int iStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  uVar6 = (uint)*(ushort *)(param_1 + 0x36);
  uVar15 = uVar6 - 1;
  if (param_1[0x39] == 0) {
    if (*(code **)(*param_1 + 4) == (code *)0x0) {
      uVar16 = 0xffffffda;
    }
    else {
      uVar16 = (**(code **)(*param_1 + 4))();
    }
    if (param_5 != uVar16) {
      FUN_0c130d20(3,0x2cb244e4,0x2ccbe450,param_5,param_3,param_4,uVar16);
    }
  }
  else {
    uVar16 = param_5;
    if (param_5 != 0) {
      uStack_2c = param_5;
      uStack_34 = param_4;
      uStack_30 = param_3;
      while( true ) {
        lVar18 = FUN_0c67e758(uStack_30,uStack_34,uVar6,0);
        iVar7 = (int)((ulonglong)lVar18 >> 0x20);
        uVar3 = (uint)lVar18;
        uStack_44 = param_1[0x3a];
        iStack_48 = param_1[0x3b];
        if ((int)((iVar7 - iStack_48) - (uint)(uVar3 < uStack_44)) < 0 ==
            (SBORROW4(iVar7,iStack_48) != SBORROW4(iVar7 - iStack_48,(uint)(uVar3 < uStack_44))))
        break;
        uVar4 = uStack_30 & uVar15;
        uVar8 = (int)uVar15 >> 0x1f & uStack_34;
        uVar5 = FUN_0c67e758(uStack_2c + uVar4 + uVar15,
                             ((int)uVar15 >> 0x1f) +
                             uVar8 + CARRY4(uStack_2c,uVar4) +
                             (uint)CARRY4(uStack_2c + uVar4,uVar15),uVar6,0);
        iVar11 = (iStack_48 - iVar7) - (uint)(uStack_44 < uVar3);
        uVar16 = (uint)(uStack_44 - uVar3 < uVar5);
        if (iVar11 < (int)uVar16) {
          uVar5 = uStack_44 - uVar3;
        }
        iVar13 = 0;
        if (iVar11 < (int)uVar16) {
          iVar13 = iVar11;
        }
        iStack_38 = param_1[0x39];
        lVar1 = lVar18 + CONCAT44(iVar13,uVar5) + -1;
        iVar11 = (int)((ulonglong)lVar1 >> 0x20);
        bVar17 = uVar3 < (uint)lVar1;
        if ((int)((iVar7 - iVar11) - (uint)bVar17) < 0 ==
            (SBORROW4(iVar7,iVar11) != SBORROW4(iVar7 - iVar11,(uint)bVar17))) {
          iStack_4c = uVar3 << 3;
        }
        else {
          puVar10 = (uint *)(iStack_38 + uVar3 * 8);
          iStack_4c = uVar3 * 8;
          uVar16 = *(uint *)(iStack_38 + iStack_4c);
          uVar12 = puVar10[1];
          do {
            uVar9 = puVar10[2];
            if (uVar9 - uVar16 != 1 || puVar10[3] - uVar12 != (uint)(uVar9 < uVar16)) {
              uVar5 = (1 - uVar3) + (int)lVar18;
              break;
            }
            lVar2 = lVar18 + 1;
            lVar18 = lVar18 + 1;
            uVar16 = uVar9;
            uVar12 = puVar10[3];
            puVar10 = puVar10 + 2;
          } while (lVar1 != lVar2);
        }
        uVar12 = uVar5 * uVar6 - uVar4;
        if ((int)-(-uVar8 - (uint)(uVar5 * uVar6 < uVar4)) < (int)(uint)(uStack_2c < uVar12)) {
          uVar12 = uStack_2c;
        }
        pcVar14 = *(code **)(*param_1 + 4);
        if (pcVar14 == (code *)0x0) {
          if (uVar12 != 0xffffffda) {
            uVar16 = 0xffffffda;
            goto LAB_0c0e3c2a;
          }
        }
        else {
          lVar18 = (ulonglong)uVar6 * (ulonglong)*(uint *)(iStack_38 + iStack_4c);
          uVar16 = (uint)lVar18;
          uVar16 = (*pcVar14)(*param_1,uVar8,uVar16 + uVar4,
                              uVar6 * *(int *)(iStack_38 + iStack_4c + 4) +
                              (int)((ulonglong)lVar18 >> 0x20) + uVar8 + CARRY4(uVar16,uVar4),uVar12
                              ,param_6);
          if ((uVar16 != uVar12) && (uVar16 != 0xffffff8b)) {
            uStack_44 = param_1[0x3a];
            iStack_48 = param_1[0x3b];
            if ((int)((iVar7 - iStack_48) - (uint)(uVar3 < uStack_44)) < 0 ==
                (SBORROW4(iVar7,iStack_48) != SBORROW4(iVar7 - iStack_48,(uint)(uVar3 < uStack_44)))
               ) {
              FUN_0c124180(0x2cb24464,0xb7,0);
              return param_5;
            }
            iStack_38 = param_1[0x39];
LAB_0c0e3c2a:
            param_1[0x3a] = uStack_44 - 1;
            param_1[0x3b] = iStack_48 + -1 + (uint)(uStack_44 != 0);
            func_0x0c4c7d80(iStack_4c + iStack_38,iStack_38 + (uVar3 + 1) * 8,
                            ((uStack_44 - 1) - uVar3) * 8);
            goto LAB_0c0e3c4e;
          }
        }
        bVar17 = CARRY4(uVar12,uStack_30);
        uStack_30 = uVar12 + uStack_30;
        param_6 = param_1[1] * uVar12 + param_6;
        uStack_34 = uStack_34 + bVar17;
        uStack_2c = uStack_2c - uVar12;
        if (uStack_2c == 0) goto LAB_0c0e3c62;
        uVar6 = (uint)*(ushort *)(param_1 + 0x36);
      }
      uVar16 = 0xffffffe4;
LAB_0c0e3c4e:
      if (param_5 != uStack_2c) {
LAB_0c0e3c62:
        return param_5 - uStack_2c;
      }
    }
  }
  return uVar16;
}


