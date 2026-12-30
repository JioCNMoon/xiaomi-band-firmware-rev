// FUN_0c1246b8 @ 0xc1246b8  (thumb)

undefined8 FUN_0c1246b8(int *param_1,byte **param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  byte *pbVar2;
  int *piVar3;
  undefined4 extraout_r1;
  byte *pbVar4;
  byte *extraout_r1_00;
  int extraout_r1_01;
  int extraout_r1_02;
  undefined4 extraout_r1_03;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  undefined4 unaff_r8;
  int *piVar12;
  int *unaff_r9;
  int *unaff_r10;
  byte *pbVar13;
  int *unaff_r11;
  int *piVar14;
  bool bVar15;
  bool bVar16;
  bool bVar17;
  undefined8 in_d7;
  undefined8 uVar18;
  ulonglong uVar19;
  byte *pbStack_48;
  int iStack_44;
  undefined8 uStack_40;
  int *piStack_3c;
  byte *pbStack_38;
  int *piStack_34;
  int iStack_8;
  undefined4 uStack_4;
  
  uVar18 = CONCAT44(param_2,param_1);
  if (param_1 == (int *)0x0) {
LAB_0c1246c6:
    uVar1 = 0;
  }
  else {
    uVar5 = (uint)*(byte *)param_2;
    if (uVar5 != 0) {
      piVar12 = (int *)0x0;
      pbVar11 = (byte *)param_2;
LAB_0c1246ec:
      if (uVar5 == 0x3b) goto LAB_0c1248f6;
      iStack_8 = param_3;
      uStack_4 = param_4;
      if (param_1 != (int *)0x0) {
        iVar6 = uVar5 - 0x44;
        bVar15 = (int)(uVar5 - 0x74) < 0;
        piVar10 = param_1;
        switch(iVar6) {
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
          iVar6 = FUN_0c1dab70(param_1,&pbStack_48);
          bVar16 = iVar6 == 0;
          if (iVar6 < 0) {
            uVar5 = 0;
            uVar1 = 6;
            goto joined_r0x0c1e4822;
          }
          goto FUN_0c1e47d8;
        case 0x20:
          iVar6 = *piVar12;
          *piVar12 = iVar6 + -1;
          if (0 < iVar6 + -1) {
            return 0x600000000;
          }
          iVar6 = -1;
          goto code_r0x0c1e49ce;
        case 0x22:
          goto FUN_0c1e4c1a;
        case 0x25:
FUN_0c1e4bb8:
          uVar19 = CONCAT44(iStack_44,unaff_r9);
          goto code_r0x0c1e4b40;
        case 0x2f:
          *(undefined1 *)((int)param_1 * 2) = 4;
          pbStack_48 = (byte *)param_2;
          uVar19 = FUN_0c1c7794();
          iVar6 = (int)(uVar19 >> 0x20);
          unaff_r9 = (int *)uVar19;
          unaff_r10 = (int *)0x9c;
          iVar8 = *param_1;
          *param_1 = iVar8 + -1;
          if (iVar8 + -1 < 1) {
            iStack_44 = iVar6;
            FUN_0c1b81e0(piVar12[4],iVar6,param_1,param_1);
            goto FUN_0c1e4bb8;
          }
code_r0x0c1e4b40:
          iVar6 = (int)(uVar19 >> 0x20);
          piVar10 = (int *)uVar19;
          if (iVar6 == 6) {
            piVar10 = (int *)0x0;
            param_1 = (int *)0x6;
FUN_0c1e4c1a:
            uVar18 = CONCAT44(param_1,piVar10);
          }
          else {
            if (iVar6 != -7) {
              if ((0xfffffff4ffffffff < uVar19) &&
                 (iVar8 = *piVar10, *piVar10 = iVar8 + -1, iVar8 + -1 < 1)) {
                FUN_0c1b81e0(piVar12[4],iVar6,piVar10,iVar6);
              }
              uVar19 = FUN_0c1d4e28(piVar12,unaff_r10,1);
            }
            pbStack_48 = (byte *)0x2cb484ac;
            uVar18 = FUN_0c1d2620(piVar12,0x2cb3b780,(int)uVar19,(int)(uVar19 >> 0x20));
FUN_0c1e4af8:
          }
          return uVar18;
        case 0x30:
          *piVar12 = iVar6;
          if (0x30 < iVar6) {
            return 0x100000001;
          }
          break;
        default:
          goto LAB_0c1246c6;
        }
        iVar6 = 1;
code_r0x0c1e49ce:
        FUN_0c1b81e0(*(undefined4 *)(pbVar11 + 0x10),param_2,piVar12,param_1);
        if (iVar6 < 0) {
          return 0x600000000;
        }
        if (iVar6 != 0) {
          return 0x100000001;
        }
        return 0x100000000;
      }
      if (piVar12 == (int *)0x0) goto LAB_0c1246c6;
      piVar7 = (int *)(uVar5 - 0x44);
      bVar17 = SBORROW4((int)piVar7,0x2f);
      bVar15 = (int)(uVar5 - 0x73) < 0;
      bVar16 = piVar7 == (int *)0x2f;
      pbVar2 = (byte *)0x0;
      pbVar9 = (byte *)0x0;
      pbVar4 = (byte *)param_2;
      piVar10 = (int *)&UNK_0c124830;
      pbStack_38 = (byte *)piVar7;
      piVar3 = unaff_r10;
      piVar14 = unaff_r11;
      pbVar13 = (byte *)&iStack_8;
      switch(piVar7) {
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
        ActResBP(piVar12,0x2cb3b75c);
        return CONCAT44(extraout_r1,0xffffffff);
      case (int *)0x10:
        goto FUN_0c1e4d24;
      case (int *)0x1f:
FUN_0c1e47d8:
        if (bVar16) {
          uVar5 = 0;
          uVar1 = 1;
          goto joined_r0x0c1e4822;
        }
        bVar15 = (int)pbStack_48 << 0x1d < 0;
        param_2 = &pbStack_48;
      case (int *)0x1b:
FUN_0c1e47e4:
        uVar5 = (uint)bVar15;
        uVar1 = 1;
        FUN_0c1b8b74(param_1,param_2);
joined_r0x0c1e4822:
        if ((0xd3 < (int)param_1) &&
           (piVar12 = *(int **)(*(int *)(param_1[4] + 0x38) + (int)param_1 * 4),
           iVar6 = *piVar12 + -1, *piVar12 = iVar6, iVar6 < 1)) {
          FUN_0c1b3ab0();
        }
        if (((byte *)0xfffffff4 < pbVar11) &&
           (iVar6 = *unaff_r10, *unaff_r10 = iVar6 + -1, iVar6 + -1 < 1)) {
          FUN_0c1b81e0(param_1[4]);
          return CONCAT44(uVar1,uVar5);
        }
        return CONCAT44(uVar1,uVar5);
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
    uVar1 = 1;
  }
  return CONCAT44(param_2,uVar1);
LAB_0c1248f6:
  piVar12 = (int *)0x1;
  pbVar11 = pbVar11 + 1;
  uVar5 = (uint)*pbVar11;
  if (uVar5 == 0) goto LAB_0c12480c;
  goto LAB_0c1246ec;
FUN_0c1e4d04:
  pbStack_38 = pbVar13;
  piVar3 = (int *)FUN_0c1c86a8(0,param_2,piVar10,piVar7);
  FUN_0c1b8b74(0,&stack0xffffffd8);
  param_2 = (byte **)extraout_r1_00;
  uStack_40 = in_d7;
  pbVar13 = pbStack_38;
FUN_0c1e4d18:
  pbStack_38 = pbVar13;
  bVar15 = (int)piVar3 < 0;
  bVar17 = false;
  pbVar13 = pbStack_38;
FUN_0c1e4d1c:
  pbStack_38 = pbVar13;
  pbVar2 = pbVar11;
  pbVar4 = pbVar9;
  piVar14 = (int *)((int)piVar14 + 1);
  pbVar9 = pbVar4;
  pbVar11 = pbVar2;
  if (bVar15 != bVar17) goto code_r0x0c1e4d44;
FUN_0c1e4d24:
  if ((byte *)piVar14 == pbStack_38) {
    pbVar2 = pbVar11;
    if (iStack_44 != 0) {
      uVar1 = 0;
      iVar6 = iStack_44;
      pbVar4 = pbVar9;
      goto code_r0x0c1e4d4e;
    }
    uVar1 = 0;
    goto code_r0x0c1e4d94;
  }
  if (((byte *)0xfffffff4 < pbVar9) &&
     (iVar6 = *(int *)pbVar11, *(int *)pbVar11 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(iRam00000010,param_2,pbVar11,pbVar9);
  }
  pbStack_38 = (byte *)0x0;
  uStack_40 = CONCAT44(piStack_34,unaff_r9);
  pbVar13 = pbStack_38;
FUN_0c1e4cb2:
  pbStack_38 = pbVar13;
  pbStack_48 = (byte *)piVar12[(int)piVar14 * 2];
  uVar18 = FUN_0c1c7794(0);
  pbVar4 = (byte *)((ulonglong)uVar18 >> 0x20);
  pbVar2 = (byte *)uVar18;
  bVar16 = pbVar4 == (byte *)0x6;
  pbVar13 = pbStack_38;
FUN_0c1e4cc0:
  pbStack_38 = pbVar13;
  if (bVar16) goto code_r0x0c1e4d44;
  pbVar13 = (byte *)piVar12[(int)piVar14 * 2];
  uVar18 = FUN_0c1ceb10(0,&stack0xffffffd8,pbVar2,pbVar4);
  param_2 = (byte **)((ulonglong)uVar18 >> 0x20);
  if ((int)uVar18 < 0) goto code_r0x0c1e4d44;
  in_d7 = CONCAT44(unaff_r9,unaff_r8);
  piVar7 = (int *)0xffffffff;
  piVar10 = piStack_3c;
  pbVar9 = pbVar4;
  pbVar11 = pbVar2;
  pbStack_48 = pbVar13;
  pbVar13 = (byte *)unaff_r10;
  piStack_34 = unaff_r11;
  goto FUN_0c1e4d04;
code_r0x0c1e4d44:
  iVar6 = iStack_44;
  pbVar9 = pbVar4;
  if (iStack_44 != 0) {
code_r0x0c1e4d4e:
    piVar10 = (int *)0x0;
    do {
      while ((piVar12[(int)piVar10 * 2] < 0xd4 ||
             (piVar3 = *(int **)(*(int *)(iRam00000010 + 0x38) + piVar12[(int)piVar10 * 2] * 4),
             iVar8 = *piVar3 + -1, *piVar3 = iVar8, 0 < iVar8))) {
        piVar10 = (int *)((int)piVar10 + 1);
        if (pbStack_38 == (byte *)piVar10) goto code_r0x0c1e4d88;
      }
      piVar10 = (int *)((int)piVar10 + 1);
      FUN_0c1b3ab0();
    } while (pbStack_38 != (byte *)piVar10);
code_r0x0c1e4d88:
    (**(code **)(iRam00000010 + 4))(iRam00000010 + 0x10,iVar6);
    iStack_44 = extraout_r1_01;
    pbVar9 = pbVar4;
  }
code_r0x0c1e4d94:
  pbStack_38 = pbVar9;
  if (((int *)0xfffffff4 < piStack_34) &&
     (iVar6 = *unaff_r9, *unaff_r9 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(iRam00000010);
    iStack_44 = extraout_r1_02;
  }
  if (((byte *)0xfffffff4 < pbStack_38) &&
     (iVar6 = *(int *)pbVar2, *(int *)pbVar2 = iVar6 + -1, iVar6 + -1 < 1)) {
    FUN_0c1b81e0(iRam00000010,iStack_44,pbVar2,pbStack_38);
    return CONCAT44(extraout_r1_03,uVar1);
  }
  return CONCAT44(iStack_44,uVar1);
}


