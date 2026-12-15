// FUN_0c1a49dc @ 0xc1a49dc  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0c1a49dc(int *param_1,uint param_2,uint *param_3,uint *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint *puVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  byte bVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined1 uVar15;
  uint uVar16;
  undefined4 uVar17;
  undefined8 uVar18;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  
  switch((char)*param_4) {
  case '\t':
    param_4[2] = (uint)(byte)param_4[2];
    *(char *)param_4 = '\b';
    goto FUN_0c1a4a46;
  case '\n':
    uVar12 = param_4[2] << 0x10 | 9;
    break;
  case '\v':
    iVar2 = **(int **)(param_1[2] + 0x44);
    puVar6 = (uint *)(iVar2 + param_4[2] * 0x18);
    switch((byte)puVar6[2] & 0x3f) {
    case 0:
      *(char *)param_4 = '\x01';
      break;
    case 1:
      *(char *)param_4 = '\x03';
      break;
    case 3:
      *(char *)param_4 = '\x06';
      uVar12 = puVar6[1];
      param_4[2] = *puVar6;
      param_4[3] = uVar12;
      break;
    case 4:
    case 0x14:
      *(char *)param_4 = '\a';
      param_4[2] = *(uint *)(iVar2 + param_4[2] * 0x18);
      break;
    case 0x11:
      *(char *)param_4 = '\x02';
      break;
    case 0x13:
      *(char *)param_4 = '\x05';
      uVar12 = puVar6[1];
      param_4[2] = *puVar6;
      param_4[3] = uVar12;
    }
    goto FUN_0c1a4a46;
  case '\f':
    uVar12 = (uint)*(byte *)((int)param_4 + 10);
    iVar2 = (int)(short)param_4[2];
    if (iVar2 < (int)uVar12) {
      iVar3 = FUN_0c1b0afc();
      if (iVar3 <= (int)uVar12) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(param_1);
      if (iVar3 <= iVar2) {
code_r0x0c1a4bfe:
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
    }
    else {
      iVar3 = FUN_0c1b0afc();
      if (iVar3 <= iVar2) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc(param_1);
      if (iVar2 <= (int)uVar12) goto code_r0x0c1a4bfe;
    }
    uVar12 = (int)(short)param_4[2] << 0x18 | (uint)*(byte *)((int)param_4 + 10) << 0x10 | 0xc;
    break;
  case '\r':
    uVar12 = (int)(short)param_4[2] << 0x18 | (uint)*(byte *)((int)param_4 + 10) << 0x10 | 0xb;
    break;
  case '\x0e':
    bVar10 = *(byte *)((int)param_4 + 10);
    iVar2 = FUN_0c1b0afc();
    if (iVar2 <= (int)(uint)bVar10) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar12 = (int)(short)param_4[2] << 0x18 | (uint)*(byte *)((int)param_4 + 10) << 0x10 | 0xd;
    break;
  case '\x0f':
    bVar10 = *(byte *)((int)param_4 + 10);
    iVar2 = FUN_0c1b0afc();
    if (iVar2 <= (int)(uint)bVar10) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar12 = (int)(short)param_4[2] << 0x18 | (uint)*(byte *)((int)param_4 + 10) << 0x10 | 0xe;
    break;
  default:
    goto FUN_0c1a4a46;
  case '\x12':
  case '\x13':
    uVar12 = param_4[2];
    if ((char)*param_4 == '\x12') {
      *(char *)param_4 = '\b';
      param_4[2] = (uint)(*(int *)(*(int *)(*param_1 + 0x34) + uVar12 * 4) << 0x11) >> 0x18;
    }
    else {
      *(uint *)(*(int *)(*param_1 + 0x34) + uVar12 * 4) =
           *(uint *)(*(int *)(*param_1 + 0x34) + uVar12 * 4) & 0xffffff | 0x2000000;
      *(char *)param_4 = '\x11';
    }
    goto FUN_0c1a4a46;
  }
  uVar12 = FUN_0c1a1be4(param_1,uVar12);
  param_4[2] = uVar12;
  *(char *)param_4 = '\x11';
FUN_0c1a4a46:
  if ((param_2 < 0xc) && (iVar2 = FUN_0c1a1768(param_1,param_2,param_3,param_4), iVar2 != 0)) {
    return;
  }
  switch(param_2) {
  case 0:
  case 2:
    if ((param_3[4] == param_3[5]) && ((byte)*param_3 - 5 < 2)) {
      uStack_40 = *param_3;
      uStack_3c = param_3[1];
      uStack_38 = param_3[2];
      uStack_34 = param_3[3];
      uStack_30 = param_3[4];
      uStack_2c = param_3[5];
      uVar12 = param_4[1];
      uVar7 = param_4[2];
      uVar14 = param_4[3];
      *param_3 = *param_4;
      param_3[1] = uVar12;
      param_3[2] = uVar7;
      param_3[3] = uVar14;
      uVar12 = param_4[5];
      param_3[4] = param_4[4];
      param_3[5] = uVar12;
      uVar17 = 1;
      *param_4 = uStack_40;
      param_4[1] = uStack_3c;
      param_4[2] = uStack_38;
      param_4[3] = uStack_34;
      param_4[4] = uStack_30;
      param_4[5] = uStack_2c;
    }
    else {
      uVar17 = 0;
    }
    if ((((param_2 == 0) && ((char)*param_4 == '\x06')) && (param_4[4] == param_4[5])) &&
       (uVar7 = param_4[2] + 0x7f, uVar12 = param_4[3] + (uint)(0xffffff80 < param_4[2]),
       uVar12 == 0 && (0xff < uVar7) <= uVar12)) {
      FUN_0c1a2fd4(param_1,param_3,param_4,0x15,uVar7,uVar17,param_5,0x2f,6);
    }
    else {
      FUN_0c1a3134(param_1,param_2,param_3,param_4,uVar17,param_5);
    }
    break;
  case 1:
    if (((char)*param_4 == '\x06') && (param_4[4] == param_4[5])) {
      uVar12 = param_4[2];
      uVar14 = param_4[3];
      uVar7 = uVar14 + (0xffffff80 < uVar12);
      if ((uVar7 == 0 && (0xff < uVar12 + 0x7f) <= uVar7) &&
         (-(uint)(0x7f < uVar12) == uVar14 &&
          (uint)(0xff < 0x7f - uVar12) <= -(uint)(0x7f < uVar12) - uVar14)) {
        FUN_0c1a2fd4(param_1,param_3,param_4,0x15,0x7f - uVar12,0,param_5,0x2f,7);
        *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) =
             *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) & 0xff00ffff |
             (uVar12 + 0x7f) * 0x10000;
        return;
      }
    }
  case 3:
  case 4:
  case 5:
  case 6:
    FUN_0c1a3134(param_1,param_2,param_3,param_4,0,param_5);
    break;
  case 7:
  case 8:
  case 9:
    if (((byte)*param_3 == 6) && (iVar2 = FUN_0c1a376c(param_1,param_3), iVar2 != 0)) {
      uStack_40 = *param_3;
      uStack_3c = param_3[1];
      uStack_38 = param_3[2];
      uStack_34 = param_3[3];
      uStack_30 = param_3[4];
      uStack_2c = param_3[5];
      uVar12 = param_4[1];
      uVar7 = param_4[2];
      uVar14 = param_4[3];
      *param_3 = *param_4;
      param_3[1] = uVar12;
      param_3[2] = uVar7;
      param_3[3] = uVar14;
      uVar12 = param_4[5];
      param_3[4] = param_4[4];
      param_3[5] = uVar12;
      uVar17 = 1;
      *param_4 = uStack_40;
      param_4[1] = uStack_3c;
      param_4[2] = uStack_38;
      param_4[3] = uStack_34;
      param_4[4] = uStack_30;
      param_4[5] = uStack_2c;
    }
    else {
      if (((char)*param_4 != '\x06') || (iVar2 = FUN_0c1a376c(param_1,param_4), iVar2 == 0)) {
        uVar17 = FUN_0c1a2b7c(param_1,param_4);
        FUN_0c1a2fd4(param_1,param_3,param_4,param_2 + 0x22 & 0xff,uVar17,0,param_5,0x2e,
                     param_2 + 6 & 0xff);
        return;
      }
      uVar17 = 0;
    }
    FUN_0c1a2fd4(param_1,param_3,param_4,param_2 + 0x16 & 0xff,param_4[2],uVar17,param_5,0x30,
                 param_2 + 6 & 0xff);
    break;
  case 10:
    if (((byte)*param_3 == 6) && (param_2 = param_3[4], param_2 == param_3[5])) {
      param_2 = param_3[2];
      uVar12 = param_3[3] + (uint)(0xffffff80 < param_2);
      if (uVar12 == 0 && (0xff < param_2 + 0x7f) <= uVar12) {
        uStack_40 = *param_3;
        uStack_3c = param_3[1];
        uStack_38 = param_3[2];
        uStack_34 = param_3[3];
        uStack_30 = param_3[4];
        uStack_2c = param_3[5];
        uVar12 = param_4[1];
        uVar7 = param_4[2];
        uVar14 = param_4[3];
        *param_3 = *param_4;
        param_3[1] = uVar12;
        param_3[2] = uVar7;
        param_3[3] = uVar14;
        uVar12 = param_4[5];
        param_3[4] = param_4[4];
        param_3[5] = uVar12;
        *param_4 = uStack_40;
        param_4[1] = uStack_3c;
        param_4[2] = uStack_38;
        param_4[3] = uStack_34;
        param_4[4] = uStack_30;
        param_4[5] = uStack_2c;
        FUN_0c1a2fd4(param_1,param_3,param_4,0x21,param_2 + 0x7f,1,param_5,0x2f,0x10);
        return;
      }
    }
    if (((char)*param_4 == '\x06') && (param_2 = param_4[4], param_2 == param_4[5])) {
      uVar12 = param_4[2];
      param_2 = param_4[3];
      uVar7 = param_2 + (0xffffff80 < uVar12);
      if (uVar7 == 0 && (0xff < uVar12 + 0x7f) <= uVar7) {
        uVar7 = 0x7f - uVar12;
        uVar14 = -param_2 - (uint)(0x7f < uVar12);
        param_2 = uVar14 - (0xff >= uVar7);
        if (uVar14 == 0 && (0xff < uVar7) <= uVar14) {
          FUN_0c1a2fd4(param_1,param_3,param_4,0x20,uVar7,0,param_5,0x2f,0x10);
          *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) =
               *(uint *)(*(int *)(*param_1 + 0x34) + (param_1[4] + 0x3fffffff) * 4) & 0xff00ffff |
               (uVar12 + 0x7f) * 0x10000;
          return;
        }
      }
    }
    uVar4 = FUN_0c1a2b7c(param_1,param_4,param_2);
    uVar17 = 0x10;
    uVar13 = 0x2c;
    goto code_r0x0c1a4da0;
  case 0xb:
    if (((char)*param_4 == '\x06') && (param_2 = param_4[4], param_2 == param_4[5])) {
      uVar7 = param_4[2] + 0x7f;
      uVar12 = param_4[3] + (uint)(0xffffff80 < param_4[2]);
      param_2 = uVar12 - (0xff >= uVar7);
      if (uVar12 == 0 && (0xff < uVar7) <= uVar12) {
        FUN_0c1a2fd4(param_1,param_3,param_4,0x20,uVar7,0,param_5,0x2f,0x11);
        return;
      }
    }
    uVar4 = FUN_0c1a2b7c(param_1,param_4,param_2);
    uVar17 = 0x11;
    uVar13 = 0x2d;
code_r0x0c1a4da0:
    FUN_0c1a2fd4(param_1,param_3,param_4,uVar13,uVar4,0,param_5,0x2e,uVar17);
    return;
  case 0xc:
    FUN_0c1a26dc(param_1,param_4);
    if ((char)*param_4 == '\b') {
      uVar7 = param_4[2];
      iVar2 = FUN_0c1b0afc(param_1);
      uVar12 = (uint)*(byte *)(param_1 + 0xd);
      if (iVar2 <= (int)uVar7) {
        uVar7 = uVar12 - 1;
        uVar12 = uVar7 & 0xff;
        *(char *)(param_1 + 0xd) = (char)uVar7;
      }
    }
    else {
      uVar12 = (uint)*(byte *)(param_1 + 0xd);
    }
    uVar12 = uVar12 + 1;
    if (uVar12 <= *(byte *)(*param_1 + 8)) {
code_r0x0c1a4de4:
      *(char *)(param_1 + 0xd) = (char)uVar12;
      FUN_0c1a23a8(param_1,param_4,(uVar12 & 0xff) - 1);
      if (param_1[5] < param_1[4]) {
        iVar3 = *(int *)(*param_1 + 0x34);
        iVar2 = param_1[4] + 0x3fffffff;
        uVar12 = *(uint *)(iVar3 + iVar2 * 4);
        if ((uVar12 & 0x7f) == 0x35) {
          uVar7 = uVar12 << 8;
          if ((char)*param_4 == '\b') {
            uVar12 = param_4[2];
            iVar1 = FUN_0c1b0afc(param_1);
            if (iVar1 <= (int)uVar12) {
              *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
            }
            uVar12 = *(uint *)(iVar3 + iVar2 * 4);
          }
          *(uint *)(iVar3 + iVar2 * 4) =
               uVar12 & 0xff00807f | (param_3[2] & 0xff) << 7 | ((uVar7 >> 0x18) + 1 & 0xff) << 0x10
          ;
          return;
        }
      }
      FUN_0c1a1be4(param_1,param_3[2] << 7 | 0x20035);
      if (((char)*param_4 == '\b') &&
         (uVar12 = param_4[2], iVar2 = FUN_0c1b0afc(param_1), iVar2 <= (int)uVar12)) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar3 = *param_1;
      iVar2 = (int)*(char *)(*(int *)(iVar3 + 0x40) + param_1[4] + -1);
      if (iVar2 == -0x80) {
        cVar9 = 'y';
        param_1[9] = param_1[9] + -1;
      }
      else {
        param_1[6] = param_1[6] - iVar2;
        cVar9 = *(char *)((int)param_1 + 0x35) + -1;
      }
      *(char *)((int)param_1 + 0x35) = cVar9;
      uVar12 = param_5 - param_1[6];
      iVar2 = param_1[4] + -1;
      if (((int)((uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f)) < 0x80) &&
         (bVar10 = *(byte *)((int)param_1 + 0x35), *(byte *)((int)param_1 + 0x35) = bVar10 + 1,
         bVar10 < 0x79)) {
        uVar15 = (undefined1)uVar12;
      }
      else {
        uStack_28 = 0x2cbf56a4;
        uStack_30 = 8;
        uStack_2c = 0x1fffffff;
        iVar1 = FUN_0c1ac8fc(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar3 + 0x44),
                             param_1[9],iVar3 + 0x24);
        uVar15 = 0x80;
        *(int *)(iVar3 + 0x44) = iVar1;
        *(int *)(iVar1 + param_1[9] * 8) = iVar2;
        iVar1 = *(int *)(iVar3 + 0x44);
        iVar11 = param_1[9];
        param_1[9] = iVar11 + 1;
        *(int *)(iVar1 + iVar11 * 8 + 4) = param_5;
        *(undefined1 *)((int)param_1 + 0x35) = 0;
      }
      uStack_30 = 1;
      uStack_2c = 0x7fffffff;
      uStack_28 = 0x2cbbcf78;
      iVar1 = FUN_0c1ac8fc(*(undefined4 *)(param_1[2] + 0x34),*(undefined4 *)(iVar3 + 0x40),iVar2,
                           iVar3 + 0x18);
      *(int *)(iVar3 + 0x40) = iVar1;
      *(undefined1 *)(iVar1 + iVar2) = uVar15;
      param_1[6] = param_5;
      return;
    }
    if (uVar12 < 0xff) {
      *(char *)(*param_1 + 8) = (char)uVar12;
      uVar12 = *(byte *)(param_1 + 0xd) + 1;
      goto code_r0x0c1a4de4;
    }
    uVar18 = FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
    iVar2 = (int)((ulonglong)uVar18 >> 0x20);
    piVar5 = (int *)uVar18;
    iVar1 = *piVar5;
    iVar11 = piVar5[4] + -1;
    iVar3 = (int)*(char *)(*(int *)(iVar1 + 0x40) + iVar11);
    if (iVar3 == -0x80) {
      iVar3 = iVar2 - piVar5[6];
      if (iVar3 < 0) {
        iVar3 = -iVar3;
      }
      iVar8 = piVar5[9] + -1;
      piVar5[9] = iVar8;
      if (0x7f < iVar3) {
        bVar10 = 0x79;
        goto LAB_0c1a53d0;
      }
      *(undefined1 *)((int)piVar5 + 0x35) = 0x7a;
    }
    else {
      iVar3 = piVar5[6] - iVar3;
      piVar5[6] = iVar3;
      uVar12 = iVar2 - iVar3;
      bVar10 = *(char *)((int)piVar5 + 0x35) - 1;
      if ((int)((uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f)) < 0x80) {
        if (bVar10 < 0x79) {
          uVar15 = (undefined1)uVar12;
          goto LAB_0c1a539e;
        }
        iVar8 = piVar5[9];
      }
      else {
        iVar8 = piVar5[9];
LAB_0c1a53d0:
        *(byte *)((int)piVar5 + 0x35) = bVar10;
      }
    }
    uVar15 = 0x80;
    iVar3 = FUN_0c1ac8fc(*(undefined4 *)(piVar5[2] + 0x34),*(undefined4 *)(iVar1 + 0x44),iVar8,
                         iVar1 + 0x24,8,0x1fffffff,0x2cbf56a4);
    *(int *)(iVar1 + 0x44) = iVar3;
    *(int *)(iVar3 + piVar5[9] * 8) = iVar11;
    iVar3 = *(int *)(iVar1 + 0x44);
    iVar8 = piVar5[9];
    piVar5[9] = iVar8 + 1;
    *(int *)(iVar3 + iVar8 * 8 + 4) = iVar2;
    *(undefined1 *)((int)piVar5 + 0x35) = 0;
LAB_0c1a539e:
    iVar3 = FUN_0c1ac8fc(*(undefined4 *)(piVar5[2] + 0x34),*(undefined4 *)(iVar1 + 0x40),iVar11,
                         iVar1 + 0x18,1,0x7fffffff,0x2cbbcf78);
    *(int *)(iVar1 + 0x40) = iVar3;
    *(undefined1 *)(iVar3 + iVar11) = uVar15;
    piVar5[6] = iVar2;
    return;
  case 0xd:
  case 0x10:
    if ((byte)*param_3 != 8) {
      uStack_40 = *param_3;
      uStack_3c = param_3[1];
      uStack_38 = param_3[2];
      uStack_34 = param_3[3];
      uStack_30 = param_3[4];
      uStack_2c = param_3[5];
      uVar12 = param_4[1];
      uVar7 = param_4[2];
      uVar14 = param_4[3];
      *param_3 = *param_4;
      param_3[1] = uVar12;
      param_3[2] = uVar7;
      param_3[3] = uVar14;
      uVar12 = param_4[5];
      param_3[4] = param_4[4];
      param_3[5] = uVar12;
      *param_4 = uStack_40;
      param_4[1] = uStack_3c;
      param_4[2] = uStack_38;
      param_4[3] = uStack_34;
      param_4[4] = uStack_30;
      param_4[5] = uStack_2c;
    }
    iVar2 = FUN_0c1a2b7c(param_1,param_3);
    if ((char)*param_4 == '\x06') {
      uVar12 = 0;
      uStack_40 = param_4[2];
      uStack_3c = param_4[3];
code_r0x0c1a501c:
      if ((param_4[4] != param_4[5]) ||
         (uStack_48 = uStack_40 + 0x7f, uVar7 = uStack_3c + (0xffffff80 < uStack_40),
         uVar7 != 0 || uVar7 < (0xff < uStack_48))) goto code_r0x0c1a4cec;
      uStack_4c = 0x3d;
    }
    else {
      if (((char)*param_4 == '\x05') &&
         (iVar3 = FUN_0c1b4240((int)*(undefined8 *)(param_4 + 2),&uStack_40,0), iVar3 != 0)) {
        uVar12 = 0x1000000;
        goto code_r0x0c1a501c;
      }
      uVar12 = 0;
code_r0x0c1a4cec:
      iVar3 = FUN_0c1a376c(param_1,param_4);
      if (iVar3 == 0) {
        uStack_48 = FUN_0c1a2b7c(param_1,param_4);
        uStack_4c = 0x39;
      }
      else {
        uStack_4c = 0x3c;
        uStack_48 = param_4[2];
      }
    }
    if ((byte)*param_3 == 8) {
      uVar7 = param_3[2];
      if ((char)*param_4 == '\b') goto code_r0x0c1a5236;
      uVar14 = 0xffffffff;
code_r0x0c1a520a:
      if ((int)uVar7 <= (int)uVar14) goto code_r0x0c1a4d1a;
      iVar3 = FUN_0c1b0afc(param_1);
      if (iVar3 <= (int)uVar7) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(param_1);
      if (iVar3 <= (int)uVar14) goto code_r0x0c1a4d38;
    }
    else {
      if ((char)*param_4 == '\b') {
        uVar7 = 0xffffffff;
code_r0x0c1a5236:
        uVar14 = param_4[2];
        goto code_r0x0c1a520a;
      }
      uVar14 = 0xffffffff;
      uVar7 = 0xffffffff;
code_r0x0c1a4d1a:
      iVar3 = FUN_0c1b0afc(param_1);
      if (iVar3 <= (int)uVar14) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar3 = FUN_0c1b0afc(param_1);
      if (iVar3 <= (int)uVar7) {
code_r0x0c1a4d38:
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
    }
    FUN_0c1a1be4(param_1,iVar2 << 7 | (uint)(param_2 == 0xd) << 0xf | uStack_4c | uVar12 |
                         uStack_48 << 0x10);
    uVar12 = FUN_0c1a1be4(param_1,0x7fffff38);
    param_3[2] = uVar12;
    *(byte *)param_3 = 0x10;
    break;
  case 0xe:
  case 0xf:
    param_2 = param_2 + 0x2c;
    goto code_r0x0c1a4c6e;
  case 0x11:
  case 0x12:
    param_2 = param_2 + 0x29;
    uStack_40 = *param_3;
    uStack_3c = param_3[1];
    uStack_38 = param_3[2];
    uStack_34 = param_3[3];
    uStack_30 = param_3[4];
    uStack_2c = param_3[5];
    uVar12 = param_4[1];
    uVar7 = param_4[2];
    uVar14 = param_4[3];
    *param_3 = *param_4;
    param_3[1] = uVar12;
    param_3[2] = uVar7;
    param_3[3] = uVar14;
    uVar12 = param_4[5];
    param_3[4] = param_4[4];
    param_3[5] = uVar12;
    *param_4 = uStack_40;
    param_4[1] = uStack_3c;
    param_4[2] = uStack_38;
    param_4[3] = uStack_34;
    param_4[4] = uStack_30;
    param_4[5] = uStack_2c;
code_r0x0c1a4c6e:
    param_2 = param_2 & 0xff;
    if ((char)*param_4 == '\x06') {
      uVar12 = 0;
      uStack_30 = param_4[2];
      uStack_2c = param_4[3];
LAB_0c1a2f3c:
      if (param_4[4] != param_4[5]) goto LAB_0c1a2e54;
      uVar7 = uStack_30 + 0x7f;
      uVar14 = uStack_2c + (0xffffff80 < uStack_30);
      if (uVar14 != 0 || uVar14 < (0xff < uVar7)) goto LAB_0c1a2e54;
      uStack_34 = FUN_0c1a2b7c(param_1,param_3,param_4[4],uVar14 - (0xff >= uVar7));
      param_2 = param_2 + 4 & 0xff;
    }
    else {
      if (((char)*param_4 == '\x05') &&
         (iVar2 = FUN_0c1b4240((int)*(undefined8 *)(param_4 + 2),&uStack_30,0), iVar2 != 0)) {
        uVar12 = 0x1000000;
        goto LAB_0c1a2f3c;
      }
      uVar12 = 0;
LAB_0c1a2e54:
      if ((byte)*param_3 == 6) {
        uStack_30 = param_3[2];
        uStack_2c = param_3[3];
LAB_0c1a2f78:
        if (param_3[4] == param_3[5]) {
          uVar7 = uStack_30 + 0x7f;
          uVar14 = uStack_2c + (0xffffff80 < uStack_30);
          if (uVar14 == 0 && (0xff < uVar7) <= uVar14) {
            uStack_34 = FUN_0c1a2b7c(param_1,param_4,param_3[4],uVar14 - (0xff >= uVar7));
            if (param_2 == 0x3a) {
              param_2 = 0x40;
            }
            else {
              param_2 = 0x41;
            }
            goto LAB_0c1a2e76;
          }
        }
      }
      else if (((byte)*param_3 == 5) &&
              (iVar2 = FUN_0c1b4240((int)*(undefined8 *)(param_3 + 2),&uStack_30,0), iVar2 != 0)) {
        uVar12 = 0x1000000;
        goto LAB_0c1a2f78;
      }
      uStack_34 = FUN_0c1a2b7c(param_1,param_3);
      uVar7 = FUN_0c1a2b7c(param_1,param_4);
    }
LAB_0c1a2e76:
    if ((byte)*param_3 == 8) {
      uVar14 = param_3[2];
      if ((char)*param_4 == '\b') goto LAB_0c1a2f2c;
      uVar16 = 0xffffffff;
LAB_0c1a2f04:
      if ((int)uVar14 <= (int)uVar16) goto LAB_0c1a2e8a;
      iVar2 = FUN_0c1b0afc(param_1);
      if (iVar2 <= (int)uVar14) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc(param_1);
      if ((int)uVar16 < iVar2) goto LAB_0c1a2eb2;
    }
    else {
      if ((char)*param_4 == '\b') {
        uVar14 = 0xffffffff;
LAB_0c1a2f2c:
        uVar16 = param_4[2];
        goto LAB_0c1a2f04;
      }
      uVar16 = 0xffffffff;
      uVar14 = 0xffffffff;
LAB_0c1a2e8a:
      iVar2 = FUN_0c1b0afc(param_1);
      if (iVar2 <= (int)uVar16) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar2 = FUN_0c1b0afc(param_1);
      if ((int)uVar14 < iVar2) goto LAB_0c1a2eb2;
    }
    *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
LAB_0c1a2eb2:
    FUN_0c1a1be4(param_1,uVar12 | param_2 | uVar7 << 0x10 | uStack_34 << 7 | 0x8000);
    uVar12 = FUN_0c1a1be4(param_1,0x7fffff38);
    param_3[2] = uVar12;
    *(byte *)param_3 = 0x10;
    return;
  case 0x13:
    FUN_0c1a196c(param_1,param_4 + 5,param_3[5]);
    uVar12 = param_4[1];
    uVar7 = param_4[2];
    uVar14 = param_4[3];
    *param_3 = *param_4;
    param_3[1] = uVar12;
    param_3[2] = uVar7;
    param_3[3] = uVar14;
    uVar12 = param_4[5];
    param_3[4] = param_4[4];
    param_3[5] = uVar12;
    break;
  case 0x14:
    FUN_0c1a196c(param_1,param_4 + 4,param_3[4]);
    uVar12 = param_4[1];
    uVar7 = param_4[2];
    uVar14 = param_4[3];
    *param_3 = *param_4;
    param_3[1] = uVar12;
    param_3[2] = uVar7;
    param_3[3] = uVar14;
    uVar12 = param_4[5];
    param_3[4] = param_4[4];
    param_3[5] = uVar12;
  }
  return;
}


