// FUN_0c24036c @ 0xc24036c  (thumb)

int * FUN_0c24036c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar6;
  uint extraout_r1_02;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  uint uVar15;
  undefined4 uVar16;
  bool bVar17;
  ulonglong uVar18;
  undefined8 uVar19;
  longlong lVar20;
  int iVar21;
  uint uStack_5c;
  int *piStack_58;
  undefined8 uStack_50;
  uint uStack_48;
  int iStack_44;
  undefined1 auStack_40 [28];
  
  uVar18 = FUN_0c23f2f4();
  iVar5 = (int)(uVar18 >> 0x20);
  piVar14 = (int *)uVar18;
  uVar19 = FUN_0c2244bc(param_1,&uStack_48,piVar14,iVar5);
  uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
  if ((int)uVar19 == 0) {
    if (((iVar5 == -1) && ((piVar14[1] & 0xffff0800U) == 0x20800)) &&
       (uVar6 = piVar14[10], iStack_44 == 0 && uVar6 == uStack_48)) {
      if (1 < uVar6) {
        uVar15 = 0;
        puVar7 = (undefined4 *)(piVar14[9] + -8);
        puVar8 = (undefined4 *)(piVar14[9] + uVar6 * 8);
        do {
          uVar15 = uVar15 + 1;
          puVar2 = puVar7 + 2;
          uVar3 = *puVar2;
          uVar11 = puVar7[3];
          puVar1 = puVar8 + -2;
          uVar16 = puVar8[-1];
          *puVar2 = *puVar1;
          puVar7[3] = uVar16;
          *puVar1 = uVar3;
          puVar8[-1] = uVar11;
          puVar7 = puVar2;
          puVar8 = puVar1;
        } while (uVar15 < (uVar6 - 1) - uVar15);
      }
    }
    else {
      uVar15 = uStack_48 - 1;
      iVar9 = iStack_44 + -1 + (uint)(uStack_48 != 0);
      if ((int)(uint)(uVar15 == 0) <= iVar9) {
        iVar13 = 0;
        uVar10 = 0;
        do {
          if (iVar13 < (int)(uint)(uVar10 < 0x80000000)) {
            uVar19 = FUN_0c22af5c(param_1,uVar10 | 0x80000000,piVar14,iVar5,uVar10 | 0x80000000);
            iVar12 = (int)uVar19;
            if (iVar12 < 1) goto LAB_0c2403de;
            lVar20 = FUN_0c2242c0(param_1,(int)((ulonglong)uVar19 >> 0x20),piVar14,iVar5,uVar10,
                                  iVar13);
            uVar6 = (uint)((ulonglong)lVar20 >> 0x20);
            uStack_5c = uVar6;
            if (uVar6 == 6) goto LAB_0c240446;
          }
          else {
            iVar21 = iVar13;
            FUN_0ca46938(auStack_40,0x18,0x2cbe9dcc,iVar13 - (uint)(uVar10 < 0x80000000),uVar10,
                         iVar13);
            uVar3 = func_0x0c5975d8(auStack_40);
            uVar19 = FUN_0c2310e4(param_1,auStack_40,uVar3);
            uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
            if (uVar6 == 6) goto LAB_0c240446;
            uVar19 = FUN_0c213b6c(*(undefined4 *)(param_1 + 0x10),(int)uVar19,1);
            uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
            iVar4 = (int)uVar19;
            if (iVar4 == 0) goto LAB_0c240446;
            uVar19 = FUN_0c22af5c(param_1,uVar6,piVar14,iVar5,iVar4);
            iVar12 = (int)uVar19;
            if (iVar12 < 1) {
              if (0xd3 < iVar4) {
                FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar4);
                uVar19 = CONCAT44(extraout_r1_00,iVar12);
              }
LAB_0c2403de:
              uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
              if ((int)uVar19 != 0) goto LAB_0c240446;
              uStack_5c = 3;
              iVar12 = 0;
              lVar20 = (ulonglong)uVar6 << 0x20;
            }
            else {
              lVar20 = FUN_0c223e3c(param_1,(int)((ulonglong)uVar19 >> 0x20),piVar14,iVar5,iVar4,
                                    iVar21,uVar18,0);
              uStack_5c = (uint)((ulonglong)lVar20 >> 0x20);
              if (uStack_5c == 6) {
                uVar6 = 6;
                if (0xd3 < iVar4) {
                  FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar4);
                  uVar6 = extraout_r1_02;
                }
                goto LAB_0c240446;
              }
              if (0xd3 < iVar4) {
                FUN_0c212368(*(undefined4 *)(param_1 + 0x10),iVar4);
                lVar20 = CONCAT44(extraout_r1_01,(int)lVar20);
              }
            }
          }
          piStack_58 = (int *)lVar20;
          uVar19 = FUN_0c231944(param_1,(int)((ulonglong)lVar20 >> 0x20),piVar14,iVar5,uVar15,iVar9,
                                &uStack_50);
          uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 < 0) {
LAB_0c2404d6:
            if ((0xfffffff4 < uStack_5c) &&
               (iVar9 = *piStack_58, *piStack_58 = iVar9 + -1, iVar9 + -1 < 1)) {
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piStack_58,uStack_5c);
              uVar6 = extraout_r1;
            }
            goto LAB_0c240446;
          }
          if ((int)uVar19 != 0) {
            uVar19 = FUN_0c23bfd0(param_1,uVar6,piVar14,iVar5,uVar10,iVar13,uStack_50);
            uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
            if (-1 < (int)uVar19) {
              if (iVar12 != 0) goto LAB_0c240486;
              uVar19 = FUN_0c23f4bc(param_1,uVar6,piVar14,iVar5,uVar15,iVar9,0x4000);
              uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
              if (-1 < (int)uVar19) goto LAB_0c240404;
            }
            goto LAB_0c2404d6;
          }
          if (iVar12 != 0) {
            uVar19 = FUN_0c23f4bc(param_1,uVar6,piVar14,iVar5,uVar10,iVar13,0x4000);
            uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
            if ((int)uVar19 < 0) goto LAB_0c2404d6;
LAB_0c240486:
            uVar19 = FUN_0c23bfd0(param_1,uVar6,piVar14,iVar5,uVar15,iVar9,
                                  CONCAT44(uStack_5c,piStack_58));
            uVar6 = (uint)((ulonglong)uVar19 >> 0x20);
            if ((int)uVar19 < 0) goto LAB_0c240446;
          }
LAB_0c240404:
          bVar17 = 0xfffffffe < uVar10;
          uVar10 = uVar10 + 1;
          iVar13 = iVar13 + (uint)bVar17;
          bVar17 = uVar15 == 0;
          uVar15 = uVar15 - 1;
          iVar9 = iVar9 - (uint)bVar17;
          if ((int)((iVar13 - iVar9) - (uint)(uVar10 < uVar15)) < 0 ==
              (SBORROW4(iVar13,iVar9) != SBORROW4(iVar13 - iVar9,(uint)(uVar10 < uVar15)))) {
            return piVar14;
          }
        } while( true );
      }
    }
  }
  else {
LAB_0c240446:
    if ((0xfffffff4ffffffff < uVar18) && (iVar9 = *piVar14, *piVar14 = iVar9 + -1, iVar9 + -1 < 1))
    {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,piVar14,iVar5);
    }
    piVar14 = (int *)0x0;
  }
  return piVar14;
}


