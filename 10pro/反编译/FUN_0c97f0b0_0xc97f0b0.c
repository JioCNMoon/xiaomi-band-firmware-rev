// FUN_0c97f0b0 @ 0xc97f0b0  (thumb)

int FUN_0c97f0b0(uint *param_1,int *param_2,undefined1 *param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined1 uVar11;
  uint uVar12;
  bool bVar13;
  bool bVar14;
  longlong lVar15;
  longlong lVar16;
  undefined8 uVar17;
  int iStack_84;
  int iStack_7c;
  int iStack_78;
  undefined1 uStack_69;
  undefined8 uStack_68;
  undefined1 auStack_5c [48];
  
  iVar5 = *(int *)(iRam2013dbdc + 4);
  if (iRam2013dbdc == 0x2013dbd8) {
    iStack_84 = 0;
  }
  else {
    iStack_84 = 0;
    iVar6 = iRam2013dbdc + -0x90;
    do {
      iVar9 = iVar5 + -0x90;
      if (*(char *)(iVar6 + 0xb8) == '\0') {
        iVar2 = *(int *)(iVar6 + 0x98);
        uVar17 = FUN_0c9e4a84();
        uVar12 = (uint)((ulonglong)uVar17 >> 0x20);
        uVar7 = (uint)uVar17;
        uVar3 = *(uint *)(iVar6 + 0xa8);
        uVar4 = *(uint *)(iVar6 + 0xac);
        if (uVar4 < uVar12 || uVar12 - uVar4 < (uint)(uVar3 <= uVar7)) {
          *param_1 = 0;
          param_1[1] = 0;
          *param_2 = iVar2;
          return iVar6;
        }
        uVar4 = (uVar4 - uVar12) - (uint)(uVar3 < uVar7);
        uVar12 = param_1[1];
        if ((*param_1 == 0 && uVar12 == 0) ||
           (uVar4 <= uVar12 && (uint)(*param_1 <= uVar3 - uVar7) <= uVar4 - uVar12)) {
          *param_1 = uVar3 - uVar7;
          param_1[1] = uVar4;
          *param_2 = iVar2;
          iStack_84 = iVar6;
        }
      }
      else if (*(char *)(iVar6 + 0xb8) == '\x01') {
        uStack_68 = FUN_0c131664(0);
        FUN_0c1349ac(&uStack_68,auStack_5c);
        lVar15 = FUN_0c134b24(auStack_5c);
        iVar2 = (int)((ulonglong)lVar15 >> 0x20);
        iVar10 = *(int *)(iVar6 + 0x98);
        lVar16 = FUN_0c134b24(iVar10);
        iVar1 = (int)((ulonglong)lVar16 >> 0x20);
        bVar13 = (uint)lVar15 < (uint)lVar16;
        if ((int)((iVar2 - iVar1) - (uint)bVar13) < 0 ==
            (SBORROW4(iVar2,iVar1) != SBORROW4(iVar2 - iVar1,(uint)bVar13))) {
          *param_1 = 0;
          param_1[1] = 0;
          *param_2 = iVar10;
          return iVar6;
        }
        uVar12 = (uint)(lVar16 - lVar15);
        iVar2 = (int)((ulonglong)(lVar16 - lVar15) >> 0x20);
        uVar3 = param_1[1];
        uVar7 = (iVar2 + ((((iVar2 * 0x20 | uVar12 >> 0x1b) - iVar2) -
                          (uint)(uVar12 * 0x20 < uVar12)) * 4 | uVar12 * 0x1f >> 0x1e) +
                         (uint)CARRY4(uVar12 * 0x7c,uVar12)) * 8 | uVar12 * 0x7d >> 0x1d;
        if ((*param_1 == 0 && uVar3 == 0) ||
           (uVar7 <= uVar3 && (uint)(*param_1 <= uVar12 * 1000) <= uVar7 - uVar3)) {
          *param_1 = uVar12 * 1000;
          param_1[1] = uVar7;
          *param_2 = iVar10;
          iStack_84 = iVar6;
        }
      }
      else {
        uStack_68 = FUN_0c131664(0);
        FUN_0c1349ac(&uStack_68,auStack_5c);
        uStack_68 = 0;
        piVar8 = *(int **)(iVar6 + 0x98);
        uStack_69 = 0;
        if (*(char *)((int)piVar8 + 5) == '\0') {
          lVar15 = FUN_0c134b24(auStack_5c);
          iVar2 = (int)((ulonglong)lVar15 >> 0x20);
          if ((char)piVar8[1] == '\0') {
            iStack_78 = 0;
            uVar11 = 0;
            goto LAB_0c97f196;
          }
          uVar7 = 0;
          uVar12 = 0;
          iStack_7c = 0;
          do {
            uVar11 = (undefined1)uVar12;
            iStack_78 = uVar7 * 0x34 + *piVar8;
            iVar10 = *(int *)(iVar6 + 0x9c) + uVar7 * 0x10;
            lVar16 = FUN_0c134b24();
            iVar1 = (int)((ulonglong)lVar16 >> 0x20);
            bVar13 = (uint)lVar16 < (uint)lVar15;
            if ((int)((iVar1 - iVar2) - (uint)bVar13) < 0 ==
                (SBORROW4(iVar1,iVar2) != SBORROW4(iVar1 - iVar2,(uint)bVar13))) {
              lVar16 = lVar16 - lVar15;
              iVar1 = (int)((ulonglong)lVar16 >> 0x20);
              if (lVar16 == 0) {
                if ((*(char *)(iVar10 + 8) == '\0') && (*(char *)(iVar10 + 9) == '\0'))
                goto LAB_0c97f196;
              }
              else {
                *(undefined2 *)(iVar10 + 8) = 0;
                if (((uint)uStack_68 == 0 && uStack_68._4_4_ == 0) ||
                   (bVar14 = (uint)lVar16 < (uint)uStack_68, iVar10 = iVar1 - uStack_68._4_4_,
                   bVar13 = SBORROW4(iVar1,uStack_68._4_4_), iVar1 = iVar1 - uStack_68._4_4_,
                   (int)(iVar1 - (uint)bVar14) < 0 != (bVar13 != SBORROW4(iVar10,(uint)bVar14)))) {
                  iStack_7c = iStack_78;
                  uStack_69 = uVar11;
                  uStack_68 = lVar16;
                }
              }
            }
            else {
              if ((*(char *)(iVar10 + 8) == '\0') && (*(char *)(iVar10 + 9) == '\0'))
              goto LAB_0c97f196;
              *(undefined1 *)(iVar10 + 8) = 1;
            }
            uVar7 = uVar7 + 1;
            uVar12 = uVar7 & 0xff;
          } while (uVar12 < *(byte *)(piVar8 + 1));
        }
        else {
          iStack_7c = FUN_0c97e7c0(iVar6,auStack_5c,&uStack_68,&uStack_69,param_4);
        }
        if ((uint)uStack_68 == 0 && uStack_68._4_4_ == 0) {
          iStack_78 = iStack_7c;
          uVar11 = uStack_69;
LAB_0c97f196:
          *param_1 = 0;
          param_1[1] = 0;
          *param_2 = iStack_78;
          *param_3 = uVar11;
          return iVar6;
        }
        uVar7 = param_1[1];
        uVar12 = (uStack_68._4_4_ +
                 ((((uStack_68._4_4_ << 5 | (uint)uStack_68 >> 0x1b) - uStack_68._4_4_) -
                  (uint)((uint)uStack_68 * 0x20 < (uint)uStack_68)) * 4 |
                 (uint)uStack_68 * 0x1f >> 0x1e) +
                 (uint)CARRY4((uint)uStack_68 * 0x7c,(uint)uStack_68)) * 8 |
                 (uint)uStack_68 * 0x7d >> 0x1d;
        if ((*param_1 == 0 && uVar7 == 0) ||
           (uVar12 <= uVar7 && (uint)(*param_1 <= (uint)uStack_68 * 1000) <= uVar12 - uVar7)) {
          *param_1 = (uint)uStack_68 * 1000;
          param_1[1] = uVar12;
          *param_2 = iStack_7c;
          *param_3 = uStack_69;
          iStack_84 = iVar6;
        }
      }
      iVar5 = *(int *)(iVar5 + 4);
      iVar6 = iVar9;
    } while (iVar9 != 0x2013db48);
  }
  return iStack_84;
}


