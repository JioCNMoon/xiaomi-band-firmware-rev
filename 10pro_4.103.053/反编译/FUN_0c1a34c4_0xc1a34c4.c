// FUN_0c1a34c4 @ 0xc1a34c4  (thumb)

undefined4 FUN_0c1a34c4(int *param_1,char *param_2)

{
  char cVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  int iVar14;
  uint *puVar15;
  undefined8 uVar16;
  undefined4 auStack_48 [2];
  undefined1 uStack_40;
  undefined8 uStack_38;
  byte bStack_30;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 uStack_1c;
  
  cVar1 = *param_2;
  switch(cVar1) {
  case '\t':
    *param_2 = '\b';
    *(uint *)(param_2 + 8) = (uint)(byte)param_2[8];
LAB_0c1a351c:
    iVar12 = *(int *)(param_2 + 8);
    iVar5 = FUN_0c1b0afc(param_1);
    if (iVar12 < iVar5) break;
    iVar5 = *(int *)(param_2 + 8);
    goto LAB_0c1a3562;
  case '\n':
    uVar3 = FUN_0c1a1be4(param_1,*(int *)(param_2 + 8) << 0x10 | 9);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    break;
  case '\v':
    iVar5 = **(int **)(param_1[2] + 0x44);
    puVar10 = (undefined4 *)(iVar5 + *(int *)(param_2 + 8) * 0x18);
    switch(*(byte *)(puVar10 + 2) & 0x3f) {
    case 0:
      *param_2 = '\x01';
      break;
    case 1:
      *param_2 = '\x03';
      break;
    case 3:
      *param_2 = '\x06';
      uVar3 = puVar10[1];
      *(undefined4 *)(param_2 + 8) = *puVar10;
      *(undefined4 *)(param_2 + 0xc) = uVar3;
      break;
    case 4:
    case 0x14:
      *param_2 = '\a';
      *(undefined4 *)(param_2 + 8) = *(undefined4 *)(iVar5 + *(int *)(param_2 + 8) * 0x18);
      break;
    case 0x11:
      *param_2 = '\x02';
      break;
    case 0x13:
      *param_2 = '\x05';
      uVar3 = puVar10[1];
      *(undefined4 *)(param_2 + 8) = *puVar10;
      *(undefined4 *)(param_2 + 0xc) = uVar3;
    }
    break;
  case '\f':
    uVar8 = (uint)(byte)param_2[10];
    iVar5 = (int)*(short *)(param_2 + 8);
    if (iVar5 < (int)uVar8) {
      iVar12 = FUN_0c1b0afc();
      if (iVar12 <= (int)uVar8) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar12 = FUN_0c1b0afc(param_1);
      if (iVar12 <= iVar5) goto code_r0x0c1a360a;
    }
    else {
      iVar12 = FUN_0c1b0afc();
      if (iVar12 <= iVar5) {
        *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
      }
      iVar5 = FUN_0c1b0afc(param_1);
      if (iVar5 <= (int)uVar8) {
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
    iVar5 = FUN_0c1b0afc();
    if (iVar5 <= (int)(uint)bVar2) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xd);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    break;
  case '\x0f':
    bVar2 = param_2[10];
    iVar5 = FUN_0c1b0afc();
    if (iVar5 <= (int)(uint)bVar2) {
      *(char *)(param_1 + 0xd) = (char)param_1[0xd] + -1;
    }
    uVar3 = FUN_0c1a1be4(param_1,(int)*(short *)(param_2 + 8) << 0x18 |
                                 (uint)(byte)param_2[10] << 0x10 | 0xe);
    *(undefined4 *)(param_2 + 8) = uVar3;
    *param_2 = '\x11';
    break;
  default:
    if (cVar1 == '\b') goto LAB_0c1a351c;
    break;
  case '\x12':
  case '\x13':
    iVar5 = *(int *)(param_2 + 8);
    if (cVar1 == '\x12') {
      *param_2 = '\b';
      *(uint *)(param_2 + 8) =
           (uint)(*(int *)(*(int *)(*param_1 + 0x34) + iVar5 * 4) << 0x11) >> 0x18;
      goto LAB_0c1a351c;
    }
    *(uint *)(*(int *)(*param_1 + 0x34) + iVar5 * 4) =
         *(uint *)(*(int *)(*param_1 + 0x34) + iVar5 * 4) & 0xffffff | 0x2000000;
    *param_2 = '\x11';
  }
  FUN_0c1a26dc(param_1,param_2);
  if (*param_2 == '\b') {
    iVar12 = *(int *)(param_2 + 8);
    iVar5 = FUN_0c1b0afc(param_1);
    uVar8 = (uint)*(byte *)(param_1 + 0xd);
    if (iVar5 <= iVar12) {
      uVar9 = uVar8 - 1;
      uVar8 = uVar9 & 0xff;
      *(char *)(param_1 + 0xd) = (char)uVar9;
    }
  }
  else {
    uVar8 = (uint)*(byte *)(param_1 + 0xd);
  }
  uVar8 = uVar8 + 1;
  if (uVar8 <= *(byte *)(*param_1 + 8)) {
LAB_0c1a3556:
    *(char *)(param_1 + 0xd) = (char)uVar8;
    iVar5 = (uVar8 & 0xff) - 1;
LAB_0c1a3562:
    FUN_0c1a201c();
    if (*param_2 == '\x10') {
      FUN_0c1a196c(param_1,param_2 + 0x10,*(undefined4 *)(param_2 + 8));
    }
    iVar12 = *(int *)(param_2 + 0x10);
    iVar11 = *(int *)(param_2 + 0x14);
    if (iVar12 != iVar11) {
      for (; iVar12 != -1; iVar12 = iVar12 + 1 + iVar14) {
        puVar7 = (uint *)(*(int *)(*param_1 + 0x34) + iVar12 * 4);
        if ((iVar12 < 1) || (-1 < (int)((uint)*(byte *)((puVar7[-1] & 0x7f) + 0x2cd760d0) << 0x1b)))
        {
          uVar8 = *puVar7;
        }
        else {
          uVar8 = puVar7[-1];
        }
        if ((uVar8 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar14 = (*(uint *)(*(int *)(*param_1 + 0x34) + iVar12 * 4) >> 7) - 0xffffff;
        if (iVar14 == -1) break;
      }
      do {
        if (iVar11 == -1) goto LAB_0c1a2520;
        puVar7 = (uint *)(*(int *)(*param_1 + 0x34) + iVar11 * 4);
        if ((iVar11 < 1) ||
           (puVar15 = puVar7 + -1,
           -1 < (int)((uint)*(byte *)((puVar7[-1] & 0x7f) + 0x2cd760d0) << 0x1b))) {
          puVar15 = puVar7;
        }
        if ((*puVar15 & 0x7f) != 0x43) goto LAB_0c1a249e;
        iVar12 = (*(uint *)(*(int *)(*param_1 + 0x34) + iVar11 * 4) >> 7) - 0xffffff;
        if (iVar12 == -1) {
          uVar3 = 0xffffffff;
          uVar4 = 0xffffffff;
          goto LAB_0c1a24da;
        }
        iVar11 = iVar11 + 1 + iVar12;
      } while( true );
    }
    goto LAB_0c1a23ca;
  }
  if (uVar8 < 0xff) {
    *(char *)(*param_1 + 8) = (char)uVar8;
    uVar8 = *(byte *)(param_1 + 0xd) + 1;
    goto LAB_0c1a3556;
  }
  uVar3 = 0xc1a3767;
  uVar16 = FUN_0c1ac7e8(param_1[2],0x2cbbcf9c);
  puVar6 = (undefined1 *)((ulonglong)uVar16 >> 0x20);
  iVar5 = (int)uVar16;
  piStack_24 = param_1;
  uStack_1c = uVar3;
  if (*(int *)(puVar6 + 0x10) != *(int *)(puVar6 + 0x14)) goto LAB_0c1a377e;
  switch(*puVar6) {
  case 1:
    bStack_30 = 0;
    auStack_48[0] = *(undefined4 *)(*(int *)(iVar5 + 8) + 0x40);
    uStack_40 = 0x45;
    iVar12 = FUN_0c1a1298(iVar5,auStack_48,&uStack_38);
    break;
  case 2:
    bStack_30 = 0x11;
    goto code_r0x0c1a37f2;
  case 3:
    bStack_30 = 1;
code_r0x0c1a37f2:
    iVar12 = FUN_0c1a1298(iVar5,&uStack_38);
    break;
  case 4:
    iVar12 = *(int *)(puVar6 + 8);
    break;
  case 5:
    uStack_38 = *(undefined8 *)(puVar6 + 8);
    bStack_30 = 0x13;
    iVar12 = FUN_0c1a1298(iVar5,&uStack_38);
    break;
  case 6:
    auStack_48[0] = *(undefined4 *)(puVar6 + 8);
    uStack_38 = *(undefined8 *)(puVar6 + 8);
    uStack_40 = 2;
    bStack_30 = 3;
    iVar12 = FUN_0c1a1298(iVar5,auStack_48,&uStack_38);
    break;
  case 7:
    uStack_38 = CONCAT44(uStack_38._4_4_,*(int *)(puVar6 + 8));
    bStack_30 = *(byte *)(*(int *)(puVar6 + 8) + 4) | 0x40;
    iVar12 = FUN_0c1a1298(iVar5,&uStack_38);
    break;
  default:
    goto LAB_0c1a377e;
  }
  if (iVar12 < 0x100) {
    *(int *)(puVar6 + 8) = iVar12;
    *puVar6 = 4;
    return 1;
  }
LAB_0c1a377e:
  FUN_0c1a2b7c(iVar5,puVar6);
  return 0;
LAB_0c1a2520:
  uVar3 = 0xffffffff;
  uVar4 = 0xffffffff;
  goto LAB_0c1a24da;
LAB_0c1a249e:
  if (*param_2 == '\x10') {
    uVar13 = 0xffffffff;
  }
  else {
    uVar13 = FUN_0c1a1be4(param_1,0x7fffff38);
  }
  param_1[5] = param_1[4];
  uVar3 = FUN_0c1a1be4(param_1,iVar5 << 7 | 6);
  param_1[5] = param_1[4];
  uVar4 = FUN_0c1a1be4(param_1,iVar5 << 7 | 7);
  param_1[5] = param_1[4];
  FUN_0c1a14f0(param_1,uVar13,param_1[4]);
LAB_0c1a24da:
  iVar12 = param_1[4];
  param_1[5] = iVar12;
  uStack_28 = uVar3;
  FUN_0c1a15c0(param_1,*(undefined4 *)(param_2 + 0x14),iVar12,iVar5);
  uStack_28 = uVar4;
  FUN_0c1a15c0(param_1,*(undefined4 *)(param_2 + 0x10),iVar12,iVar5);
LAB_0c1a23ca:
  param_2[0x10] = -1;
  param_2[0x11] = -1;
  param_2[0x12] = -1;
  param_2[0x13] = -1;
  param_2[0x14] = -1;
  param_2[0x15] = -1;
  param_2[0x16] = -1;
  param_2[0x17] = -1;
  *(int *)(param_2 + 8) = iVar5;
  *param_2 = '\b';
  return 0xffffffff;
}


