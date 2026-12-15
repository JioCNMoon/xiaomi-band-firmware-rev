// FUN_0c1a2b7c @ 0xc1a2b7c  (thumb)

undefined * FUN_0c1a2b7c(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  undefined *puVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  char *unaff_r4;
  char *unaff_r5;
  undefined *unaff_r6;
  uint uVar10;
  int unaff_r8;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  int *piStack_38;
  undefined *puStack_34;
  int iStack_2c;
  
  cVar1 = *param_2;
  switch(cVar1) {
  case '\t':
    unaff_r6 = (undefined *)(uint)(byte)param_2[8];
    *param_2 = '\b';
    *(undefined **)(param_2 + 8) = unaff_r6;
code_r0x0c1a2bb0:
    if (*(int *)(param_2 + 0x10) == *(int *)(param_2 + 0x14)) {
      return unaff_r6;
    }
    iVar2 = FUN_0c1b0afc(param_1);
    if (iVar2 <= (int)unaff_r6) {
      FUN_0c1a23a8(param_1,param_2,*(undefined4 *)(param_2 + 8));
      return *(undefined **)(param_2 + 8);
    }
    break;
  case '\n':
    uVar3 = FUN_0c1a1be4(param_1,*(int *)(param_2 + 8) << 0x10 | 9);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    FUN_0c1a26dc(param_1,param_2);
    cVar1 = *param_2;
    goto joined_r0x0c1a2c46;
  case '\v':
    iVar2 = **(int **)(param_1[2] + 0x44);
    puVar8 = (undefined4 *)(iVar2 + *(int *)(param_2 + 8) * 0x18);
    unaff_r6 = &UNK_0c1a2c90;
    switch(*(byte *)(puVar8 + 2) & 0x3f) {
    case 0:
      *param_2 = '\x01';
      break;
    case 1:
      *param_2 = '\x03';
      break;
    case 3:
      *param_2 = '\x06';
      uVar3 = puVar8[1];
      *(undefined4 *)(param_2 + 8) = *puVar8;
      *(undefined4 *)(param_2 + 0xc) = uVar3;
      break;
    case 4:
    case 0x14:
      *param_2 = '\a';
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar2 + *(int *)(param_2 + 8) * 0x18);
      break;
    case 0x11:
      *param_2 = '\x02';
      break;
    case 0x13:
      *param_2 = '\x05';
      uVar3 = puVar8[1];
      *(undefined4 *)(param_2 + 8) = *puVar8;
      *(undefined4 *)(param_2 + 0xc) = uVar3;
    }
    break;
  case '\f':
    unaff_r6 = (undefined *)(uint)(byte)param_2[10];
    unaff_r8 = (int)*(short *)(param_2 + 8);
    if (unaff_r8 < (int)unaff_r6) {
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= (int)unaff_r6) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc(param_1);
      if (iVar2 <= unaff_r8) {
code_r0x0c1a2d0a:
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
    }
    else {
      iVar2 = FUN_0c1b0afc();
      if (iVar2 <= unaff_r8) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc(param_1);
      if (iVar2 <= (int)unaff_r6) goto code_r0x0c1a2d0a;
    }
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xc);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    break;
  case '\r':
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xb);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    break;
  case '\x0e':
    unaff_r6 = (undefined *)(uint)(byte)param_2[10];
    iVar2 = FUN_0c1b0afc();
    if (iVar2 <= (int)unaff_r6) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xd);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    break;
  case '\x0f':
    unaff_r6 = (undefined *)(uint)(byte)param_2[10];
    iVar2 = FUN_0c1b0afc();
    if (iVar2 <= (int)unaff_r6) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xe);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    break;
  default:
    if (cVar1 == '\b') {
      unaff_r6 = *(undefined **)(param_2 + 8);
      goto code_r0x0c1a2bb0;
    }
    break;
  case '\x12':
  case '\x13':
    iVar2 = *(int *)(param_2 + 8);
    if (cVar1 == '\x12') {
      *param_2 = '\b';
      unaff_r6 = (undefined *)
                 ((uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar2 * 4) << 0x11) >> 0x18);
      *(undefined **)(param_2 + 8) = unaff_r6;
      goto code_r0x0c1a2bb0;
    }
    *(uint *)(*(int *)(*param_1 + 0x34) + iVar2 * 4) =
         *(uint *)(*(int *)(*param_1 + 0x34) + iVar2 * 4) & 0xffffff | 0x2000000;
    *param_2 = '\x11';
  }
  FUN_0c1a26dc(param_1,param_2);
  cVar1 = *param_2;
joined_r0x0c1a2c46:
  if (cVar1 == '\b') {
    unaff_r6 = *(undefined **)(param_2 + 8);
    iVar2 = FUN_0c1b0afc(param_1);
    uVar7 = (uint)*(byte *)(param_1 + 0xd);
    if (iVar2 <= (int)unaff_r6) {
      uVar10 = uVar7 - 1;
      uVar7 = uVar10 & 0xff;
      *(char *)(param_1 + 0xd) = (char)uVar10;
    }
  }
  else {
    uVar7 = (uint)*(byte *)(param_1 + 0xd);
  }
  uVar7 = uVar7 + 1;
  if (uVar7 <= *(byte *)(*param_1 + 8)) {
LAB_0c1a2bee:
    *(char *)(param_1 + 0xd) = (char)uVar7;
    FUN_0c1a23a8(param_1,param_2,(uVar7 & 0xff) - 1);
    return *(undefined **)(param_2 + 8);
  }
  if (uVar7 < 0xff) {
    *(char *)(*param_1 + 8) = (char)uVar7;
    uVar7 = *(byte *)(param_1 + 0xd) + 1;
    goto LAB_0c1a2bee;
  }
  uVar13 = FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
  uVar7 = (uint)((ulonglong)uVar13 >> 0x20);
  iVar2 = (int)uVar13;
  piStack_38 = param_1;
  puStack_34 = unaff_r6;
  iStack_2c = unaff_r8;
  if (*unaff_r5 == '\x06') {
    uVar10 = 0;
    uStack_48 = *(uint *)(unaff_r5 + 8);
    iStack_44 = *(int *)(unaff_r5 + 0xc);
LAB_0c1a2f3c:
    if (*(int *)(unaff_r5 + 0x10) != *(int *)(unaff_r5 + 0x14)) goto LAB_0c1a2e54;
    uVar4 = uStack_48 + 0x7f;
    uVar9 = iStack_44 + (uint)(0xffffff80 < uStack_48);
    if (uVar9 != 0 || uVar9 < (0xff < uVar4)) goto LAB_0c1a2e54;
    iStack_4c = FUN_0c1a2b7c(iVar2,unaff_r4,*(int *)(unaff_r5 + 0x10),uVar9 - (0xff >= uVar4));
    uVar7 = uVar7 + 4 & 0xff;
  }
  else {
    if ((*unaff_r5 == '\x05') &&
       (iVar12 = FUN_0c1b4240((int)*(undefined8 *)(unaff_r5 + 8),&uStack_48,0), iVar12 != 0)) {
      uVar10 = 0x1000000;
      goto LAB_0c1a2f3c;
    }
    uVar10 = 0;
LAB_0c1a2e54:
    if (*unaff_r4 == '\x06') {
      uStack_48 = *(uint *)(unaff_r4 + 8);
      iStack_44 = *(int *)(unaff_r4 + 0xc);
LAB_0c1a2f78:
      if (*(int *)(unaff_r4 + 0x10) == *(int *)(unaff_r4 + 0x14)) {
        uVar4 = uStack_48 + 0x7f;
        uVar9 = iStack_44 + (uint)(0xffffff80 < uStack_48);
        if (uVar9 == 0 && (0xff < uVar4) <= uVar9) {
          iStack_4c = FUN_0c1a2b7c(iVar2,unaff_r5,*(int *)(unaff_r4 + 0x10),uVar9 - (0xff >= uVar4))
          ;
          if (uVar7 == 0x3a) {
            uVar7 = 0x40;
          }
          else {
            uVar7 = 0x41;
          }
          goto LAB_0c1a2e76;
        }
      }
    }
    else if ((*unaff_r4 == '\x05') &&
            (iVar12 = FUN_0c1b4240((int)*(undefined8 *)(unaff_r4 + 8),&uStack_48,0), iVar12 != 0)) {
      uVar10 = 0x1000000;
      goto LAB_0c1a2f78;
    }
    iStack_4c = FUN_0c1a2b7c(iVar2,unaff_r4);
    uVar4 = FUN_0c1a2b7c(iVar2,unaff_r5);
  }
LAB_0c1a2e76:
  if (*unaff_r4 == '\b') {
    iVar12 = *(int *)(unaff_r4 + 8);
    if (*unaff_r5 == '\b') goto LAB_0c1a2f2c;
    iVar11 = -1;
LAB_0c1a2f04:
    if (iVar12 <= iVar11) goto LAB_0c1a2e8a;
    iVar5 = FUN_0c1b0afc(iVar2);
    if (iVar5 <= iVar12) {
      *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
    }
    iVar12 = FUN_0c1b0afc(iVar2);
    if (iVar11 < iVar12) goto LAB_0c1a2eb2;
  }
  else {
    if (*unaff_r5 == '\b') {
      iVar12 = -1;
LAB_0c1a2f2c:
      iVar11 = *(int *)(unaff_r5 + 8);
      goto LAB_0c1a2f04;
    }
    iVar11 = -1;
    iVar12 = -1;
LAB_0c1a2e8a:
    iVar5 = FUN_0c1b0afc(iVar2);
    if (iVar5 <= iVar11) {
      *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
    }
    iVar11 = FUN_0c1b0afc(iVar2);
    if (iVar12 < iVar11) goto LAB_0c1a2eb2;
  }
  *(char *)(iVar2 + 0x34) = *(char *)(iVar2 + 0x34) + -1;
LAB_0c1a2eb2:
  FUN_0c1a1be4(iVar2,uVar10 | uVar7 | uVar4 << 0x10 | iStack_4c << 7 | 0x8000);
  puVar6 = (undefined *)FUN_0c1a1be4(iVar2,0x7fffff38);
  *(undefined **)(unaff_r4 + 8) = puVar6;
  *unaff_r4 = '\x10';
  return puVar6;
}


