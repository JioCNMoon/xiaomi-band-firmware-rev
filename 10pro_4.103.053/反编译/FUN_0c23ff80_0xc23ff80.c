// FUN_0c23ff80 @ 0xc23ff80  (thumb)

ulonglong FUN_0c23ff80(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  undefined4 extraout_r1_03;
  uint extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 uVar5;
  uint extraout_r1_06;
  undefined4 extraout_r1_07;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 *puVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  int *in_stack_00000004;
  int iStack_6c;
  uint uStack_68;
  undefined4 uStack_58;
  int *piStack_54;
  uint uStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  undefined4 uStack_40;
  int iStack_38;
  int iStack_34;
  
  iStack_38 = *in_stack_00000004;
  iStack_34 = in_stack_00000004[1];
  iStack_44 = 0;
  uStack_40 = 0;
  iStack_48 = param_1;
  if (iStack_34 == 3) {
LAB_0c23ffce:
    uVar15 = FUN_0c23f2f4(param_1);
    uVar4 = (undefined4)(uVar15 >> 0x20);
    uVar1 = (undefined4)uVar15;
    uVar16 = FUN_0c2244bc(param_1,&uStack_50,uVar1);
    uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
    if ((int)uVar16 == 0) {
      puVar2 = (undefined4 *)0x0;
      if (iStack_4c < (int)(uint)(uStack_50 == 0)) {
        FUN_0c277130(0,0,0x18,&UNK_0c259051,&iStack_48);
        if (iStack_44 == 0) {
          (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10);
          return uVar15;
        }
      }
      else {
        uVar8 = 0;
        uVar9 = 0;
        iVar10 = 0;
        uVar13 = 0;
        iStack_6c = 0;
        uStack_68 = 0;
        puVar11 = puVar2;
        do {
          puVar2 = puVar11;
          if (uVar13 <= uVar9) {
            uVar13 = uVar13 + 0x1f + (uVar13 >> 1) & 0xfffffff0;
            uVar12 = uVar13 * 0x18;
            puVar2 = (undefined4 *)
                     (**(code **)(*(int *)(param_1 + 0x10) + 8))
                               (*(int *)(param_1 + 0x10) + 0x10,puVar11,uVar12);
            if (puVar2 == (undefined4 *)0x0) {
              if (uVar12 == 0) {
                (**(code **)(*(int *)(param_1 + 0x10) + 0xc))();
                uVar3 = extraout_r1_01;
                puVar2 = puVar11;
              }
              else {
                FUN_0c22c470(param_1);
                uVar3 = extraout_r1_06;
                puVar2 = puVar11;
              }
              goto LAB_0c24015a;
            }
            uVar16 = (**(code **)(*(int *)(param_1 + 0x10) + 0xc))();
            uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
            if (uVar12 < (uint)uVar16) {
              uVar13 = uVar13 + ((uint)uVar16 + uVar13 * -0x18) / 0x18;
            }
          }
          puVar11 = puVar2 + uVar9 * 6;
          uVar16 = FUN_0c231944(param_1,uVar3,uVar1,uVar4,uVar8,iVar10,puVar11);
          uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
          if ((int)uVar16 < 0) goto LAB_0c24015a;
          if ((int)uVar16 != 0) {
            if (puVar11[1] == 3) {
              bVar14 = 0xfffffffe < uStack_68;
              uStack_68 = uStack_68 + 1;
              iStack_6c = iStack_6c + (uint)bVar14;
            }
            else {
              puVar11[4] = uVar8;
              puVar11[5] = iVar10;
              puVar11[2] = 0;
              uVar9 = uVar9 + 1;
            }
          }
          bVar14 = 0xfffffffe < uVar8;
          uVar8 = uVar8 + 1;
          iVar10 = iVar10 + (uint)bVar14;
          puVar11 = puVar2;
        } while (iVar10 != iStack_4c || uVar8 != uStack_50);
        FUN_0c277130(puVar2,uVar9,0x18,&UNK_0c259051,&iStack_48);
        uVar3 = extraout_r1;
        if (iStack_44 == 0) {
          if (uVar9 == 0) {
            iVar10 = iStack_6c + -1 + (uint)(uStack_68 != 0);
            (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puVar2);
            if ((int)(uint)(uStack_68 == 0) <= iStack_6c) {
              uVar3 = 0;
              uVar5 = extraout_r1_07;
              goto LAB_0c24025c;
            }
            uVar8 = 0;
            iVar10 = 0;
            uVar5 = extraout_r1_07;
          }
          else {
            iVar10 = 0;
            uVar13 = 0;
            do {
              uVar8 = uVar13;
              piVar6 = (int *)puVar11[2];
              if ((piVar6 != (int *)0x0) && (iVar7 = *piVar6, *piVar6 = iVar7 + -1, iVar7 + -1 < 1))
              {
                FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar6,0xfffffff9);
              }
              uVar3 = puVar11[4];
              piVar6 = (int *)*puVar11;
              if (puVar11[5] == iVar10 && uVar3 == uVar8) {
                if ((0xfffffff4 < (uint)puVar11[1]) &&
                   (iVar7 = *piVar6, *piVar6 = iVar7 + -1, iVar7 + -1 < 1)) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                  uVar3 = extraout_r1_00;
                }
              }
              else {
                uVar16 = FUN_0c23b740(param_1,uVar3,uVar1,uVar4,uVar8,iVar10,piVar6,puVar11[1],
                                      0x4000);
                uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
                if ((int)uVar16 < 0) {
                  uVar8 = uVar8 + 1;
                  goto LAB_0c24015c;
                }
              }
              iVar10 = iVar10 + (uint)(0xfffffffe < uVar8);
              puVar11 = puVar11 + 6;
              uVar13 = uVar8 + 1;
            } while (iVar10 != 0 || uVar9 != uVar8 + 1);
            iVar10 = iStack_6c + -1 + (uint)(uStack_68 != 0);
            (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puVar2);
            uVar8 = uVar8 + 1;
            uVar5 = extraout_r1_05;
            uVar3 = uVar8;
            if (iStack_6c < (int)(uint)(uStack_68 == 0)) {
              iVar10 = 0;
            }
            else {
LAB_0c24025c:
              iVar7 = 0;
              uVar9 = (uStack_68 - 1) + uVar3;
              uVar8 = uVar9 + 1;
              iVar10 = iVar10 + (uint)CARRY4(uStack_68 - 1,uVar3) + (uint)(0xfffffffe < uVar9);
              do {
                uVar16 = FUN_0c23bfd0(param_1,uVar5,uVar1,uVar4,uVar3,iVar7,0x300000000);
                uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
                if ((int)uVar16 < 0) goto LAB_0c2401be;
                bVar14 = 0xfffffffe < uVar3;
                uVar3 = uVar3 + 1;
                iVar7 = iVar7 + (uint)bVar14;
              } while (iVar7 != iVar10 || uVar3 != uVar8);
            }
            if ((int)((iVar10 - iStack_4c) - (uint)(uVar8 < uStack_50)) < 0 ==
                (SBORROW4(iVar10,iStack_4c) !=
                SBORROW4(iVar10 - iStack_4c,(uint)(uVar8 < uStack_50)))) {
              return uVar15;
            }
          }
          while( true ) {
            uVar16 = FUN_0c23f4bc(param_1,uVar5,uVar1,uVar4,uVar8,iVar10,0x4000);
            uVar5 = (undefined4)((ulonglong)uVar16 >> 0x20);
            if ((int)uVar16 < 0) break;
            bVar14 = 0xfffffffe < uVar8;
            uVar8 = uVar8 + 1;
            iVar10 = iVar10 + (uint)bVar14;
            if (iVar10 == iStack_4c && uVar8 == uStack_50) {
              return uVar15;
            }
          }
          goto LAB_0c2401be;
        }
LAB_0c24015a:
        uVar8 = 0;
LAB_0c24015c:
        if (uVar8 < uVar9) {
          puVar11 = puVar2 + uVar8 * 6;
          do {
            while( true ) {
              if (0xfffffff4 < (uint)puVar11[1]) {
                uVar3 = *(uint *)*puVar11 - 1;
                *(uint *)*puVar11 = uVar3;
                if ((int)uVar3 < 1) {
                  FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
                  uVar3 = extraout_r1_04;
                }
              }
              piVar6 = (int *)puVar11[2];
              if ((piVar6 == (int *)0x0) ||
                 (iVar10 = *piVar6, *piVar6 = iVar10 + -1, 0 < iVar10 + -1)) break;
              uVar8 = uVar8 + 1;
              FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar3,piVar6,0xfffffff9);
              puVar11 = puVar11 + 6;
              uVar3 = extraout_r1_02;
              if (uVar8 == uVar9) goto LAB_0c2401b2;
            }
            uVar8 = uVar8 + 1;
            puVar11 = puVar11 + 6;
          } while (uVar8 != uVar9);
        }
      }
    }
    else {
      puVar2 = (undefined4 *)0x0;
    }
  }
  else {
    if (iStack_34 != -1) goto LAB_0c2401fc;
    uVar3 = (uint)*(ushort *)(iStack_38 + 6);
    if (uVar3 == 0xd) {
LAB_0c23ffca:
      uStack_40 = 1;
      goto LAB_0c23ffce;
    }
    if (uVar3 == 0x29) {
      if (*(char *)(*(int *)(iStack_38 + 0x20) + 0x10) != '\0') goto LAB_0c23ffca;
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar3 * 0x18 + 0x10) != 0)
    goto LAB_0c23ffca;
LAB_0c2401fc:
    puVar2 = (undefined4 *)0x0;
    FUN_0c22687c(param_1,0x2cbe1cf0);
    uVar15 = 0x300000000;
  }
LAB_0c2401b2:
  (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,puVar2);
  uVar5 = extraout_r1_03;
LAB_0c2401be:
  uStack_58 = (undefined4)(uVar15 >> 0x20);
  piStack_54 = (int *)uVar15;
  if ((0xfffffff4ffffffff < uVar15) &&
     (iVar10 = *piStack_54, *piStack_54 = iVar10 + -1, iVar10 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piStack_54,uStack_58);
  }
  return 0x600000000;
}


