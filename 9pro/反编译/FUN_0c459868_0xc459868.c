//  @ 0xc459868  (thumb)

int FUN_0c459868(uint *param_1,int *param_2,byte *param_3,undefined4 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  byte bVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  bool bVar18;
  bool bVar19;
  undefined8 uVar20;
  longlong lVar21;
  longlong lVar22;
  int iStack_78;
  int iStack_74;
  byte bStack_69;
  undefined8 uStack_68;
  undefined1 auStack_5c [48];
  
  iVar7 = *(int *)(iRam200d2e84 + 4);
  iStack_74 = 0;
  piVar4 = param_2;
  iVar10 = iRam200d2e84 + -0x60;
  do {
    iStack_78 = iVar7 + -0x60;
    if (iVar10 == 0x200d2e20) {
      return iStack_74;
    }
    if (*(char *)(iVar10 + 0x88) == '\0') {
      iVar11 = *(int *)(iVar10 + 0x68);
      uVar20 = func_0x0c3e1a5c();
      uVar9 = (uint)((ulonglong)uVar20 >> 0x20);
      uVar3 = (uint)uVar20;
      uVar16 = *(uint *)(iVar10 + 0x78);
      uVar17 = *(uint *)(iVar10 + 0x7c);
      if (uVar17 < uVar9 || uVar9 - uVar17 < (uint)(uVar16 <= uVar3)) {
        *param_1 = 0;
        param_1[1] = 0;
        *param_2 = iVar11;
        return iVar10;
      }
      uVar8 = uVar16 - uVar3;
      piVar6 = (int *)((uVar17 - uVar9) - (uint)(uVar16 < uVar3));
      uVar3 = *param_1;
      piVar4 = (int *)param_1[1];
      if ((uVar3 == 0 && piVar4 == (int *)0x0) ||
         (uVar9 = (int)piVar6 - (int)piVar4, bVar18 = piVar6 <= piVar4,
         piVar4 = (int *)((int)piVar6 + (-(uint)(uVar3 > uVar8) - (int)piVar4)),
         bVar18 && (uVar3 <= uVar8) <= uVar9)) {
        *param_1 = uVar8;
        param_1[1] = (uint)piVar6;
        *param_2 = iVar11;
        iStack_74 = iVar10;
      }
    }
    else if (*(char *)(iVar10 + 0x88) == '\x01') {
      func_0x0c28b398(auStack_5c,piVar4);
      lVar21 = func_0x0c0712f4(auStack_5c);
      iVar11 = (int)((ulonglong)lVar21 >> 0x20);
      iVar14 = *(int *)(iVar10 + 0x68);
      lVar22 = func_0x0c0712f4(iVar14);
      iVar5 = (int)((ulonglong)lVar22 >> 0x20);
      bVar18 = (uint)lVar21 < (uint)lVar22;
      if ((int)((iVar11 - iVar5) - (uint)bVar18) < 0 ==
          (SBORROW4(iVar11,iVar5) != SBORROW4(iVar11 - iVar5,(uint)bVar18))) {
        *param_1 = 0;
        param_1[1] = 0;
        *param_2 = iVar14;
        return iVar10;
      }
      lVar1 = (lVar22 - lVar21 & 0xffffffffU) * 1000;
      piVar6 = (int *)lVar1;
      uVar9 = (int)((ulonglong)(lVar22 - lVar21) >> 0x20) * 1000 + (int)((ulonglong)lVar1 >> 0x20);
      piVar4 = (int *)*param_1;
      uVar3 = param_1[1];
      if ((piVar4 == (int *)0x0 && uVar3 == 0) ||
         (uVar9 <= uVar3 && (uint)(piVar4 <= piVar6) <= uVar9 - uVar3)) {
        *param_1 = (uint)piVar6;
        param_1[1] = uVar9;
        *param_2 = iVar14;
        iStack_74 = iVar10;
      }
    }
    else {
      func_0x0c28b398(auStack_5c,piVar4);
      uStack_68 = 0;
      piVar4 = *(int **)(iVar10 + 0x68);
      bStack_69 = 0;
      if (*(char *)((int)piVar4 + 5) == '\0') {
        lVar21 = func_0x0c0712f4(auStack_5c);
        iVar5 = (int)((ulonglong)lVar21 >> 0x20);
        iVar11 = 0;
        for (bVar13 = 0; uVar3 = (uint)bVar13, uVar3 < *(byte *)(piVar4 + 1); bVar13 = bVar13 + 1) {
          iVar12 = uVar3 * 0x34 + *piVar4;
          iVar15 = *(int *)(iVar10 + 0x6c) + uVar3 * 0x10;
          lVar22 = func_0x0c0712f4(iVar12);
          iVar14 = (int)((ulonglong)lVar22 >> 0x20);
          bVar18 = (uint)lVar22 < (uint)lVar21;
          if ((int)((iVar14 - iVar5) - (uint)bVar18) < 0 ==
              (SBORROW4(iVar14,iVar5) != SBORROW4(iVar14 - iVar5,(uint)bVar18))) {
            uVar2 = lVar22 - lVar21;
            iVar14 = (int)(uVar2 >> 0x20);
            if (uVar2 == 0) {
              if ((*(char *)(iVar15 + 8) == '\0') && (*(char *)(iVar15 + 9) == '\0'))
              goto LAB_0c459a1e;
            }
            else {
              *(undefined2 *)(iVar15 + 8) = 0;
              if (((uint)uStack_68 == 0 && uStack_68._4_4_ == 0) ||
                 (bVar19 = (uint)uVar2 < (uint)uStack_68, iVar15 = iVar14 - uStack_68._4_4_,
                 bVar18 = SBORROW4(iVar14,uStack_68._4_4_), iVar14 = iVar14 - uStack_68._4_4_,
                 (int)(iVar14 - (uint)bVar19) < 0 != (bVar18 != SBORROW4(iVar15,(uint)bVar19)))) {
                iVar11 = iVar12;
                bStack_69 = bVar13;
                uStack_68 = uVar2;
              }
            }
          }
          else {
            if ((*(char *)(iVar15 + 8) == '\0') && (*(char *)(iVar15 + 9) == '\0')) {
LAB_0c459a1e:
              uStack_68 = 0;
              iVar11 = iVar12;
              bStack_69 = bVar13;
              break;
            }
            *(undefined1 *)(iVar15 + 8) = 1;
          }
        }
      }
      else {
        iVar11 = func_0x0c3b43b0(iVar10,auStack_5c,&uStack_68,&bStack_69,param_4);
      }
      if ((uint)uStack_68 == 0 && uStack_68._4_4_ == 0) {
        *param_1 = 0;
        param_1[1] = 0;
        *param_2 = iVar11;
        *param_3 = bStack_69;
        return iVar10;
      }
      lVar21 = (uStack_68 & 0xffffffff) * 1000;
      piVar4 = (int *)lVar21;
      uVar9 = uStack_68._4_4_ * 1000 + (int)((ulonglong)lVar21 >> 0x20);
      uVar3 = param_1[1];
      if (((int *)*param_1 == (int *)0x0 && uVar3 == 0) ||
         (uVar9 <= uVar3 && (uint)((int *)*param_1 <= piVar4) <= uVar9 - uVar3)) {
        *param_1 = (uint)piVar4;
        param_1[1] = uVar9;
        *param_2 = iVar11;
        *param_3 = bStack_69;
        iStack_74 = iVar10;
      }
    }
    iVar7 = *(int *)(iVar7 + 4);
    iVar10 = iStack_78;
  } while( true );
}


