// FUN_0c1d9a2c @ 0xc1d9a2c  (thumb)

int * FUN_0c1d9a2c(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6,int param_7)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  ushort *puVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  undefined4 uVar16;
  int iVar17;
  byte *pbVar18;
  undefined8 uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined8 uVar24;
  undefined4 uVar25;
  undefined4 uStack_9c;
  int *piStack_98;
  undefined8 *puStack_90;
  int iStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 uStack_30;
  
  uVar16 = *param_6;
  iVar15 = param_6[1];
  iVar13 = param_6[2];
  iVar6 = param_6[3];
  if (param_4 - 2U < 2) {
    piVar2 = (int *)ActResBP(param_1,0x2cb3afdc);
    return piVar2;
  }
  if (1 < iVar15 - 2U) {
    iVar12 = iVar6;
    if (param_7 != 0) {
      uVar19 = FUN_0c1cba1c(param_1,iVar6,uVar16,iVar15);
      iVar12 = (int)((ulonglong)uVar19 >> 0x20);
      if ((int)uVar19 < 0) {
        return (int *)0x0;
      }
    }
    uVar25 = 0;
    uVar19 = FUN_0c1c7794(param_1,iVar12,uVar16,iVar15,0xcb);
    iVar12 = (int)((ulonglong)uVar19 >> 0x20);
    if (iVar12 == 6) {
      return (int *)0x0;
    }
    if (1 < iVar12 - 2U) {
      uStack_58._0_4_ = param_3;
      uStack_58._4_4_ = param_4;
      uStack_50._0_4_ = iVar13;
      uStack_50._4_4_ = iVar6;
      piVar2 = (int *)FUN_0c1c48b8(param_1,2,(int)uVar19,iVar12,uVar16,iVar15,2,&uStack_58,uVar25);
      return piVar2;
    }
  }
  iStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  iStack_70 = param_1;
  uVar19 = FUN_0c1d45b4(param_1,0);
  iVar12 = (int)uVar19;
  if (iVar12 == 0) {
    uStack_5c = 0xffffffff;
  }
  iStack_6c = iVar12;
  uVar20 = FUN_0c1bdc28(param_1,(int)((ulonglong)uVar19 >> 0x20),param_3,param_4,0);
  iVar7 = (int)(uVar20 >> 0x20);
  piVar2 = (int *)uVar20;
  if (iVar7 == 6) {
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar12);
    return (int *)0x0;
  }
  uVar21 = FUN_0c1bdc28(param_1,iVar7,uVar16,iVar15,0);
  iVar15 = (int)(uVar21 >> 0x20);
  piVar3 = (int *)uVar21;
  if (iVar15 == 6) {
    (**(code **)(*(int *)(param_1 + 0x10) + 4))(*(int *)(param_1 + 0x10) + 0x10,iVar12);
    goto LAB_0c1d9cec;
  }
  if (iVar6 == -1) {
    uVar10 = (uint)*(ushort *)(iVar13 + 6);
    if (uVar10 == 0xd) {
LAB_0c1d9d8c:
      cVar1 = '\x01';
      uVar22 = 0x300000000;
      goto LAB_0c1d9b4a;
    }
    if (uVar10 == 0x29) {
      cVar1 = *(char *)(*(int *)(iVar13 + 0x20) + 0x10);
      if (cVar1 != '\0') {
        uVar22 = 0x300000000;
        goto LAB_0c1d9b4a;
      }
    }
    else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar10 * 0x18 + 0x10) != 0)
    goto LAB_0c1d9d8c;
  }
  uVar22 = FUN_0c1bdc28(param_1,iVar15,iVar13,iVar6,0);
  iVar17 = param_1;
  if ((int)(uVar22 >> 0x20) == 6) {
LAB_0c1d9cbc:
    uStack_9c = (undefined4)(uVar22 >> 0x20);
    piStack_98 = (int *)uVar22;
    (**(code **)(*(int *)(iVar17 + 0x10) + 4))(*(int *)(iVar17 + 0x10) + 0x10,iVar12);
    if ((0xfffffff4ffffffff < uVar21) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar3,iVar15);
    }
    if ((0xfffffff4ffffffff < uVar22) &&
       (iVar6 = *piStack_98, *piStack_98 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piStack_98,uStack_9c);
    }
LAB_0c1d9cec:
    if ((0xfffffff4ffffffff < uVar20) && (iVar6 = *piVar2, *piVar2 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar2,iVar7);
    }
    return (int *)0x0;
  }
  cVar1 = '\0';
LAB_0c1d9b4a:
  uStack_9c = (undefined4)(uVar22 >> 0x20);
  piStack_98 = (int *)uVar22;
  if ((piVar3[1] & 0x7fffffffU) == 0) {
    uStack_50._4_4_ = 0;
    uVar10 = 0;
    uVar4 = 0;
    goto LAB_0c1d9b7a;
  }
  uVar4 = FUN_0c1b3290(piVar2,piVar3,0);
  if ((int)uVar4 < 0) {
    (**(code **)(*(int *)(iStack_70 + 0x10) + 4))(*(int *)(iStack_70 + 0x10) + 0x10,iStack_6c);
    FUN_0c1b8294(param_1,extraout_r1_02,piVar3,iVar15);
    FUN_0c1b8294(param_1,extraout_r1_03,piStack_98,uStack_9c);
    return piVar2;
  }
  uVar10 = 0;
LAB_0c1d9b70:
  uStack_50._4_4_ = (int)uVar4 >> 0x1f;
LAB_0c1d9b7a:
  do {
    puStack_90 = &uStack_58;
    uStack_58 = uVar21;
    if (cVar1 == '\0') {
      uStack_40 = 0;
      uStack_3c = 3;
      uStack_38 = 0;
      uStack_34 = 3;
      uStack_48._0_4_ = uVar4;
      uStack_48._4_4_ = uStack_50._4_4_;
      uStack_50 = uVar20;
      uStack_30 = uVar22;
      uVar19 = FUN_0c1d9718(param_1,puStack_90);
      uVar8 = (uint)((ulonglong)uVar19 >> 0x20);
      iVar17 = iStack_70;
      iVar12 = iStack_6c;
    }
    else {
      uStack_50._0_4_ = uVar4;
      uStack_48 = uVar20;
      uVar23 = FUN_0c1bf0a8(param_1,cVar1,iVar13,iVar6,0,3,0,3,3,puStack_90,2);
      uVar16 = (undefined4)(uVar23 >> 0x20);
      piVar5 = (int *)uVar23;
      uVar19 = FUN_0c1bdc28(param_1,uVar16,piVar5,uVar16,0);
      uVar8 = (uint)((ulonglong)uVar19 >> 0x20);
      iVar17 = iStack_70;
      iVar12 = iStack_6c;
      uStack_50 = CONCAT44(uStack_50._4_4_,(uint)uStack_50);
      if ((0xfffffff4ffffffff < uVar23) &&
         (iVar11 = *piVar5, *piVar5 = iVar11 + -1,
         uStack_50 = CONCAT44(uStack_50._4_4_,(uint)uStack_50), iVar11 + -1 < 1)) {
        FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar5,uVar16);
        uVar8 = extraout_r1_01;
        iVar17 = iStack_70;
        iVar12 = iStack_6c;
      }
    }
    iVar11 = (int)((ulonglong)uVar19 >> 0x20);
    iStack_70 = iVar17;
    iStack_6c = iVar12;
    if (iVar11 == 6) goto LAB_0c1d9cbc;
    iVar12 = iStack_68;
    if (uVar10 < uVar4) {
      if (*(char *)((int)piVar2 + 7) < '\0') {
        FUN_0c1d21a4(&iStack_70,piVar2,uVar10,uVar4);
        uVar8 = extraout_r1;
        iVar12 = iStack_68;
      }
      else {
        iVar17 = uVar4 - uVar10;
        iVar12 = iVar17 + iStack_68;
        if (iStack_64 < iVar12) {
          uVar24 = FUN_0c1d20bc(&iStack_70,iVar12,0);
          uVar8 = (uint)((ulonglong)uVar24 >> 0x20);
          iVar12 = iStack_68;
          if ((int)uVar24 != 0) goto LAB_0c1d9c3e;
          iVar12 = iVar17 + iStack_68;
        }
        if (iStack_60 == 0) {
          func_0x0c4c8db0(iStack_68 + 0x10 + iStack_6c,uVar10 + (int)(piVar2 + 4),iVar17);
          uVar8 = extraout_r1_00;
        }
        else if (0 < iVar17) {
          pbVar14 = (byte *)(uVar10 + (int)(piVar2 + 4) + -1);
          pbVar18 = pbVar14 + iVar17;
          puVar9 = (ushort *)(iStack_6c + (iStack_68 + 7) * 2);
          do {
            pbVar14 = pbVar14 + 1;
            uVar8 = (uint)*pbVar14;
            puVar9 = puVar9 + 1;
            *puVar9 = (ushort)*pbVar14;
          } while (pbVar18 != pbVar14);
        }
      }
    }
LAB_0c1d9c3e:
    iStack_68 = iVar12;
    FUN_0c1d239c(&iStack_70,uVar8,(int)uVar19,iVar11);
    uVar10 = (piVar3[1] & 0x7fffffffU) + uVar4;
    if (param_7 == 0) {
      uVar4 = piVar2[1];
      goto LAB_0c1d9dfc;
    }
    if ((piVar3[1] & 0x7fffffffU) != 0) break;
    uVar4 = piVar2[1];
    if ((int)(uVar4 & 0x7fffffff) <= (int)uVar10) goto LAB_0c1d9dfc;
    uVar4 = uVar10 + 1;
    uStack_50._4_4_ = (int)uVar4 >> 0x1f;
  } while( true );
  uVar4 = FUN_0c1b3290(piVar2,piVar3,uVar10);
  if ((int)uVar4 < 0) {
    uVar4 = piVar2[1];
LAB_0c1d9dfc:
    FUN_0c1d22f4(&iStack_70,piVar2,uVar10,uVar4 & 0x7fffffff);
    if ((0xfffffff4ffffffff < uVar21) && (iVar6 = *piVar3, *piVar3 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar3,iVar15);
    }
    if ((0xfffffff4ffffffff < uVar22) &&
       (iVar6 = *piStack_98, *piStack_98 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piStack_98,uStack_9c);
    }
    if ((0xfffffff4ffffffff < uVar20) && (iVar6 = *piVar2, *piVar2 = iVar6 + -1, iVar6 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(param_1 + 0x10),param_1,piVar2,iVar7);
    }
    piVar2 = (int *)FUN_0c1b636c(&iStack_70);
    return piVar2;
  }
  goto LAB_0c1d9b70;
}


