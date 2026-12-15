// FUN_0c9edc28 @ 0xc9edc28  (thumb)

uint FUN_0c9edc28(int param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  longlong lVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  code *pcVar6;
  undefined4 extraout_r1;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint unaff_r5;
  uint unaff_r6;
  uint unaff_r8;
  uint unaff_r9;
  uint uVar13;
  uint unaff_r10;
  int unaff_r11;
  bool bVar14;
  undefined8 uVar15;
  uint uStack_2c;
  
  piVar12 = *(int **)(param_1 + 0x20);
  if (piVar12 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccf7170,0x3d2,0);
LAB_0c9edfd2:
    uVar7 = 0;
    FUN_0ca3dfe4(0x2ccf7170,0xbf);
    uVar2 = param_4;
LAB_0c9edfdc:
    iVar4 = FUN_0ca57fd4(piVar12[2]);
    piVar12[0x1f] = iVar4;
    if (iVar4 == 0) goto LAB_0c9edff2;
LAB_0c9edce0:
    uVar2 = unaff_r10 & uVar2;
    uVar8 = unaff_r9 & unaff_r6;
    uVar13 = FUN_0c9ed478(piVar12);
    if (uVar13 != *(ushort *)(piVar12 + 0x1d)) {
      return 0xfffffffb;
    }
    uVar15 = FUN_0ca9dcb8(uVar8,uVar2,uVar13,0,uVar7,iVar4);
    uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar7 = FUN_0c9ed9ec(piVar12,uVar5,(int)uVar15,uVar5);
    if ((int)uVar7 < 0) {
      return uVar7;
    }
    param_2 = (unaff_r9 & uStack_2c) * piVar12[1];
    iVar4 = piVar12[0x1f] + param_2;
    if ((int)-((unaff_r8 - unaff_r10) - (uint)(unaff_r5 < unaff_r9)) <
        (int)(uint)(param_5 < unaff_r5 - unaff_r9)) {
      param_2 = param_5 * piVar12[1];
      func_0x0cbbb388(iVar4,unaff_r11,param_2);
      uVar15 = FUN_0c9edaf4(piVar12,piVar12[0x1f],uVar8,uVar2,piVar12[0x1f]);
      iVar4 = (int)((ulonglong)uVar15 >> 0x20);
      uVar7 = (uint)*(ushort *)(piVar12 + 0x1d);
      if (uVar7 != (uint)uVar15) {
        return 0xfffffffb;
      }
      param_2 = unaff_r11 + param_2;
      uVar13 = 0;
    }
    else {
      param_2 = piVar12[2] - param_2;
      func_0x0cbbb388(iVar4,unaff_r11,param_2);
      uVar15 = FUN_0c9edaf4(piVar12,piVar12[0x1f],uVar8,uVar2,piVar12[0x1f]);
      iVar4 = (int)((ulonglong)uVar15 >> 0x20);
      uVar7 = (uint)*(ushort *)(piVar12 + 0x1d);
      if ((uint)uVar15 != uVar7) {
        return 0xfffffffb;
      }
      param_2 = unaff_r11 + param_2;
      uVar13 = (unaff_r9 & uStack_2c) + (param_5 - uVar7);
    }
  }
  else {
    if ((*(int *)*piVar12 == 0) && (piVar12[0x21] == 0)) {
      pcVar6 = (code *)((int *)*piVar12)[2];
      if (pcVar6 == (code *)0x0) {
        uVar2 = 0xffffffda;
      }
      else {
        uVar2 = (*pcVar6)();
      }
      if (param_5 == uVar2) {
        return uVar2;
      }
      FUN_0ca4ef40(0xa03,0,0x2ccf72e8,0x2ce25670,param_3,param_4,uVar2);
      return uVar2;
    }
    if (piVar12[0x20] << 0x16 < 0) {
      iVar4 = piVar12[1];
      uStack_2c = param_4;
      if (param_5 != 0) {
LAB_0c9ede6a:
        do {
          uVar2 = (uint)*(ushort *)(piVar12 + 0x1d);
          uVar15 = FUN_0ca9dcb8(param_3,uStack_2c,uVar2,0);
          iVar3 = (int)((ulonglong)uVar15 >> 0x20);
          unaff_r6 = (uint)uVar15;
          unaff_r9 = uVar2 - 1 & param_3;
          unaff_r8 = uStack_2c & (int)(uVar2 - 1) >> 0x1f;
          unaff_r5 = uVar2 - unaff_r9;
          if ((int)-(-unaff_r8 - (uint)(uVar2 < unaff_r9)) < (int)(uint)(param_5 < uVar2 - unaff_r9)
             ) {
            unaff_r5 = param_5;
          }
          if ((((unaff_r9 == 0 && unaff_r8 == 0) && (*(int *)*piVar12 != 0)) &&
              (-1 < piVar12[0x20] << 0x18)) &&
             (uVar2 = FUN_0c9ed9ec(piVar12,iVar3,unaff_r6,iVar3), (int)uVar2 < 0)) {
            return uVar2;
          }
          iVar9 = piVar12[0x21];
          if (iVar9 == 0) {
            pcVar6 = *(code **)(*piVar12 + 8);
            if (pcVar6 == (code *)0x0) {
              uVar2 = 0xffffffda;
            }
            else {
              uVar2 = (*pcVar6)(*piVar12,pcVar6,param_3,uStack_2c,unaff_r5,param_2);
            }
            if (uVar2 != unaff_r5) {
              FUN_0ca4ef40(0xa03,0,0x2ccf72bc,0x2ce2565c,param_3,uStack_2c,uVar2);
              return uVar2;
            }
          }
          else {
            iVar10 = piVar12[0x23];
            if ((int)((iVar3 - iVar10) - (uint)(unaff_r6 < (uint)piVar12[0x22])) < 0 ==
                (SBORROW4(iVar3,iVar10) !=
                SBORROW4(iVar3 - iVar10,(uint)(unaff_r6 < (uint)piVar12[0x22])))) {
              return 0xffffffe4;
            }
            pcVar6 = *(code **)(*piVar12 + 8);
            if (pcVar6 == (code *)0x0) {
              uVar2 = 0xffffffda;
            }
            else {
              lVar1 = (ulonglong)*(uint *)(iVar9 + unaff_r6 * 8) *
                      (ulonglong)(uint)*(ushort *)(piVar12 + 0x1d);
              uVar2 = (uint)lVar1;
              uVar2 = (*pcVar6)(*piVar12,pcVar6,uVar2 + unaff_r9,
                                (uint)*(ushort *)(piVar12 + 0x1d) *
                                *(int *)(iVar9 + unaff_r6 * 8 + 4) + (int)((ulonglong)lVar1 >> 0x20)
                                + unaff_r8 + CARRY4(uVar2,unaff_r9),unaff_r5,param_2);
            }
            if (uVar2 != unaff_r5) {
              pcVar6 = *(code **)(*piVar12 + 0x18);
              if (pcVar6 != (code *)0x0) {
                puVar11 = (undefined4 *)(piVar12[0x21] + unaff_r6 * 8);
                (*pcVar6)(*piVar12,pcVar6,*puVar11,puVar11[1]);
              }
              param_4 = piVar12[0x22];
              iVar9 = piVar12[0x23];
              unaff_r10 = param_3;
              unaff_r11 = param_2;
              if ((int)((iVar3 - iVar9) - (uint)(unaff_r6 < param_4)) < 0 ==
                  (SBORROW4(iVar3,iVar9) != SBORROW4(iVar3 - iVar9,(uint)(unaff_r6 < param_4))))
              goto LAB_0c9edfd2;
              piVar12[0x23] = iVar9 + -1 + (uint)(param_4 != 0);
              piVar12[0x22] = param_4 - 1;
              func_0x0cbbb490(piVar12[0x21] + unaff_r6 * 8,unaff_r6 * 8 + 8 + piVar12[0x21],
                              ((param_4 - 1) - unaff_r6) * 8);
              iVar3 = FUN_0c9ed728(piVar12,extraout_r1,unaff_r6,iVar3);
              if (iVar3 < 0) {
                FUN_0ca4ef40(0xa03,0,0x2ccf7318,0x2ce2565c,uVar15,iVar3);
              }
              goto LAB_0c9ede6a;
            }
          }
          bVar14 = CARRY4(unaff_r5,param_3);
          param_3 = unaff_r5 + param_3;
          param_2 = unaff_r5 * iVar4 + param_2;
          uStack_2c = uStack_2c + bVar14;
          param_5 = param_5 - unaff_r5;
        } while (param_5 != 0);
      }
      return 0;
    }
    uVar7 = (uint)*(ushort *)(piVar12 + 0x1d);
    uStack_2c = uVar7 - 1;
    unaff_r6 = -uVar7;
    unaff_r5 = param_3 + uStack_2c & unaff_r6;
    uVar2 = (int)unaff_r6 >> 0x1f;
    unaff_r8 = param_4 + ((int)uStack_2c >> 0x1f) + (uint)CARRY4(param_3,uStack_2c) & uVar2;
    iVar4 = (param_4 - unaff_r8) - (uint)(param_3 < unaff_r5);
    uVar13 = param_5;
    if (iVar4 < 0 !=
        (SBORROW4(param_4,unaff_r8) != SBORROW4(param_4 - unaff_r8,(uint)(param_3 < unaff_r5)))) {
      iVar4 = piVar12[0x1f];
      unaff_r9 = param_3;
      unaff_r10 = param_4;
      unaff_r11 = param_2;
      if (iVar4 == 0) goto LAB_0c9edfdc;
      goto LAB_0c9edce0;
    }
  }
  if (uVar7 <= uVar13) {
    do {
      uVar15 = FUN_0ca9dcb8(unaff_r5,unaff_r8,uVar7,0);
      uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
      uVar15 = FUN_0c9ed9ec(piVar12,uVar5,(int)uVar15,uVar5);
      if ((int)(uint)uVar15 < 0) {
        return (uint)uVar15;
      }
      uVar15 = FUN_0c9edaf4(piVar12,(int)((ulonglong)uVar15 >> 0x20),unaff_r5,unaff_r8,param_2);
      iVar4 = (int)((ulonglong)uVar15 >> 0x20);
      uVar7 = (uint)*(ushort *)(piVar12 + 0x1d);
      if ((uint)uVar15 != uVar7) {
        return 0xfffffffb;
      }
      bVar14 = CARRY4(uVar7,unaff_r5);
      unaff_r5 = uVar7 + unaff_r5;
      uVar13 = uVar13 - uVar7;
      unaff_r8 = unaff_r8 + bVar14;
      param_2 = param_2 + piVar12[2];
    } while (uVar7 <= uVar13);
  }
  if (uVar13 == 0) {
    return param_5;
  }
  uVar15 = CONCAT44(iVar4,piVar12[0x1f]);
  if (piVar12[0x1f] == 0) {
    uVar15 = FUN_0ca57fd4(piVar12[2]);
    piVar12[0x1f] = (int)uVar15;
    if ((int)uVar15 == 0) {
LAB_0c9edff2:
      FUN_0ca4ef40(0xa03,0,0x2ccf7340,0x2ce25670);
      return 0xfffffff4;
    }
  }
  uVar2 = FUN_0c9ed478(piVar12,(int)((ulonglong)uVar15 >> 0x20),unaff_r5,unaff_r8,uVar7,(int)uVar15)
  ;
  if (uVar2 == *(ushort *)(piVar12 + 0x1d)) {
    uVar15 = FUN_0ca9dcb8(unaff_r5,unaff_r8,uVar2,0);
    uVar5 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar2 = FUN_0c9ed9ec(piVar12,uVar5,(int)uVar15,uVar5);
    if ((int)uVar2 < 0) {
      return uVar2;
    }
    func_0x0cbbb388(piVar12[0x1f],param_2,piVar12[1] * uVar13);
    uVar2 = FUN_0c9edaf4(piVar12,piVar12[0x1f],unaff_r5,unaff_r8,piVar12[0x1f]);
    if (uVar2 == *(ushort *)(piVar12 + 0x1d)) {
      return param_5;
    }
  }
  return 0xfffffffb;
}


