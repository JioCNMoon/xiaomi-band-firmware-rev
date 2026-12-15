// FUN_0c1a34bc @ 0xc1a34bc  (thumb)

int * FUN_0c1a34bc(int *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined1 *puVar7;
  uint *puVar8;
  uint uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  int iVar15;
  uint *puVar16;
  undefined8 uVar17;
  undefined4 auStack_48 [2];
  undefined1 uStack_40;
  undefined8 uStack_38;
  byte bStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_1c;
  
  if (*(int *)(param_2 + 0x10) == *(int *)(param_2 + 0x14)) {
    switch(*param_2) {
    case '\t':
      *param_2 = '\b';
      *(uint *)(param_2 + 8) = (uint)(byte)param_2[8];
      return param_1;
    case '\n':
      piVar5 = (int *)FUN_0c1a1be4(param_1,*(int *)(param_2 + 8) << 0x10 | 9);
      *(int **)(param_2 + 8) = piVar5;
      *param_2 = '\x11';
      return piVar5;
    case '\v':
      iVar6 = **(int **)(param_1[2] + 0x44);
      param_1 = (int *)(*(int *)(param_2 + 8) * 0x18);
      puVar11 = (undefined4 *)(iVar6 + *(int *)(param_2 + 8) * 0x18);
      switch(*(byte *)(puVar11 + 2) & 0x3f) {
      case 0:
        *param_2 = '\x01';
        break;
      case 1:
        *param_2 = '\x03';
        break;
      case 3:
        *param_2 = '\x06';
        uVar3 = puVar11[1];
        *(undefined4 *)(param_2 + 8) = *puVar11;
        *(undefined4 *)(param_2 + 0xc) = uVar3;
        break;
      case 4:
      case 0x14:
        *param_2 = '\a';
        *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar6 + (int)param_1);
        break;
      case 0x11:
        *param_2 = '\x02';
        break;
      case 0x13:
        *param_2 = '\x05';
        uVar3 = puVar11[1];
        *(undefined4 *)(param_2 + 8) = *puVar11;
        *(undefined4 *)(param_2 + 0xc) = uVar3;
      }
      break;
    case '\f':
      uVar9 = (uint)(byte)param_2[10];
      iVar6 = (int)*(short *)(param_2 + 8);
      if (iVar6 < (int)uVar9) {
        iVar13 = FUN_0c1b0afc();
        if (iVar13 <= (int)uVar9) {
          *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
        }
        iVar13 = FUN_0c1b0afc(param_1);
        if (iVar6 < iVar13) goto LAB_0c1a2820;
      }
      else {
        iVar13 = FUN_0c1b0afc();
        if (iVar13 <= iVar6) {
          *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
        }
        iVar6 = FUN_0c1b0afc(param_1);
        if ((int)uVar9 < iVar6) goto LAB_0c1a2820;
      }
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
LAB_0c1a2820:
      piVar5 = (int *)FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                           (uint)(byte)param_2[10] << 0x10 | 0xc);
      *(int **)(param_2 + 8) = piVar5;
      *param_2 = '\x11';
      return piVar5;
    case '\r':
      piVar5 = (int *)FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                           (uint)(byte)param_2[10] << 0x10 | 0xb);
      *(int **)(param_2 + 8) = piVar5;
      *param_2 = '\x11';
      return piVar5;
    case '\x0e':
      bVar2 = param_2[10];
      iVar6 = FUN_0c1b0afc();
      if (iVar6 <= (int)(uint)bVar2) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      param_1 = (int *)FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                            (uint)(byte)param_2[10] << 0x10 | 0xd);
      *(int **)(param_2 + 8) = param_1;
      *param_2 = '\x11';
      break;
    case '\x0f':
      bVar2 = param_2[10];
      iVar6 = FUN_0c1b0afc();
      if (iVar6 <= (int)(uint)bVar2) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      piVar5 = (int *)FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                           (uint)(byte)param_2[10] << 0x10 | 0xe);
      *(int **)(param_2 + 8) = piVar5;
      *param_2 = '\x11';
      return piVar5;
    case '\x12':
    case '\x13':
      iVar6 = *(int *)(param_2 + 8);
      if (*param_2 == '\x12') {
        *param_2 = '\b';
        *(uint *)(param_2 + 8) =
             (uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar6 * 4) << 0x11) >> 0x18;
      }
      else {
        *(uint *)(*(int *)(*param_1 + 0x34) + iVar6 * 4) =
             *(uint *)(*(int *)(*param_1 + 0x34) + iVar6 * 4) & 0xffffff | 0x2000000;
        *param_2 = '\x11';
        param_1 = (int *)0x11;
      }
    }
    return param_1;
  }
  cVar1 = *param_2;
  switch(cVar1) {
  case '\t':
    *param_2 = '\b';
    *(uint *)(param_2 + 8) = (uint)(byte)param_2[8];
code_r0x0c1a351c:
    iVar13 = *(int *)(param_2 + 8);
    iVar6 = FUN_0c1b0afc(param_1);
    if (iVar13 < iVar6) break;
    iVar6 = *(int *)(param_2 + 8);
    goto LAB_0c1a3562;
  case '\n':
    uVar3 = FUN_0c1a1be4(param_1,*(int *)(param_2 + 8) << 0x10 | 9);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    break;
  case '\v':
    iVar6 = **(int **)(param_1[2] + 0x44);
    puVar11 = (undefined4 *)(iVar6 + *(int *)(param_2 + 8) * 0x18);
    switch(*(byte *)(puVar11 + 2) & 0x3f) {
    case 0:
      *param_2 = '\x01';
      break;
    case 1:
      *param_2 = '\x03';
      break;
    case 3:
      *param_2 = '\x06';
      uVar3 = puVar11[1];
      *(undefined4 *)(param_2 + 8) = *puVar11;
      *(undefined4 *)(param_2 + 0xc) = uVar3;
      break;
    case 4:
    case 0x14:
      *param_2 = '\a';
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar6 + *(int *)(param_2 + 8) * 0x18);
      break;
    case 0x11:
      *param_2 = '\x02';
      break;
    case 0x13:
      *param_2 = '\x05';
      uVar3 = puVar11[1];
      *(undefined4 *)(param_2 + 8) = *puVar11;
      *(undefined4 *)(param_2 + 0xc) = uVar3;
    }
    break;
  case '\f':
    uVar9 = (uint)(byte)param_2[10];
    iVar6 = (int)*(short *)(param_2 + 8);
    if (iVar6 < (int)uVar9) {
      iVar13 = FUN_0c1b0afc();
      if (iVar13 <= (int)uVar9) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar13 = FUN_0c1b0afc(param_1);
      if (iVar13 <= iVar6) goto code_r0x0c1a360a;
    }
    else {
      iVar13 = FUN_0c1b0afc();
      if (iVar13 <= iVar6) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar6 = FUN_0c1b0afc(param_1);
      if (iVar6 <= (int)uVar9) {
code_r0x0c1a360a:
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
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
    bVar2 = param_2[10];
    iVar6 = FUN_0c1b0afc();
    if (iVar6 <= (int)(uint)bVar2) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xd);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    break;
  case '\x0f':
    bVar2 = param_2[10];
    iVar6 = FUN_0c1b0afc();
    if (iVar6 <= (int)(uint)bVar2) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xe);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    break;
  default:
    if (cVar1 == '\b') goto code_r0x0c1a351c;
    break;
  case '\x12':
  case '\x13':
    iVar6 = *(int *)(param_2 + 8);
    if (cVar1 == '\x12') {
      *param_2 = '\b';
      *(uint *)(param_2 + 8) =
           (uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar6 * 4) << 0x11) >> 0x18;
      goto code_r0x0c1a351c;
    }
    *(uint *)(*(int *)(*param_1 + 0x34) + iVar6 * 4) =
         *(uint *)(*(int *)(*param_1 + 0x34) + iVar6 * 4) & 0xffffff | 0x2000000;
    *param_2 = '\x11';
  }
  FUN_0c1a26dc(param_1,param_2);
  if (*param_2 == '\b') {
    iVar13 = *(int *)(param_2 + 8);
    iVar6 = FUN_0c1b0afc(param_1);
    uVar9 = (uint)*(byte *)(param_1 + 0xd);
    if (iVar6 <= iVar13) {
      uVar10 = uVar9 - 1;
      uVar9 = uVar10 & 0xff;
      *(char *)(param_1 + 0xd) = (char)uVar10;
    }
  }
  else {
    uVar9 = (uint)*(byte *)(param_1 + 0xd);
  }
  uVar9 = uVar9 + 1;
  if (uVar9 <= *(byte *)(*param_1 + 8)) {
LAB_0c1a3556:
    *(char *)(param_1 + 0xd) = (char)uVar9;
    iVar6 = (uVar9 & 0xff) - 1;
LAB_0c1a3562:
    FUN_0c1a201c();
    if (*param_2 == '\x10') {
      FUN_0c1a196c(param_1,param_2 + 0x10,*(undefined4 *)(param_2 + 8));
    }
    iVar13 = *(int *)(param_2 + 0x10);
    iVar12 = *(int *)(param_2 + 0x14);
    if (iVar13 != iVar12) {
      for (; iVar13 != -1; iVar13 = iVar13 + 1 + iVar15) {
        puVar8 = (uint *)(*(int *)(*param_1 + 0x34) + iVar13 * 4);
        if ((iVar13 < 1) || (-1 < (int)((uint)*(byte *)((puVar8[-1] & 0x7f) + 0x2cd760d0) << 0x1b)))
        {
          uVar9 = *puVar8;
        }
        else {
          uVar9 = puVar8[-1];
        }
        if ((uVar9 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar15 = (*(uint *)(*(int *)(*param_1 + 0x34) + iVar13 * 4) >> 7) - 0xffffff;
        if (iVar15 == -1) break;
      }
      do {
        if (iVar12 == -1) goto LAB_0c1a2520;
        puVar8 = (uint *)(*(int *)(*param_1 + 0x34) + iVar12 * 4);
        if ((iVar12 < 1) ||
           (puVar16 = puVar8 + -1,
           -1 < (int)((uint)*(byte *)((puVar8[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
          puVar16 = puVar8;
        }
        if ((*puVar16 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar13 = (*(uint *)(*(int *)(*param_1 + 0x34) + iVar12 * 4) >> 7) - 0xffffff;
        if (iVar13 == -1) {
          uVar3 = 0xffffffff;
          uVar4 = 0xffffffff;
          goto LAB_0c1a24da;
        }
        iVar12 = iVar12 + 1 + iVar13;
      } while( true );
    }
    goto LAB_0c1a23ca;
  }
  if (uVar9 < 0xff) {
    *(char *)(*param_1 + 8) = (char)uVar9;
    uVar9 = *(byte *)(param_1 + 0xd) + 1;
    goto LAB_0c1a3556;
  }
  uVar3 = 0xc1a3767;
  uVar17 = FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
  puVar7 = (undefined1 *)((ulonglong)uVar17 >> 0x20);
  iVar6 = (int)uVar17;
  piStack_24 = param_1;
  uStack_1c = uVar3;
  if (*(int *)(puVar7 + 0x10) != *(int *)(puVar7 + 0x14)) goto LAB_0c1a377e;
  switch(*puVar7) {
  case 1:
    bStack_30 = 0;
    auStack_48[0] = *(undefined4 *)(*(int *)(iVar6 + 8) + 0x40);
    uStack_40 = 0x45;
    iVar13 = FUN_0c1a1298(iVar6,auStack_48,&uStack_38);
    break;
  case 2:
    bStack_30 = 0x11;
    goto code_r0x0c1a37f2;
  case 3:
    bStack_30 = 1;
code_r0x0c1a37f2:
    iVar13 = FUN_0c1a1298(iVar6,&uStack_38);
    break;
  case 4:
    iVar13 = *(int *)(puVar7 + 8);
    break;
  case 5:
    uStack_38 = *(undefined8 *)(puVar7 + 8);
    bStack_30 = 0x13;
    iVar13 = FUN_0c1a1298(iVar6,&uStack_38);
    break;
  case 6:
    auStack_48[0] = *(undefined4 *)(puVar7 + 8);
    uStack_38 = *(undefined8 *)(puVar7 + 8);
    uStack_40 = 2;
    bStack_30 = 3;
    iVar13 = FUN_0c1a1298(iVar6,auStack_48,&uStack_38);
    break;
  case 7:
    uStack_38 = CONCAT44(uStack_38._4_4_,*(int *)(puVar7 + 8));
    bStack_30 = *(byte *)(*(int *)(puVar7 + 8) + 4) | 0x40;
    iVar13 = FUN_0c1a1298(iVar6,&uStack_38);
    break;
  default:
    goto LAB_0c1a377e;
  }
  if (iVar13 < 0x100) {
    *(int *)(puVar7 + 8) = iVar13;
    *puVar7 = 4;
    return (int *)0x1;
  }
LAB_0c1a377e:
  FUN_0c1a2b7c(iVar6,puVar7);
  return (int *)0x0;
LAB_0c1a2520:
  uVar3 = 0xffffffff;
  uVar4 = 0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if (*param_2 == '\x10') {
    uVar14 = 0xffffffff;
  }
  else {
    uVar14 = FUN_0c1a1be4(param_1,0x7fffff38);
  }
  param_1[5] = param_1[4];
  uVar3 = FUN_0c1a1be4(param_1,iVar6 << 7 | 6);
  param_1[5] = param_1[4];
  uVar4 = FUN_0c1a1be4(param_1,iVar6 << 7 | 7);
  param_1[5] = param_1[4];
  FUN_0c1a14f0(param_1,uVar14,param_1[4]);
LAB_0c1a24da:
  iVar13 = param_1[4];
  param_1[5] = iVar13;
  uStack_28 = uVar3;
  FUN_0c1a15c0(param_1,*(undefined4 *)(param_2 + 0x14),iVar13,iVar6);
  uStack_28 = uVar4;
  FUN_0c1a15c0(param_1,*(undefined4 *)(param_2 + 0x10),iVar13,iVar6);
LAB_0c1a23ca:
  param_2[0x10] = -1;
  param_2[0x11] = -1;
  param_2[0x12] = -1;
  param_2[0x13] = -1;
  param_2[0x14] = -1;
  param_2[0x15] = -1;
  param_2[0x16] = -1;
  param_2[0x17] = -1;
  *(int *)(param_2 + 8) = iVar6;
  *param_2 = '\b';
  return (int *)0xffffffff;
}


