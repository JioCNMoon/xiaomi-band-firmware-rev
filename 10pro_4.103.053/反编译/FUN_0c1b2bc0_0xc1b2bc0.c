// FUN_0c1b2bc0 @ 0xc1b2bc0  (thumb)

void FUN_0c1b2bc0(int param_1,int *param_2,int *param_3,int param_4,uint param_5)

{
  byte bVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int extraout_r1;
  int extraout_r1_00;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  uint unaff_r4;
  bool bVar11;
  bool bVar12;
  undefined8 uVar13;
  
  uVar10 = *(byte *)(param_2 + 2) & 0xf;
  param_5 = param_5 & 0xff;
  iVar6 = *(int *)(param_1 + 0x10);
  if (uVar10 == 5) goto LAB_0c1b2c84;
  if (uVar10 == 7) {
    iVar2 = *(int *)(*param_2 + 0xc);
    if (iVar2 != 0) goto LAB_0c1b2bec;
    goto LAB_0c1b2c1c;
  }
  iVar2 = *(int *)(iVar6 + uVar10 * 4 + 0x10c);
LAB_0c1b2bea:
  if (iVar2 == 0) {
LAB_0c1b2c1c:
    bVar1 = *(byte *)(iVar6 + 0x40);
    puVar3 = (undefined8 *)(iVar6 + 0x38);
  }
  else {
LAB_0c1b2bec:
    puVar3 = (undefined8 *)FUN_0c1b1eec(iVar2,*(undefined4 *)(iVar6 + (param_5 + 0x2a) * 4));
    bVar1 = *(byte *)(puVar3 + 1);
  }
  if ((bVar1 & 0xf) != 0) {
LAB_0c1b2c00:
    puVar4 = *(undefined8 **)(param_1 + 0xc);
    iVar6 = *(int *)(param_1 + 0x20);
    *puVar4 = *puVar3;
    *(undefined1 *)(puVar4 + 1) = *(undefined1 *)(puVar3 + 1);
    puVar4[2] = *(undefined8 *)param_2;
    *(char *)(puVar4 + 3) = (char)param_2[2];
    puVar4[4] = *(undefined8 *)param_3;
    *(char *)(puVar4 + 5) = (char)param_3[2];
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x30;
    if ((*(ushort *)(*(int *)(param_1 + 0x14) + 0x22) & 6) == 0) {
      FUN_0c1a6e7c();
    }
    else {
      FUN_0c1a7178(param_1,puVar4,1);
    }
    iVar2 = *(int *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = iVar2 + -0x10;
    puVar9 = (undefined4 *)(*(int *)(param_1 + 0x20) + (param_4 - iVar6));
    uVar5 = *(undefined4 *)(iVar2 + -0xc);
    *puVar9 = *(undefined4 *)(iVar2 + -0x10);
    puVar9[1] = uVar5;
    *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(iVar2 + -8);
    return;
  }
  iVar6 = *(int *)(param_1 + 0x10);
  uVar10 = *(byte *)(param_3 + 2) & 0xf;
  if (uVar10 == 5) goto LAB_0c1b2caa;
  if (uVar10 == 7) {
    iVar2 = *(int *)(*param_3 + 0xc);
    if (iVar2 != 0) goto LAB_0c1b2c42;
    goto LAB_0c1b2c94;
  }
  iVar2 = *(int *)(iVar6 + uVar10 * 4 + 0x10c);
  do {
    if (iVar2 == 0) {
LAB_0c1b2c94:
      puVar3 = (undefined8 *)(iVar6 + 0x38);
    }
    else {
LAB_0c1b2c42:
      puVar3 = (undefined8 *)FUN_0c1b1eec(iVar2,*(undefined4 *)(iVar6 + (param_5 + 0x2a) * 4));
    }
    if ((*(byte *)(puVar3 + 1) & 0xf) != 0) goto LAB_0c1b2c00;
    if (param_5 < 0x12) {
      if (0xc < param_5) break;
    }
    else if (param_5 == 0x13) break;
    FUN_0c1a61d8(param_1,param_2,param_3,0x2cbbd828);
    iVar6 = extraout_r1_00;
LAB_0c1b2caa:
    iVar2 = *(int *)(*param_3 + 0x18);
  } while( true );
  if ((*(byte *)(param_2 + 2) & 0xf) == 3) {
    uVar10 = *(byte *)(param_3 + 2) & 0xf;
    bVar12 = 2 < uVar10;
    bVar11 = uVar10 == 3;
    if (bVar11) goto LAB_0c1b2cb2;
  }
  FUN_0c1a61d8();
  iVar6 = extraout_r1;
LAB_0c1b2c84:
  iVar2 = *(int *)(*param_2 + 0x18);
  goto LAB_0c1b2bea;
LAB_0c1b2cb2:
  uVar13 = FUN_0c1a6210(param_1,param_2);
  uVar8 = (uint)uVar13;
  if (!bVar12 || bVar11) {
    if (0xbb < unaff_r4) goto LAB_0c1b2d10;
    param_2 = *(int **)(uVar8 + 0xc);
    uVar10 = *(uint *)(uVar8 + 0x10);
    param_3 = (int *)(uint)*(byte *)(param_2 + -6);
    unaff_r4 = uVar8;
  }
  uVar8 = (uint)param_3 & 0xf;
  if (uVar8 == 5) goto LAB_0c1b2da8;
  if (uVar8 == 7) {
    iVar6 = *(int *)(param_2[-8] + 0xc);
    if (iVar6 != 0) goto LAB_0c1b2cea;
    goto LAB_0c1b2d68;
  }
  iVar6 = *(int *)(uVar10 + uVar8 * 4 + 0x10c);
  while( true ) {
    if (iVar6 == 0) {
LAB_0c1b2d68:
      puVar9 = (undefined4 *)(uVar10 + 0x38);
      bVar1 = *(byte *)(uVar10 + 0x40);
    }
    else {
LAB_0c1b2cea:
      puVar9 = (undefined4 *)FUN_0c1b1eec(iVar6,*(undefined4 *)(uVar10 + 0x100));
      bVar1 = *(byte *)(puVar9 + 2);
    }
    if ((bVar1 & 0xf) != 0) break;
    iVar6 = *(int *)(unaff_r4 + 0x10);
    uVar10 = *(byte *)(param_2 + -2) & 0xf;
    if (uVar10 == 5) {
      iVar2 = *(int *)(param_2[-4] + 0x18);
LAB_0c1b2d8c:
      if (iVar2 != 0) goto LAB_0c1b2d8e;
LAB_0c1b2dc0:
      puVar9 = (undefined4 *)(iVar6 + 0x38);
    }
    else {
      if (uVar10 != 7) {
        iVar2 = *(int *)(iVar6 + uVar10 * 4 + 0x10c);
        goto LAB_0c1b2d8c;
      }
      iVar2 = *(int *)(param_2[-4] + 0xc);
      if (iVar2 == 0) goto LAB_0c1b2dc0;
LAB_0c1b2d8e:
      puVar9 = (undefined4 *)FUN_0c1b1eec(iVar2,*(undefined4 *)(iVar6 + 0x100));
    }
    uVar10 = (uint)*(byte *)(puVar9 + 2) << 0x1c;
    if (uVar10 != 0) break;
    FUN_0c1a61bc(unaff_r4,param_2 + -8,param_2 + -4);
LAB_0c1b2da8:
    iVar6 = *(int *)(param_2[-8] + 0x18);
  }
  puVar7 = *(undefined4 **)(unaff_r4 + 0xc);
  uVar13 = CONCAT44(puVar7,unaff_r4);
  param_1 = (int)(param_2 + -8) - *(int *)(unaff_r4 + 0x20);
  uVar5 = puVar9[1];
  *puVar7 = *puVar9;
  puVar7[1] = uVar5;
  *(undefined1 *)(puVar7 + 2) = *(undefined1 *)(puVar9 + 2);
  param_3 = (int *)param_2[-8];
  uVar10 = param_2[-7];
LAB_0c1b2d10:
  iVar6 = (int)((ulonglong)uVar13 >> 0x20);
  *(int **)(iVar6 + 0x10) = param_3;
  *(uint *)(iVar6 + 0x14) = uVar10;
  *(char *)(iVar6 + 0x18) = (char)param_2[-6];
  iVar2 = param_2[-3];
  *(int *)(iVar6 + 0x20) = param_2[-4];
  *(int *)(iVar6 + 0x24) = iVar2;
  *(char *)(iVar6 + 0x28) = (char)param_2[-2];
  *(int *)(unaff_r4 + 0xc) = *(int *)(unaff_r4 + 0xc) + 0x30;
  if ((*(ushort *)(*(int *)(unaff_r4 + 0x14) + 0x22) & 6) == 0) {
    FUN_0c1a6e7c();
  }
  else {
    FUN_0c1a7178((int)uVar13,iVar6,1);
  }
  iVar6 = *(int *)(unaff_r4 + 0xc);
  *(int *)(unaff_r4 + 0xc) = iVar6 + -0x10;
  puVar9 = (undefined4 *)(*(int *)(unaff_r4 + 0x20) + param_1);
  uVar5 = *(undefined4 *)(iVar6 + -0xc);
  *puVar9 = *(undefined4 *)(iVar6 + -0x10);
  puVar9[1] = uVar5;
  *(undefined1 *)(puVar9 + 2) = *(undefined1 *)(iVar6 + -8);
  return;
}


