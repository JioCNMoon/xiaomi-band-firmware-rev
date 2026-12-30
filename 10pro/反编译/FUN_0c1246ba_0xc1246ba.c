// FUN_0c1246ba @ 0xc1246ba  (thumb)

undefined8
FUN_0c1246ba(int *param_1,int **param_2,undefined4 param_3,undefined4 param_4,byte *param_5)

{
  int *piVar1;
  undefined4 uVar2;
  byte *pbVar3;
  undefined4 extraout_r1;
  int *piVar4;
  int *extraout_r1_00;
  int *piVar5;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  undefined4 unaff_r8;
  int *piVar11;
  int *unaff_r9;
  int *unaff_r10;
  int *piVar12;
  int *unaff_r11;
  int *piVar13;
  bool bVar14;
  bool bVar15;
  bool bVar16;
  undefined8 in_d7;
  undefined8 uVar17;
  ulonglong uVar18;
  int *piStack_3c;
  int iStack_38;
  undefined8 uStack_34;
  int *piStack_30;
  int *piStack_2c;
  int *piStack_28;
  
  uVar17 = CONCAT44(param_2,param_1);
  if (param_1 == (int *)0x0) {
LAB_0c1246c6:
    uVar2 = 0;
  }
  else {
    uVar6 = (uint)*param_5;
    if (uVar6 != 0) {
      piVar11 = (int *)0x0;
LAB_0c1246ec:
      if (uVar6 == 0x3b) goto LAB_0c1248f6;
      if (param_1 != (int *)0x0) {
        iVar7 = uVar6 - 0x44;
        bVar14 = (int)(uVar6 - 0x74) < 0;
        piVar10 = param_1;
        switch(iVar7) {
        case 0:
          goto FUN_0c1e4af8;
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
        case 0x11:
        case 0x12:
        case 0x13:
        case 0x14:
        case 0x15:
        case 0x16:
        case 0x17:
        case 0x18:
        case 0x19:
        case 0x1a:
        case 0x1c:
        case 0x1d:
        case 0x1e:
        case 0x21:
        case 0x23:
        case 0x24:
        case 0x26:
        case 0x27:
        case 0x28:
        case 0x29:
        case 0x2a:
        case 0x2b:
        case 0x2c:
        case 0x2d:
        case 0x2e:
          goto FUN_0c1e46c6;
        case 0x10:
          break;
        case 0x1b:
          goto FUN_0c1e47e4;
        case 0x1f:
          iVar7 = FUN_0c1dab70(param_1,&piStack_3c);
          bVar15 = iVar7 == 0;
          if (iVar7 < 0) {
            uVar6 = 0;
            uVar2 = 6;
            goto joined_r0x0c1e4822;
          }
          goto FUN_0c1e47d8;
        case 0x20:
          iVar7 = *piVar11;
          *piVar11 = iVar7 + -1;
          if (0 < iVar7 + -1) {
            return 0x600000000;
          }
          iVar7 = -1;
          goto code_r0x0c1e49ce;
        case 0x22:
          goto FUN_0c1e4c1a;
        case 0x25:
FUN_0c1e4bb8:
          uVar18 = CONCAT44(iStack_38,unaff_r9);
          goto code_r0x0c1e4b40;
        case 0x2f:
          *(undefined1 *)((int)param_1 * 2) = 4;
          piStack_3c = (int *)param_2;
          uVar18 = FUN_0c1c7794();
          iVar7 = (int)(uVar18 >> 0x20);
          unaff_r9 = (int *)uVar18;
          unaff_r10 = (int *)0x9c;
          iVar9 = *param_1;
          *param_1 = iVar9 + -1;
          if (iVar9 + -1 < 1) {
            iStack_38 = iVar7;
            FUN_0c1b81e0(piVar11[4],iVar7,param_1,param_1);
            goto FUN_0c1e4bb8;
          }
code_r0x0c1e4b40:
          iVar7 = (int)(uVar18 >> 0x20);
          piVar10 = (int *)uVar18;
          if (iVar7 == 6) {
            piVar10 = (int *)0x0;
            param_1 = (int *)0x6;
FUN_0c1e4c1a:
            uVar17 = CONCAT44(param_1,piVar10);
          }
          else {
            if (iVar7 != -7) {
              if ((0xfffffff4ffffffff < uVar18) &&
                 (iVar9 = *piVar10, *piVar10 = iVar9 + -1, iVar9 + -1 < 1)) {
                FUN_0c1b81e0(piVar11[4],iVar7,piVar10,iVar7);
              }
              uVar18 = FUN_0c1d4e28(piVar11,unaff_r10,1);
            }
            piStack_3c = (int *)0x2cb484ac;
            uVar17 = FUN_0c1d2620(piVar11,0x2cb3b780,(int)uVar18,(int)(uVar18 >> 0x20));
FUN_0c1e4af8:
          }
          return uVar17;
        case 0x30:
          *piVar11 = iVar7;
          if (0x30 < iVar7) {
            return 0x100000001;
          }
          break;
        default:
          goto LAB_0c1246c6;
        }
        iVar7 = 1;
code_r0x0c1e49ce:
        FUN_0c1b81e0(*(undefined4 *)(param_5 + 0x10),param_2,piVar11,param_1);
        if (iVar7 < 0) {
          return 0x600000000;
        }
        if (iVar7 != 0) {
          return 0x100000001;
        }
        return 0x100000000;
      }
      if (piVar11 == (int *)0x0) goto LAB_0c1246c6;
      piVar8 = (int *)(uVar6 - 0x44);
      bVar16 = SBORROW4((int)piVar8,0x2f);
      bVar14 = (int)(uVar6 - 0x73) < 0;
      bVar15 = piVar8 == (int *)0x2f;
      pbVar3 = (byte *)0x0;
      piVar10 = (int *)0x0;
      piVar4 = (int *)param_2;
      piVar5 = (int *)0xc124830;
      piStack_2c = piVar8;
      piVar12 = unaff_r10;
      piVar13 = unaff_r11;
      piVar1 = (int *)&stack0x00000004;
      switch(piVar8) {
      case (int *)0x0:
        goto FUN_0c1e4d04;
      case (int *)0x1:
      case (int *)0x2:
      case (int *)0x3:
      case (int *)0x4:
      case (int *)0x5:
      case (int *)0x6:
      case (int *)0x7:
      case (int *)0x8:
      case (int *)0x9:
      case (int *)0xa:
      case (int *)0xb:
      case (int *)0xc:
      case (int *)0xd:
      case (int *)0xe:
      case (int *)0xf:
      case (int *)0x11:
      case (int *)0x12:
      case (int *)0x13:
      case (int *)0x14:
      case (int *)0x15:
      case (int *)0x16:
      case (int *)0x17:
      case (int *)0x18:
      case (int *)0x19:
      case (int *)0x1a:
      case (int *)0x1c:
      case (int *)0x1d:
      case (int *)0x1e:
      case (int *)0x21:
      case (int *)0x23:
      case (int *)0x24:
      case (int *)0x26:
      case (int *)0x27:
      case (int *)0x28:
      case (int *)0x29:
      case (int *)0x2a:
      case (int *)0x2b:
      case (int *)0x2c:
      case (int *)0x2d:
      case (int *)0x2e:
FUN_0c1e46c6:
        ActResBP(piVar11,0x2cb3b75c);
        return CONCAT44(extraout_r1,0xffffffff);
      case (int *)0x10:
        goto FUN_0c1e4d24;
      case (int *)0x1f:
FUN_0c1e47d8:
        if (bVar15) {
          uVar6 = 0;
          uVar2 = 1;
          goto joined_r0x0c1e4822;
        }
        bVar14 = (int)piStack_3c << 0x1d < 0;
        param_2 = &piStack_3c;
      case (int *)0x1b:
FUN_0c1e47e4:
        uVar6 = (uint)bVar14;
        uVar2 = 1;
        FUN_0c1b8b74(param_1,param_2);
joined_r0x0c1e4822:
        if ((0xd3 < (int)param_1) &&
           (piVar11 = *(int **)(*(int *)(param_1[4] + 0x38) + (int)param_1 * 4),
           iVar7 = *piVar11 + -1, *piVar11 = iVar7, iVar7 < 1)) {
          FUN_0c1b3ab0();
        }
        if (((byte *)0xfffffff4 < param_5) &&
           (iVar7 = *unaff_r10, *unaff_r10 = iVar7 + -1, iVar7 + -1 < 1)) {
          FUN_0c1b81e0(param_1[4]);
          return CONCAT44(uVar2,uVar6);
        }
        return CONCAT44(uVar2,uVar6);
      case (int *)0x20:
        goto FUN_0c1e4cb2;
      case (int *)0x22:
        goto FUN_0c1e4d1c;
      case (int *)0x25:
        goto FUN_0c1e4d18;
      case (int *)0x2f:
        goto FUN_0c1e4cc0;
      }
      goto LAB_0c1246c6;
    }
LAB_0c12480c:
    uVar2 = 1;
  }
  return CONCAT44(param_2,uVar2);
LAB_0c1248f6:
  piVar11 = (int *)0x1;
  param_5 = param_5 + 1;
  uVar6 = (uint)*param_5;
  if (uVar6 == 0) goto LAB_0c12480c;
  goto LAB_0c1246ec;
FUN_0c1e4d04:
  piStack_2c = piVar1;
  piVar12 = (int *)FUN_0c1c86a8(0,param_2,piVar5,piVar8);
  FUN_0c1b8b74(0,&stack0xffffffe4);
  param_2 = (int **)extraout_r1_00;
  uStack_34 = in_d7;
  piVar1 = piStack_2c;
FUN_0c1e4d18:
  piStack_2c = piVar1;
  bVar14 = (int)piVar12 < 0;
  bVar16 = false;
  piVar1 = piStack_2c;
FUN_0c1e4d1c:
  piStack_2c = piVar1;
  pbVar3 = param_5;
  piVar4 = piVar10;
  piVar13 = (int *)((int)piVar13 + 1);
  piVar10 = piVar4;
  param_5 = pbVar3;
  if (bVar14 != bVar16) goto code_r0x0c1e4d44;
FUN_0c1e4d24:
  if (piVar13 == piStack_2c) {
    pbVar3 = param_5;
    if (iStack_38 != 0) {
      uVar2 = 0;
      iVar7 = iStack_38;
      piVar4 = piVar10;
      goto code_r0x0c1e4d4e;
    }
    uVar2 = 0;
    goto code_r0x0c1e4d94;
  }
  if (((int *)0xfffffff4 < piVar10) &&
     (iVar7 = *(int *)param_5, *(int *)param_5 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c1b81e0(iRam00000010,param_2,param_5,piVar10);
  }
  piStack_2c = (int *)0x0;
  uStack_34 = CONCAT44(piStack_28,unaff_r9);
  piVar1 = piStack_2c;
FUN_0c1e4cb2:
  piStack_2c = piVar1;
  piStack_3c = (int *)piVar11[(int)piVar13 * 2];
  uVar17 = FUN_0c1c7794(0);
  piVar4 = (int *)((ulonglong)uVar17 >> 0x20);
  pbVar3 = (byte *)uVar17;
  bVar15 = piVar4 == (int *)0x6;
  piVar1 = piStack_2c;
FUN_0c1e4cc0:
  piStack_2c = piVar1;
  if (bVar15) goto code_r0x0c1e4d44;
  piVar12 = (int *)piVar11[(int)piVar13 * 2];
  uVar17 = FUN_0c1ceb10(0,&stack0xffffffe4,pbVar3,piVar4);
  param_2 = (int **)((ulonglong)uVar17 >> 0x20);
  if ((int)uVar17 < 0) goto code_r0x0c1e4d44;
  in_d7 = CONCAT44(unaff_r9,unaff_r8);
  piVar8 = (int *)0xffffffff;
  piVar5 = piStack_30;
  piVar10 = piVar4;
  param_5 = pbVar3;
  piStack_3c = piVar12;
  piVar1 = unaff_r10;
  piStack_28 = unaff_r11;
  goto FUN_0c1e4d04;
code_r0x0c1e4d44:
  iVar7 = iStack_38;
  piVar10 = piVar4;
  if (iStack_38 != 0) {
code_r0x0c1e4d4e:
    piVar10 = (int *)0x0;
    do {
      while ((piVar11[(int)piVar10 * 2] < 0xd4 ||
             (piVar5 = *(int **)(*(int *)(iRam00000010 + 0x38) + piVar11[(int)piVar10 * 2] * 4),
             iVar9 = *piVar5 + -1, *piVar5 = iVar9, 0 < iVar9))) {
        piVar10 = (int *)((int)piVar10 + 1);
        if (piStack_2c == piVar10) goto code_r0x0c1e4d88;
      }
      piVar10 = (int *)((int)piVar10 + 1);
      FUN_0c1b3ab0();
    } while (piStack_2c != piVar10);
code_r0x0c1e4d88:
    (**(code **)(iRam00000010 + 4))(iRam00000010 + 0x10,iVar7);
    iStack_38 = extraout_r1_01;
    piVar10 = piVar4;
  }
code_r0x0c1e4d94:
  piStack_2c = piVar10;
  if (((int *)0xfffffff4 < piStack_28) &&
     (iVar7 = *unaff_r9, *unaff_r9 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c1b81e0(iRam00000010);
    iStack_38 = extraout_r1_02;
  }
  if (((int *)0xfffffff4 < piStack_2c) &&
     (iVar7 = *(int *)pbVar3, *(int *)pbVar3 = iVar7 + -1, iVar7 + -1 < 1)) {
    FUN_0c1b81e0(iRam00000010,iStack_38,pbVar3,piStack_2c);
    return CONCAT44(extraout_r1_03,uVar2);
  }
  return CONCAT44(iStack_38,uVar2);
}


