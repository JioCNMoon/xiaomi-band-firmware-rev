//  @ 0xc17b1c0  (thumb)

longlong FUN_0c17b1c0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5,undefined4 *param_6,int *param_7)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int *piVar8;
  int extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  int extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  uint extraout_r1_06;
  int iVar9;
  int extraout_r1_07;
  uint uVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int *piVar16;
  uint *puVar17;
  uint uVar18;
  undefined8 uVar19;
  longlong lVar20;
  undefined8 uVar21;
  longlong lVar22;
  undefined8 uVar23;
  undefined4 uVar24;
  undefined4 uStack_4c;
  int iStack_44;
  int *piStack_40;
  uint uStack_38;
  uint uStack_34;
  int *piStack_30;
  uint uStack_2c;
  
  uVar4 = (uint)*(byte *)((int)param_7 + 0x2c66107f);
  piStack_40 = (int *)*param_6;
  iVar15 = param_6[1];
  if (iVar15 != -1) {
    iVar15 = func_0x0c1529e0(param_1,&piStack_30,piStack_40,iVar15);
    if (iVar15 != 0) {
      return 0x600000000;
    }
    uVar5 = (uint)piStack_30 >> (0x20 - uVar4 & 0xff);
    uVar19 = FUN_0c17aef0(param_1,uVar5,0,3,(int)piStack_30 << uVar4,
                          uStack_2c << uVar4 | (int)piStack_30 << (uVar4 - 0x20 & 0xff) | uVar5,0x13
                         );
    uVar4 = (uint)((ulonglong)uVar19 >> 0x20);
    if (uVar4 == 6) {
      return 0x600000000;
    }
    uStack_38 = 0;
    uStack_34 = 0;
LAB_0c17b240:
    piVar11 = (int *)uVar19;
    lVar20 = func_0x0c157124(param_1,(int)((ulonglong)uVar19 >> 0x20),param_3,param_4,param_7);
    iVar15 = (int)((ulonglong)lVar20 >> 0x20);
    if (iVar15 == 6) {
      func_0x0c14c0d0(param_1,6,piVar11,uVar4);
      uVar5 = 6;
LAB_0c17b262:
      return (ulonglong)uVar5 << 0x20;
    }
    uVar19 = FUN_0c17a768(param_1,iVar15,(int)lVar20,iVar15,piVar11,uVar4,uStack_38,uStack_34,
                          piStack_30,uStack_2c);
    iVar15 = (int)((ulonglong)uVar19 >> 0x20);
    if ((int)uVar19 == 0) {
      return lVar20;
    }
    goto LAB_0c17b3c2;
  }
  if (*(ushort *)((int)piStack_40 + 6) - 0x13 < 2) {
    puVar17 = (uint *)piStack_40[10];
    iVar15 = func_0x0c1529e0(param_1,&uStack_38,param_6[2],param_6[3]);
    uVar14 = uStack_34;
    uVar5 = uStack_38;
    if (iVar15 != 0) {
      return 0x600000000;
    }
    if ((char)puVar17[1] != '\0') {
LAB_0c17b28e:
      lVar20 = FUN_0c17afc4(param_1);
      return lVar20;
    }
    uVar18 = (1 << uVar4) - 1;
    uVar10 = uStack_34 & (int)uVar18 >> 0x1f;
    piVar11 = (int *)(uVar18 & uStack_38 | uVar10);
    if (piVar11 == (int *)0x0) {
      uVar6 = *puVar17;
      uVar1 = (int)uVar6 >> 0x1f;
      piVar11 = (int *)((uVar1 - uStack_34) - (uint)(uStack_38 > uVar6));
      if (uStack_34 < uVar1 || uVar1 - uStack_34 < (uint)(uStack_38 <= uVar6)) {
        uVar10 = param_6[4];
        if (param_6[5] == 3) {
          piVar11 = (int *)0x3;
          if ((uVar18 & uVar6) == 0) {
            uStack_2c = (uVar1 - uStack_34) - (uint)(uVar6 < uStack_38);
            piVar8 = (int *)(uVar6 - uStack_38 >> uVar4 | uStack_2c << (0x20 - uVar4 & 0xff) |
                            uStack_2c >> (uVar4 - 0x20 & 0xff));
            uStack_2c = uStack_2c >> uVar4;
            piStack_30 = piVar8;
LAB_0c17b310:
            piVar11 = (int *)*param_6;
            uVar4 = param_6[1];
            uVar19 = CONCAT44(piVar8,piVar11);
            if (0xfffffff4 < uVar4) {
              *piVar11 = *piVar11 + 1;
              uVar19 = CONCAT44(piVar8,piVar11);
            }
            goto LAB_0c17b240;
          }
        }
        else {
          iVar15 = func_0x0c1529e0(param_1,&piStack_30,uVar10);
          if (iVar15 != 0) {
            return 0x600000000;
          }
          if ((char)puVar17[1] != '\0') goto LAB_0c17b28e;
          piVar8 = (int *)*puVar17;
          piVar11 = (int *)(((int)piStack_30 << uVar4) + uVar5);
          uVar14 = uVar14 + (uStack_2c << uVar4 | (int)piStack_30 << (uVar4 - 0x20 & 0xff) |
                            (uint)piStack_30 >> (0x20 - uVar4 & 0xff)) +
                            (uint)CARRY4((int)piStack_30 << uVar4,uVar5);
          uVar4 = (int)piVar8 >> 0x1f;
          uVar10 = (uVar4 - uVar14) - (uint)(piVar11 > piVar8);
          if (uVar14 < uVar4 || uVar4 - uVar14 < (uint)(piVar11 <= piVar8)) goto LAB_0c17b310;
        }
        uVar7 = 0x2c77a5bb;
        goto LAB_0c17b2c4;
      }
    }
    uVar7 = 0x2c665745;
LAB_0c17b2c4:
    lVar20 = func_0x0c14d9ea(param_1,uVar7,uVar10,piVar11);
    return lVar20;
  }
  if (*(ushort *)((int)piStack_40 + 6) - 0x15 < 9) {
    piVar11 = param_7;
    lVar20 = func_0x0c157124();
    iVar9 = (int)((ulonglong)lVar20 >> 0x20);
    if (iVar9 == 6) {
      return lVar20;
    }
    iVar12 = piStack_40[10];
    iVar15 = *(int *)(iVar12 + 0xc);
    iVar13 = *(int *)(iVar15 + 0x28);
    if (*(char *)(iVar13 + 4) == '\0') {
      piVar8 = (int *)piStack_40[0xc];
      if (*(char *)(iVar13 + 5) == '\0') {
        piVar11 = (int *)0x0;
        uVar19 = func_0x0c16ca1c(param_1,3,iVar15,0xffffffff,0,3);
        iVar15 = (int)((ulonglong)uVar19 >> 0x20);
        if (iVar15 == 6) goto LAB_0c17b3c2;
      }
      else {
        uVar19 = 0x300000000;
      }
      uVar5 = (int)piVar8 << (uVar4 - 0x20 & 0xff) | (uint)piVar8 >> (0x20 - uVar4 & 0xff);
      uVar7 = 0x13;
      piVar11 = (int *)((int)piVar8 << uVar4);
      uVar21 = FUN_0c17aef0(param_1);
      iVar15 = (int)((ulonglong)uVar21 >> 0x20);
      func_0x0c14c0d0(param_1,iVar15,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20),piVar11,uVar5,
                      uVar7);
      if (iVar15 == 6) goto LAB_0c17b3c2;
      if (*(char *)(*(int *)(*(int *)(piStack_40[10] + 0xc) + 0x28) + 4) == '\0') {
        puVar2 = (undefined4 *)func_0x0c152346((int)uVar21,iVar15,0x13);
        uVar19 = FUN_0c17a768(param_1,iVar15,(int)lVar20,iVar9,uVar21,0,0,piVar8,0);
        uVar7 = (undefined4)((ulonglong)uVar21 >> 0x20);
        piVar11 = (int *)uVar21;
        iVar15 = (int)((ulonglong)uVar19 >> 0x20);
        if ((int)uVar19 == 0) {
          if (param_7 == (int *)(uint)*(ushort *)((int)piStack_40 + 6)) {
            func_0x0c4349f0(puVar2[2],*(int *)(iVar13 + 8) + *(int *)(iVar12 + 0x10),*puVar2);
            return lVar20;
          }
          piVar16 = (int *)0x0;
          while( true ) {
            if (piVar8 == piVar16) {
              return lVar20;
            }
            piVar11 = piVar16;
            uVar19 = func_0x0c154fe0(param_1,iVar15,piStack_40,0xffffffff,piVar16);
            iVar15 = (int)((ulonglong)uVar19 >> 0x20);
            if (iVar15 == 6) break;
            piVar11 = piVar16;
            uVar19 = func_0x0c155330(param_1,iVar15,(int)lVar20,iVar9,piVar16,uVar7,uVar19);
            iVar15 = (int)((ulonglong)uVar19 >> 0x20);
            if ((int)uVar19 < 0) break;
            piVar16 = (int *)((int)piVar16 + 1);
          }
        }
        goto LAB_0c17b3c2;
      }
      func_0x0c14c0d0(param_1,iVar15,(int)uVar21,iVar15,piVar11,uVar5,uVar7);
    }
    FUN_0c17afc4(param_1);
    iVar15 = extraout_r1;
    goto LAB_0c17b3c2;
  }
  lVar20 = func_0x0c157124();
  uVar5 = (uint)((ulonglong)lVar20 >> 0x20);
  piVar8 = (int *)0x0;
  if (uVar5 == 6) goto LAB_0c17b262;
  piVar11 = (int *)0xc8;
  uVar24 = 0;
  piVar16 = piStack_40;
  uVar19 = func_0x0c14ec14(param_1,uVar5,piStack_40,0xffffffff,200);
  iVar9 = (int)((ulonglong)uVar19 >> 0x20);
  uVar7 = (undefined4)uVar19;
  if (iVar9 == 6) {
LAB_0c17b6ae:
    piStack_40 = (int *)0x0;
    iVar12 = 3;
  }
  else {
    if (iVar9 - 2U < 2) {
      uVar19 = func_0x0c16cb1c(param_1,&piStack_30,piStack_40,0xffffffff);
      iVar9 = (int)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 != 0) goto LAB_0c17b6ae;
      *piStack_40 = *piStack_40 + 1;
      iVar12 = -1;
    }
    else {
      lVar22 = func_0x0c14dd98(param_1);
      iVar12 = (int)((ulonglong)lVar22 >> 0x20);
      uVar3 = (undefined4)lVar22;
      if (iVar12 != 6) {
        uVar21 = func_0x0c152e74(param_1,iVar12,piStack_40,0xffffffff,uVar19,piVar16,iVar15,uVar24);
        piVar11 = (int *)uVar19;
        iVar15 = (int)((ulonglong)uVar21 >> 0x20);
        uVar24 = (undefined4)uVar21;
        if (iVar15 == 6) {
          iStack_44 = 3;
          uVar19 = 0x600000000;
        }
        else {
          piVar11 = (int *)0x6c;
          uVar21 = func_0x0c14ec14(param_1,iVar15,uVar24,iVar15,0x6c,
                                   (int)((ulonglong)uVar19 >> 0x20),uVar21,0);
          iStack_44 = (int)((ulonglong)uVar21 >> 0x20);
          piVar16 = (int *)uVar21;
          iVar13 = iStack_44;
          uVar19 = uVar21;
          if (iStack_44 != 6) {
            while( true ) {
              piVar11 = piVar16;
              uVar23 = func_0x0c441f5c(param_1,iVar13,uVar24,iVar15,uVar21,&piStack_30);
              iVar13 = (int)((ulonglong)uVar23 >> 0x20);
              uVar19 = CONCAT44(iVar13,piVar16);
              if (iVar13 == 6) break;
              if (piStack_30 != (int *)0x0) {
                func_0x0c14c0d0(param_1);
                func_0x0c14c0d0(param_1,extraout_r1_00,piVar16,iStack_44);
                func_0x0c14c0d0(param_1,extraout_r1_01,uVar24,iVar15);
                lVar22 = CONCAT44(extraout_r1_02,uVar3);
                goto LAB_0c17b57e;
              }
              piVar11 = piVar8;
              uVar23 = func_0x0c1566f8(param_1,0,uVar3,iVar12,piVar8,0,uVar23,0x4000);
              iVar13 = (int)((ulonglong)uVar23 >> 0x20);
              uVar19 = CONCAT44(iVar13,piVar16);
              if ((int)uVar23 < 0) break;
              piVar8 = (int *)((int)piVar8 + 1);
            }
          }
        }
        uStack_4c = (undefined4)uVar19;
        func_0x0c14c0d0(param_1,(int)((ulonglong)uVar19 >> 0x20),uStack_4c,iStack_44);
        func_0x0c14c0d0(param_1,extraout_r1_04,uVar24,iVar15);
        func_0x0c14c0d0(param_1,extraout_r1_05,uVar3,iVar12);
        piVar8 = (int *)0x0;
        iVar12 = 6;
        lVar22 = (ulonglong)extraout_r1_06 << 0x20;
      }
LAB_0c17b57e:
      piStack_40 = (int *)lVar22;
      func_0x0c14c0d0(param_1,(int)((ulonglong)lVar22 >> 0x20),uVar7,iVar9);
      iVar9 = extraout_r1_03;
      if (iVar12 == 6) goto LAB_0c17b6b2;
      uStack_2c = 0;
      piStack_30 = piVar8;
    }
    uVar14 = uStack_2c;
    piVar8 = piStack_30;
    uVar10 = (int)piStack_30 << (uVar4 - 0x20 & 0xff);
    piVar11 = (int *)((int)piStack_30 << uVar4);
    uVar19 = FUN_0c17aef0(param_1,uVar10,0,3,piVar11,
                          uStack_2c << uVar4 | uVar10 | (uint)piStack_30 >> (0x20 - uVar4 & 0xff),
                          0x13);
    iVar9 = (int)((ulonglong)uVar19 >> 0x20);
    if (iVar9 != 6) {
      uVar21 = FUN_0c17a768(param_1,iVar9,(int)lVar20,uVar5,uVar19,0,0,piVar8,uVar14);
      uVar7 = (undefined4)((ulonglong)uVar19 >> 0x20);
      piVar11 = (int *)uVar19;
      iVar9 = (int)((ulonglong)uVar21 >> 0x20);
      if ((int)uVar21 == 0) {
        piVar16 = (int *)0x0;
        while( true ) {
          if ((int)(uint)(piVar16 < piVar8) <= (int)-uVar14) {
            func_0x0c14c0d0(param_1,iVar9,piStack_40,iVar12);
            return lVar20;
          }
          piVar11 = piVar16;
          uVar19 = func_0x0c154fe0(param_1,iVar9,piStack_40,iVar12,piVar16);
          iVar9 = (int)((ulonglong)uVar19 >> 0x20);
          if (iVar9 == 6) break;
          piVar11 = piVar16;
          uVar19 = func_0x0c155330(param_1,iVar9,(int)lVar20,uVar5,piVar16,uVar7,uVar19);
          iVar9 = (int)((ulonglong)uVar19 >> 0x20);
          if ((int)uVar19 < 0) break;
          piVar16 = (int *)((int)piVar16 + 1);
        }
      }
    }
  }
LAB_0c17b6b2:
  func_0x0c14c0d0(param_1,iVar9,piStack_40,iVar12);
  iVar15 = extraout_r1_07;
LAB_0c17b3c2:
  func_0x0c14c0d0(param_1,iVar15,(int)lVar20,(int)((ulonglong)lVar20 >> 0x20),piVar11);
  return 0x600000000;
}


