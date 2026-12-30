// FUN_0c360124 @ 0xc360124  (thumb)

void FUN_0c360124(int param_1)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  byte bVar10;
  uint uVar11;
  int iVar12;
  int unaff_r5;
  int iVar13;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r10;
  code *pcVar14;
  undefined4 uVar15;
  uint uVar16;
  char in_NG;
  char in_OV;
  float fVar17;
  undefined8 uVar18;
  
  while (in_NG == in_OV) {
    FUN_0c130d20(6);
    if (unaff_r10 == unaff_r6) {
      iVar12 = unaff_r7[1];
      goto LAB_0c35ff5a;
    }
    unaff_r6 = unaff_r6 + 1;
    param_1 = (**(code **)(*(int *)(*(int *)(unaff_r8 + 0x5c) + 4) + 8))();
    in_OV = '\0';
    in_NG = param_1 < 0;
  }
  iVar12 = unaff_r7[1];
  FUN_0c130d20(3,0x2cb70594,param_1);
LAB_0c35ff5a:
  iVar13 = *(int *)(iVar12 + 0x5c);
  iVar6 = (**(code **)(*(int *)(iVar13 + 4) + 8))(iVar12,0x10);
  if (iVar6 < 0) {
    FUN_0c130d20(3,0x2cb70b7c,0x2cd11184);
  }
  else {
    *(byte *)(iVar13 + 0x60) = *(byte *)(unaff_r7 + 10) >> 7;
  }
  if (*(char *)(unaff_r5 + 0x60) == '\0') {
    *(char *)(iVar12 + 0x58) = *(char *)(iVar12 + 0x58) + '\x01';
    FUN_0c130d20(6,0x2cb70d08);
    FUN_0c14a59c(0,iVar12 + 0x30,&UNK_0c41fea5,iVar12);
    return;
  }
  iVar6 = *(int *)(iVar12 + 0x5c);
  *(undefined1 *)(iVar12 + 0x58) = 0;
  if (*(char *)(iVar6 + 0x60) != '\0') {
    iVar13 = (**(code **)(*(int *)(iVar6 + 4) + 0xc))(iVar12,0x13,4);
    if (iVar13 < 0) {
      FUN_0c130d20(3,0x2cb70ba8,0x2cd11170);
    }
    else {
      uVar11 = (*(ushort *)(unaff_r7 + 10) & 0xff) << 8 | (uint)(*(ushort *)(unaff_r7 + 10) >> 8);
      *(uint *)(iVar6 + 0x4c) = uVar11;
      *(uint *)(iVar6 + 0x50) =
           (*(ushort *)((int)unaff_r7 + 0x2a) & 0xff) << 8 |
           (uint)(*(ushort *)((int)unaff_r7 + 0x2a) >> 8);
      *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0x4c);
      *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar6 + 0x50);
      if (*(ushort *)(iVar6 + 0x62) < uVar11) {
        *(uint *)(iVar6 + 0x4c) = (uint)*(ushort *)(iVar6 + 0x62);
      }
    }
  }
  FUN_0c35d148();
  iVar6 = *(int *)(iVar12 + 0x5c);
  *(undefined1 *)(iVar6 + 0x4cc) = 0;
  if (*(char *)(iVar6 + 0x60) == '\0') {
    fVar17 = *(float *)(iVar12 + 0x60);
    goto LAB_0c35ffe8;
  }
  (**(code **)(*(int *)(*(int *)(iVar12 + 0x5c) + 4) + 8))(iVar12,0xf1,(int)unaff_r7 + 0xb);
  uVar11 = (**(code **)(*(int *)(*(int *)(iVar12 + 0x5c) + 4) + 8))(iVar12,0x17);
  if ((int)uVar11 < 0) {
    uVar11 = uVar11 & 0xff;
LAB_0c3602be:
    uVar11 = 0x14 - uVar11;
    if (uVar11 != 0) goto LAB_0c3601b0;
    iVar13 = 1;
    uVar11 = 0;
  }
  else {
    uVar11 = (uint)(*(byte *)(unaff_r7 + 10) >> 4);
    switch(uVar11) {
    case 1:
      uVar11 = 0x12;
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      uVar11 = 0x12 - uVar11;
      break;
    case 9:
      uVar11 = 8;
      break;
    case 10:
      uVar11 = 6;
      break;
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      uVar11 = uVar11 + 5;
      goto LAB_0c3602be;
    default:
      uVar11 = 0x14;
    }
LAB_0c3601b0:
    iVar8 = 2;
    iVar13 = 1;
    do {
      if ((int)(uVar11 << 0x1f) < 0) {
        iVar13 = iVar8 * iVar13;
      }
      uVar11 = uVar11 >> 1;
      iVar8 = iVar8 * iVar8;
    } while (uVar11 != 0);
  }
  unaff_r7[1] = iVar13;
  iVar8 = iVar13;
  if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 0xb) << 0x1d)) {
    pcVar14 = *(code **)(*(int *)(*(int *)(iVar12 + 0x5c) + 4) + 8);
    *unaff_r7 = iVar13;
    iVar8 = (*pcVar14)(iVar12,0x17);
    iVar13 = *unaff_r7;
    if (iVar8 < 0) {
      uVar9 = 0x13 - iVar8;
    }
    else {
      uVar9 = *(byte *)(unaff_r7 + 10) & 0xf;
      switch(uVar9) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
        uVar9 = 0x12 - uVar9;
        break;
      case 9:
        uVar9 = 8;
        break;
      case 10:
        uVar9 = 6;
        break;
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
        uVar9 = 0xf - uVar9;
        if (uVar9 == 0) {
          iVar8 = 1;
          goto LAB_0c3601ce;
        }
        break;
      default:
        uVar9 = 0x13;
      }
    }
    iVar7 = 2;
    iVar8 = 1;
    do {
      if ((int)(uVar9 << 0x1f) < 0) {
        iVar8 = iVar7 * iVar8;
      }
      uVar9 = uVar9 >> 1;
      iVar7 = iVar7 * iVar7;
    } while (uVar9 != 0);
  }
LAB_0c3601ce:
  if (cRam20109178 != '\0') {
    uVar15 = *(undefined4 *)(iVar6 + 0x4c);
    *unaff_r7 = iVar13;
    FUN_0c130d20(3,0x2cb70bd0,uVar15);
    iVar13 = *unaff_r7;
  }
  FUN_0c130d20(3,0x2cb70bd0,*(undefined4 *)(iVar6 + 0x4c),iVar13);
  *(int *)(iVar6 + 0x50) = iVar8 * *(int *)(iVar6 + 0x50);
  cVar1 = cRam20109178;
  lVar5 = (ulonglong)*(uint *)(iVar6 + 0x4c) * (ulonglong)(uint)unaff_r7[1];
  uVar15 = (undefined4)lVar5;
  if (*(uint *)(iVar6 + 0x4c) * uVar11 + (int)((ulonglong)lVar5 >> 0x20) != 0) {
    uVar15 = 0xffffffff;
  }
  *(undefined4 *)(iVar6 + 0x4c) = uVar15;
  if (cVar1 != '\0') {
    FUN_0c67ddfc(*(undefined4 *)(iVar6 + 0x40));
    FUN_0c130d20(3,0x2cb70c00,uVar15);
  }
  uVar3 = *(ushort *)(iVar6 + 0x498);
  *(undefined1 *)(iVar6 + 0x4cc) = 1;
  cVar1 = *(char *)(iVar6 + 0x498);
  cVar2 = *(char *)(iVar6 + 0x499);
  *(ushort *)(unaff_r7 + 10) = uVar3;
  bVar10 = *(byte *)(iVar6 + 0x49a);
  uVar9 = (uint)bVar10;
  uVar11 = (uint)(byte)uVar3;
  *(byte *)((int)unaff_r7 + 0x2a) = bVar10;
  sVar4 = *(short *)(iVar6 + 0x49c);
  *(short *)(unaff_r7 + 0xb) = sVar4;
  if (((*(short *)(iVar6 + 0x4a4) == sVar4) || (*(char *)(iVar6 + 0x48c) != '\0')) ||
     (*(char *)(iVar6 + 0x6f) != '\0')) {
    if ((((uVar11 + 0x4b & 0xff) < 0x1d) &&
        (uVar16 = ((uint)uVar3 << 0x10) >> 0x18, (uVar16 + 0x4b & 0xff) < 0x1d)) &&
       ((uVar9 + 0x4b & 0xff) < 0x1d)) {
      if (uVar11 < uVar16) {
        iVar13 = uVar16 - uVar11;
      }
      else {
        iVar13 = uVar11 - uVar16;
      }
      if (iVar13 < 2) {
        if (uVar16 < uVar9) {
          iVar13 = uVar9 - uVar16;
        }
        else {
          iVar13 = uVar16 - uVar9;
        }
        if (iVar13 < 2) {
          if (uVar9 < uVar11) {
            iVar13 = uVar11 - uVar9;
          }
          else {
            iVar13 = uVar9 - uVar11;
          }
          if ((iVar13 < 2) && (300 < *(ushort *)(iVar6 + 0x49e))) {
            *(char *)(unaff_r7 + 10) = cVar1 + '\n';
            *(char *)((int)unaff_r7 + 0x29) = cVar2 + '\n';
            *(byte *)((int)unaff_r7 + 0x2a) = bVar10 + 10;
          }
        }
      }
    }
    unaff_r7[5] = 0;
    FUN_0c729990(0,unaff_r7 + 5);
    unaff_r7[3] = *(int *)(iVar6 + 0x4c);
    unaff_r7[4] = 0;
    FUN_0c729890(0,unaff_r7 + 3,unaff_r7 + 4);
    if (cRam20109178 != '\0') {
      iVar13 = unaff_r7[4];
      FUN_0c67ddfc(*(undefined4 *)(iVar6 + 0x40));
      FUN_0c130d20(3,0x2cb70c28,iVar13);
    }
    iVar13 = (int)(((float)(uint)unaff_r7[4] * *(float *)(iVar6 + 0x40)) / 1000.0);
    FUN_0c130d20(3,0x2cb70c60,*(undefined1 *)(iVar6 + 0x498),*(undefined1 *)(iVar6 + 0x499));
    uVar18 = FUN_0c67ddfc(*(undefined4 *)(iVar6 + 0x40));
    FUN_0c130d20(6,0x2cb70cc4,(int)uVar18,(int)((ulonglong)uVar18 >> 0x20));
    if (*(char *)(iVar6 + 0x6f) != '\0') {
      *(undefined1 *)(iVar6 + 0x6f) = 0;
    }
    if (*(char *)(iVar6 + 0x48c) != '\0') {
      *(undefined1 *)(iVar6 + 0x48c) = 0;
      *(short *)(iVar6 + 0x4a0) = (short)unaff_r7[10];
      *(undefined1 *)(iVar6 + 0x4a2) = *(undefined1 *)((int)unaff_r7 + 0x2a);
      *(short *)(iVar6 + 0x4a4) = (short)unaff_r7[0xb];
    }
  }
  else {
    iVar13 = *(int *)(iVar6 + 0x490);
    *(ushort *)(iVar6 + 0x4a0) = uVar3;
    *(byte *)(iVar6 + 0x4a2) = bVar10;
    *(short *)(iVar6 + 0x4a4) = sVar4;
  }
  if (cRam20106ccb == '\0') {
    *(float *)(iVar12 + 0x60) = (float)(longlong)iVar13;
    *(undefined1 *)(iVar12 + 100) = 0x5a;
    bVar10 = *(byte *)(iVar6 + 0x70);
LAB_0c360288:
    if (*(byte *)(iVar6 + 0x71) < 4) {
      bVar10 = bVar10 + 1;
      *(byte *)(iVar6 + 0x71) = *(byte *)(iVar6 + 0x71) + 1;
      *(byte *)(iVar6 + 0x70) = bVar10;
      if ((bVar10 < 4) && (*(char *)(iVar6 + 0x72) == '\0')) goto LAB_0c360470;
    }
    else {
      *(undefined1 *)(iVar6 + 0x72) = 0;
      if (bVar10 < 4) goto LAB_0c360470;
    }
  }
  else {
    if (*(char *)(iVar12 + 100) == 'Z') {
      if (*(char *)(iVar6 + 0x72) == '\0') {
        if (cRam20106ccb == '\x01') {
          iVar13 = (int)*(float *)(iVar12 + 0x60);
          bVar10 = *(byte *)(iVar6 + 0x70);
          goto LAB_0c360288;
        }
        if (cRam20106ccb == '\x02') goto LAB_0c360582;
      }
LAB_0c36045a:
      bVar10 = *(byte *)(iVar6 + 0x70);
      goto LAB_0c360288;
    }
    if ((cRam20106ccb != '\x02') || (*(char *)(iVar6 + 0x72) != '\0')) goto LAB_0c36045a;
LAB_0c360582:
    bVar10 = 0;
    cRam20106ccb = '\0';
    *(undefined1 *)(iVar6 + 0x70) = 0;
    if (*(byte *)(iVar6 + 0x71) < 4) {
      bVar10 = 1;
      *(byte *)(iVar6 + 0x71) = *(byte *)(iVar6 + 0x71) + 1;
      *(undefined1 *)(iVar6 + 0x70) = 1;
    }
    else {
      *(undefined1 *)(iVar6 + 0x72) = 0;
    }
LAB_0c360470:
    iVar13 = *(int *)(iVar6 + 0x490);
    *(byte *)(iVar6 + 0x70) = bVar10 + 1;
  }
  *(int *)(iVar6 + 0x490) = iVar13;
  FUN_0c67ddd8(iVar13);
  fVar17 = (float)FUN_0c67e49c();
  *(float *)(iVar12 + 0x60) = fVar17;
LAB_0c35ffe8:
  unaff_r7[8] = (int)fVar17;
  if (cRam20109179 != '\0') {
    fVar17 = (float)(longlong)iRam200cc57c;
    unaff_r7[8] = (int)fVar17;
  }
  if (cRam20109178 != '\0') {
    FUN_0c67ddfc(fVar17);
    FUN_0c130d20(3,0x2cb70cec,0x2cd1119c,0xb72);
  }
  (**(code **)(iVar12 + 0x10))(*(undefined4 *)(iVar12 + 0x1c),unaff_r7 + 6,0x10);
  FUN_0c14a59c(0,iVar12 + 0x30,&UNK_0c41fea5,iVar12);
  return;
}


