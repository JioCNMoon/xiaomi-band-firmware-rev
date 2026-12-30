// FUN_0c279824 @ 0xc279824  (thumb)

undefined4 FUN_0c279824(byte *param_1,int param_2)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte bVar11;
  uint uVar12;
  int iVar13;
  byte *pbVar14;
  int iVar15;
  byte *pbStack_48;
  int iStack_44;
  char cStack_3a;
  char cStack_39;
  undefined1 auStack_38 [20];
  
  iVar15 = *(int *)(param_2 + 0x38);
  cStack_3a = '\0';
  if (param_1 == (byte *)0x0) {
    pbVar14 = (byte *)FUN_0c26f2e0(0x2cb4c038,1);
    if (pbVar14 == (byte *)0x0) goto LAB_0c2798e4;
    iStack_44 = aKz(pbVar14,0x2cc97100);
    pbStack_48 = pbVar14;
    if (iStack_44 == 0) {
      aod_alarm_cb(pbVar14);
      return 1;
    }
  }
  else {
    if ((*param_1 == 0x2d) && (param_1[1] == 0)) {
      iStack_44 = FUN_0c12bc8c();
    }
    else {
      iStack_44 = aKz(param_1,0x2cc97100);
    }
    if (iStack_44 == 0) {
LAB_0c2798e4:
      pbVar14 = (byte *)0x0;
      uVar5 = 1;
      goto LAB_0c2798ea;
    }
    pbVar14 = (byte *)0x0;
    pbStack_48 = param_1;
  }
  FUN_0c240c3c(auStack_38,0xa00000);
  iVar13 = 0;
LAB_0c279892:
  iVar2 = FUN_0c2797b8(iStack_44,auStack_38,&cStack_39);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    pbVar3 = (byte *)FUN_0c240e68(auStack_38);
    iVar13 = iVar13 + 1;
    if (pbVar3 != (byte *)0x0) {
      bVar11 = *pbVar3;
      while (uVar12 = (uint)bVar11, uVar12 != 0) {
        if ((uVar12 != 0x20) && (4 < uVar12 - 9)) {
          uVar7 = uVar12 - 0x23 & 0xff;
          uVar8 = uVar12;
          pbVar6 = pbVar3;
          if ((0xc < uVar7) || (-1 < (int)((0x1081U >> uVar7) << 0x1f))) goto LAB_0c2798fe;
          break;
        }
        pbVar3 = pbVar3 + 1;
        bVar11 = *pbVar3;
      }
      goto LAB_0c27988a;
    }
LAB_0c279b52:
    uVar5 = 1;
  }
  FUN_0c240c54(auStack_38);
  iVar15 = FUN_0c12bc8c(0);
  if (iStack_44 != iVar15) {
    FUN_0c12aea0(iStack_44);
  }
  if (cStack_39 != '\0') {
    uVar5 = 1;
  }
LAB_0c2798ea:
  aod_alarm_cb(pbVar14);
  return uVar5;
LAB_0c2798fe:
  do {
    pbVar10 = pbVar6;
    if (uVar8 < 0xe) {
      if (8 < uVar8) {
LAB_0c279908:
        *pbVar10 = 0;
        break;
      }
    }
    else if ((uVar8 == 0x20) || ((uVar12 != 0x2d && ((uVar8 == 0x3d || (uVar8 == 0x3a))))))
    goto LAB_0c279908;
    uVar8 = (uint)pbVar10[1];
    pbVar6 = pbVar10 + 1;
  } while (uVar8 != 0);
  pbVar10 = pbVar10 + 1;
  uVar8 = (uint)*pbVar10;
  if (uVar8 != 0) {
LAB_0c279914:
    if (((uVar8 == 0x20) || (uVar8 - 9 < 5)) ||
       ((uVar12 != 0x2d && ((uVar8 == 0x3d || (uVar8 == 0x3a)))))) goto LAB_0c27992c;
    if (uVar8 == 0x22) {
      pbVar6 = pbVar10 + 1;
      iVar4 = func_0x0c4c85b0(pbVar6);
      pbVar9 = (byte *)report_screen_on_count_power_event(iVar4 + 1);
      if (pbVar9 != (byte *)0x0) {
        bVar11 = pbVar10[1];
        pbVar10 = pbVar9;
        while (bVar11 != 0) {
          while( true ) {
            if (bVar11 == 0x22) goto LAB_0c279a50;
            if (bVar11 != 0x5c) break;
            bVar11 = pbVar6[1];
            if (bVar11 == 0) goto LAB_0c279a50;
            if (8 < (byte)(bVar11 + 0x92)) goto LAB_0c279ac6;
            switch(bVar11) {
            case 0x6e:
              *pbVar10 = 10;
              bVar11 = pbVar6[2];
              break;
            case 0x72:
              bVar11 = 0xd;
            default:
LAB_0c279ac6:
              *pbVar10 = bVar11;
              bVar11 = pbVar6[2];
              break;
            case 0x74:
              *pbVar10 = 9;
              bVar11 = pbVar6[2];
              break;
            case 0x76:
              *pbVar10 = 0xb;
              bVar11 = pbVar6[2];
            }
            pbVar10 = pbVar10 + 1;
            pbVar6 = pbVar6 + 2;
            if (bVar11 == 0) goto LAB_0c279a50;
          }
          *pbVar10 = bVar11;
          pbVar1 = pbVar6 + 1;
          pbVar6 = pbVar6 + 1;
          pbVar10 = pbVar10 + 1;
          bVar11 = *pbVar1;
        }
LAB_0c279a50:
        *pbVar10 = 0;
        goto LAB_0c279a56;
      }
      goto LAB_0c279b52;
    }
    goto LAB_0c279934;
  }
LAB_0c27997a:
  iVar4 = FUN_0c27109c(pbVar3,0,0,&cStack_3a,param_2,iVar15);
  iVar15 = *(int *)(param_2 + 0x38);
  if (iVar4 == 0) goto LAB_0c27988a;
  iVar2 = 0;
  pbVar9 = (byte *)0x0;
LAB_0c27999a:
  if (iVar4 == 0xf) {
    if ((*(int *)(iVar15 + 0x108) != 0) && (*(int *)(*(int *)(iVar15 + 0x108) + 4) != 0)) {
      iVar4 = report_screen_on_count_power_event(0x310);
      *(int *)(iVar15 + 0x2c8) = iVar4;
      if (iVar4 == 0) {
        iVar4 = 0xe;
FUN_0c279a80:
        if ((*pbStack_48 == 0x2d) && (pbStack_48[1] == 0)) {
          pbStack_48 = (byte *)0x2cb486fc;
        }
        goto LAB_0c279a88;
      }
      FUN_0c26e770();
      *(int *)(*(int *)(iVar15 + 0x2c8) + 0x2c0) = param_2;
      iVar4 = *(int *)(iVar15 + 0x2c8);
      *(int *)(param_2 + 0x38) = iVar4;
      *(int *)(iVar4 + 0x2c4) = iVar15;
      iVar15 = *(int *)(iVar15 + 0x2c8);
    }
  }
  else {
    uVar12 = *pbStack_48 - 0x2d;
    if (uVar12 == 0) {
      uVar12 = (uint)pbStack_48[1];
    }
    if (uVar12 == 0) {
      pbStack_48 = (byte *)0x2cb486fc;
    }
    if (3 < iVar4 - 5U) {
LAB_0c279a88:
      uVar5 = FUN_0c274498(iVar4);
      FUN_0c2747fc(*(undefined4 *)(iVar15 + 0x2c0),0x2cb4c098,pbStack_48,iVar13,pbVar3,uVar5);
    }
  }
LAB_0c2799d8:
  if (iVar2 != 0) {
    aod_alarm_cb(pbVar9);
  }
LAB_0c27988a:
  FUN_0c240c70(auStack_38);
  goto LAB_0c279892;
LAB_0c27992c:
  pbVar10 = pbVar10 + 1;
  uVar8 = (uint)*pbVar10;
  if (uVar8 == 0) goto LAB_0c279934;
  goto LAB_0c279914;
LAB_0c279934:
  bVar11 = *pbVar10;
  pbVar6 = pbVar10;
  if (bVar11 != 0) {
    do {
      if (bVar11 < 0xe) {
        if (8 < bVar11) {
LAB_0c279946:
          pbVar9 = pbVar6 + 1;
          *pbVar6 = 0;
          uVar12 = (uint)pbVar6[1];
          if (uVar12 == 0) goto LAB_0c279974;
          goto LAB_0c279954;
        }
      }
      else if (bVar11 == 0x20) goto LAB_0c279946;
      pbVar6 = pbVar6 + 1;
      bVar11 = *pbVar6;
    } while (bVar11 != 0);
    goto LAB_0c2799f4;
  }
  goto LAB_0c27997a;
LAB_0c279954:
  if ((uVar12 == 0x20) || (uVar12 - 9 < 5)) goto LAB_0c2799e6;
  if (uVar12 != 0x23) {
    FUN_0c2747fc(*(undefined4 *)(iVar15 + 0x2c0),0x2cb4c040,pbStack_48,iVar13,pbVar3);
  }
LAB_0c279974:
  bVar11 = *pbVar10;
  goto joined_r0x0c2799f2;
LAB_0c2799e6:
  pbVar9 = pbVar9 + 1;
  uVar12 = (uint)*pbVar9;
  if (uVar12 == 0) goto code_r0x0c2799ee;
  goto LAB_0c279954;
code_r0x0c2799ee:
  bVar11 = *pbVar10;
joined_r0x0c2799f2:
  if (bVar11 == 0) goto LAB_0c27997a;
LAB_0c2799f4:
  iVar2 = 0;
  pbVar9 = pbVar10;
LAB_0c279a56:
  iVar4 = FUN_0c27109c(pbVar3,pbVar9,0,&cStack_3a,param_2,iVar15);
  iVar15 = *(int *)(param_2 + 0x38);
  if (iVar4 != 0) goto LAB_0c27999a;
  if ((*pbVar9 != 0) && (cStack_3a == '\0')) {
    iVar4 = 9;
    goto FUN_0c279a80;
  }
  goto LAB_0c2799d8;
}


