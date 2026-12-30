// FUN_0c279a80 @ 0xc279a80  (thumb)

undefined4 FUN_0c279a80(int param_1)

{
  byte *pbVar1;
  int iVar2;
  byte *pbVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  undefined4 uVar8;
  byte bVar9;
  uint uVar10;
  byte *pbVar11;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  byte *unaff_r9;
  undefined4 uVar12;
  int unaff_r10;
  int unaff_r11;
  
code_r0x0c279a80:
  pcVar4 = (char *)unaff_r7[2];
  if (*pcVar4 == '-') {
    if (pcVar4[1] == '\0') {
      pcVar4 = (char *)0x2cb486fc;
    }
    unaff_r7[2] = pcVar4;
  }
LAB_0c279a88:
  FUN_0c274498(param_1);
  FUN_0c2747fc(*(undefined4 *)(unaff_r10 + 0x2c0),0x2cb4c098,unaff_r7[2],unaff_r8);
LAB_0c2799d8:
  if (unaff_r6 != 0) {
    aod_alarm_cb(unaff_r9);
  }
LAB_0c27988a:
  FUN_0c240c70(unaff_r7 + 6);
  unaff_r6 = FUN_0c2797b8(unaff_r7[3],unaff_r7 + 6,(int)unaff_r7 + 0x17);
  if (unaff_r6 == 0) {
    uVar12 = *unaff_r7;
    uVar8 = 0;
  }
  else {
    pbVar1 = (byte *)FUN_0c240e68(unaff_r7 + 6);
    unaff_r8 = unaff_r8 + 1;
    if (pbVar1 != (byte *)0x0) {
      bVar9 = *pbVar1;
      while (uVar10 = (uint)bVar9, uVar10 != 0) {
        if ((uVar10 != 0x20) && (4 < uVar10 - 9)) {
          uVar5 = uVar10 - 0x23 & 0xff;
          uVar6 = uVar10;
          pbVar3 = pbVar1;
          if ((0xc < uVar5) || (-1 < (int)((0x1081U >> uVar5) << 0x1f))) goto LAB_0c2798fe;
          break;
        }
        pbVar1 = pbVar1 + 1;
        bVar9 = *pbVar1;
      }
      goto LAB_0c27988a;
    }
LAB_0c279b52:
    uVar8 = 1;
    uVar12 = *unaff_r7;
  }
  FUN_0c240c54(unaff_r7 + 6);
  iVar2 = FUN_0c12bc8c(0);
  if (unaff_r7[3] != iVar2) {
    FUN_0c12aea0(unaff_r7[3]);
  }
  if (*(char *)((int)unaff_r7 + 0x17) != '\0') {
    uVar8 = 1;
  }
  aod_alarm_cb(uVar12);
  return uVar8;
LAB_0c2798fe:
  do {
    pbVar11 = pbVar3;
    if (uVar6 < 0xe) {
      if (8 < uVar6) {
LAB_0c279908:
        *pbVar11 = 0;
        break;
      }
    }
    else if ((uVar6 == 0x20) || ((uVar10 != 0x2d && ((uVar6 == 0x3d || (uVar6 == 0x3a))))))
    goto LAB_0c279908;
    uVar6 = (uint)pbVar11[1];
    pbVar3 = pbVar11 + 1;
  } while (uVar6 != 0);
  pbVar11 = pbVar11 + 1;
  uVar6 = (uint)*pbVar11;
  if (uVar6 != 0) {
    do {
      if (((uVar6 != 0x20) && (4 < uVar6 - 9)) &&
         ((uVar10 == 0x2d || ((uVar6 != 0x3d && (uVar6 != 0x3a)))))) {
        if (uVar6 == 0x22) {
          unaff_r7[1] = pbVar11 + 1;
          iVar2 = func_0x0c4c85b0(pbVar11 + 1);
          unaff_r9 = (byte *)report_screen_on_count_power_event(iVar2 + 1);
          if (unaff_r9 == (byte *)0x0) goto LAB_0c279b52;
          bVar9 = pbVar11[1];
          iVar2 = unaff_r7[1];
          pbVar3 = unaff_r9;
          goto joined_r0x0c279a3a;
        }
        break;
      }
      pbVar11 = pbVar11 + 1;
      uVar6 = (uint)*pbVar11;
    } while (uVar6 != 0);
    bVar9 = *pbVar11;
    pbVar3 = pbVar11;
    if (bVar9 != 0) {
      do {
        if (bVar9 < 0xe) {
          if (8 < bVar9) goto LAB_0c279946;
        }
        else if (bVar9 == 0x20) goto LAB_0c279946;
        pbVar3 = pbVar3 + 1;
        bVar9 = *pbVar3;
        if (bVar9 == 0) goto LAB_0c2799f4;
      } while( true );
    }
  }
  goto LAB_0c27997a;
joined_r0x0c279a3a:
  do {
    if ((bVar9 == 0) || (bVar9 == 0x22)) goto LAB_0c279a50;
    if (bVar9 != 0x5c) break;
    bVar9 = *(byte *)(iVar2 + 1);
    if (bVar9 == 0) goto LAB_0c279a50;
    if (8 < (byte)(bVar9 + 0x92)) goto LAB_0c279ac6;
    switch(bVar9) {
    case 0x6e:
      *pbVar3 = 10;
      bVar9 = *(byte *)(iVar2 + 2);
      break;
    case 0x72:
      bVar9 = 0xd;
    default:
LAB_0c279ac6:
      *pbVar3 = bVar9;
      bVar9 = *(byte *)(iVar2 + 2);
      break;
    case 0x74:
      *pbVar3 = 9;
      bVar9 = *(byte *)(iVar2 + 2);
      break;
    case 0x76:
      *pbVar3 = 0xb;
      bVar9 = *(byte *)(iVar2 + 2);
    }
    iVar2 = iVar2 + 2;
    pbVar3 = pbVar3 + 1;
  } while( true );
  *pbVar3 = bVar9;
  bVar9 = *(byte *)(iVar2 + 1);
  iVar2 = iVar2 + 1;
  pbVar3 = pbVar3 + 1;
  goto joined_r0x0c279a3a;
LAB_0c279a50:
  *pbVar3 = 0;
LAB_0c279a56:
  param_1 = FUN_0c27109c(pbVar1,unaff_r9,0,(int)unaff_r7 + 0x16);
  unaff_r10 = *(int *)(unaff_r11 + 0x38);
  if (param_1 == 0) {
    if ((*unaff_r9 != 0) && (*(char *)((int)unaff_r7 + 0x16) == '\0')) {
      param_1 = 9;
      goto code_r0x0c279a80;
    }
    goto LAB_0c2799d8;
  }
LAB_0c27999a:
  if (param_1 == 0xf) {
    if ((*(int *)(unaff_r10 + 0x108) != 0) && (*(int *)(*(int *)(unaff_r10 + 0x108) + 4) != 0)) {
      iVar2 = report_screen_on_count_power_event(0x310);
      *(int *)(unaff_r10 + 0x2c8) = iVar2;
      if (iVar2 == 0) {
        param_1 = 0xe;
        goto code_r0x0c279a80;
      }
      FUN_0c26e770();
      *(int *)(*(int *)(unaff_r10 + 0x2c8) + 0x2c0) = unaff_r11;
      iVar2 = *(int *)(unaff_r10 + 0x2c8);
      *(int *)(unaff_r11 + 0x38) = iVar2;
      *(int *)(iVar2 + 0x2c4) = unaff_r10;
      unaff_r10 = *(int *)(unaff_r10 + 0x2c8);
    }
    goto LAB_0c2799d8;
  }
  uVar10 = *(byte *)unaff_r7[2] - 0x2d;
  if (uVar10 == 0) {
    uVar10 = (uint)((byte *)unaff_r7[2])[1];
  }
  uVar8 = unaff_r7[2];
  if (uVar10 == 0) {
    uVar8 = 0x2cb486fc;
  }
  unaff_r7[2] = uVar8;
  if (param_1 - 5U < 4) goto LAB_0c2799d8;
  goto LAB_0c279a88;
LAB_0c279946:
  pbVar7 = pbVar3 + 1;
  *pbVar3 = 0;
  uVar10 = (uint)pbVar3[1];
  if (uVar10 == 0) {
LAB_0c279974:
    bVar9 = *pbVar11;
  }
  else {
    do {
      if ((uVar10 != 0x20) && (4 < uVar10 - 9)) {
        if (uVar10 != 0x23) {
          FUN_0c2747fc(*(undefined4 *)(unaff_r10 + 0x2c0),0x2cb4c040,unaff_r7[2],unaff_r8);
        }
        goto LAB_0c279974;
      }
      pbVar7 = pbVar7 + 1;
      uVar10 = (uint)*pbVar7;
    } while (uVar10 != 0);
    bVar9 = *pbVar11;
  }
  if (bVar9 != 0) {
LAB_0c2799f4:
    unaff_r6 = 0;
    unaff_r9 = pbVar11;
    goto LAB_0c279a56;
  }
LAB_0c27997a:
  param_1 = FUN_0c27109c(pbVar1,0,0,(int)unaff_r7 + 0x16);
  unaff_r10 = *(int *)(unaff_r11 + 0x38);
  if (param_1 != 0) goto code_r0x0c279996;
  goto LAB_0c27988a;
code_r0x0c279996:
  unaff_r6 = 0;
  unaff_r9 = (byte *)0x0;
  goto LAB_0c27999a;
}


