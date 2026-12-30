// FUN_0c35ff88 @ 0xc35ff88  (thumb)

void FUN_0c35ff88(void)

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
  int unaff_r4;
  int unaff_r6;
  int *unaff_r7;
  code *pcVar13;
  undefined4 uVar14;
  uint uVar15;
  float fVar16;
  undefined8 uVar17;
  
  if (*(char *)(unaff_r6 + 0x60) != '\0') {
    iVar6 = (**(code **)(*(int *)(unaff_r6 + 4) + 0xc))();
    if (iVar6 < 0) {
      FUN_0c130d20(3,0x2cb70ba8,0x2cd11170);
    }
    else {
      uVar11 = (*(ushort *)(unaff_r7 + 10) & 0xff) << 8 | (uint)(*(ushort *)(unaff_r7 + 10) >> 8);
      *(uint *)(unaff_r6 + 0x4c) = uVar11;
      *(uint *)(unaff_r6 + 0x50) =
           (*(ushort *)((int)unaff_r7 + 0x2a) & 0xff) << 8 |
           (uint)(*(ushort *)((int)unaff_r7 + 0x2a) >> 8);
      *(undefined4 *)(unaff_r6 + 0x54) = *(undefined4 *)(unaff_r6 + 0x4c);
      *(undefined4 *)(unaff_r6 + 0x58) = *(undefined4 *)(unaff_r6 + 0x50);
      if (*(ushort *)(unaff_r6 + 0x62) < uVar11) {
        *(uint *)(unaff_r6 + 0x4c) = (uint)*(ushort *)(unaff_r6 + 0x62);
      }
    }
  }
  FUN_0c35d148();
  iVar6 = *(int *)(unaff_r4 + 0x5c);
  *(undefined1 *)(iVar6 + 0x4cc) = 0;
  if (*(char *)(iVar6 + 0x60) == '\0') {
    fVar16 = *(float *)(unaff_r4 + 0x60);
    goto LAB_0c35ffe8;
  }
  (**(code **)(*(int *)(*(int *)(unaff_r4 + 0x5c) + 4) + 8))();
  uVar11 = (**(code **)(*(int *)(*(int *)(unaff_r4 + 0x5c) + 4) + 8))();
  if ((int)uVar11 < 0) {
    uVar11 = uVar11 & 0xff;
LAB_0c3602be:
    uVar11 = 0x14 - uVar11;
    if (uVar11 != 0) goto LAB_0c3601b0;
    iVar12 = 1;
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
    iVar12 = 1;
    do {
      if ((int)(uVar11 << 0x1f) < 0) {
        iVar12 = iVar8 * iVar12;
      }
      uVar11 = uVar11 >> 1;
      iVar8 = iVar8 * iVar8;
    } while (uVar11 != 0);
  }
  unaff_r7[1] = iVar12;
  iVar8 = iVar12;
  if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 0xb) << 0x1d)) {
    pcVar13 = *(code **)(*(int *)(*(int *)(unaff_r4 + 0x5c) + 4) + 8);
    *unaff_r7 = iVar12;
    iVar8 = (*pcVar13)();
    iVar12 = *unaff_r7;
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
    uVar14 = *(undefined4 *)(iVar6 + 0x4c);
    *unaff_r7 = iVar12;
    FUN_0c130d20(3,0x2cb70bd0,uVar14);
    iVar12 = *unaff_r7;
  }
  FUN_0c130d20(3,0x2cb70bd0,*(undefined4 *)(iVar6 + 0x4c),iVar12);
  *(int *)(iVar6 + 0x50) = iVar8 * *(int *)(iVar6 + 0x50);
  cVar1 = cRam20109178;
  lVar5 = (ulonglong)*(uint *)(iVar6 + 0x4c) * (ulonglong)(uint)unaff_r7[1];
  uVar14 = (undefined4)lVar5;
  if (*(uint *)(iVar6 + 0x4c) * uVar11 + (int)((ulonglong)lVar5 >> 0x20) != 0) {
    uVar14 = 0xffffffff;
  }
  *(undefined4 *)(iVar6 + 0x4c) = uVar14;
  if (cVar1 != '\0') {
    FUN_0c67ddfc(*(undefined4 *)(iVar6 + 0x40));
    FUN_0c130d20(3,0x2cb70c00,uVar14);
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
        (uVar15 = ((uint)uVar3 << 0x10) >> 0x18, (uVar15 + 0x4b & 0xff) < 0x1d)) &&
       ((uVar9 + 0x4b & 0xff) < 0x1d)) {
      if (uVar11 < uVar15) {
        iVar12 = uVar15 - uVar11;
      }
      else {
        iVar12 = uVar11 - uVar15;
      }
      if (iVar12 < 2) {
        if (uVar15 < uVar9) {
          iVar12 = uVar9 - uVar15;
        }
        else {
          iVar12 = uVar15 - uVar9;
        }
        if (iVar12 < 2) {
          if (uVar9 < uVar11) {
            iVar12 = uVar11 - uVar9;
          }
          else {
            iVar12 = uVar9 - uVar11;
          }
          if ((iVar12 < 2) && (300 < *(ushort *)(iVar6 + 0x49e))) {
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
      iVar12 = unaff_r7[4];
      FUN_0c67ddfc(*(undefined4 *)(iVar6 + 0x40));
      FUN_0c130d20(3,0x2cb70c28,iVar12);
    }
    iVar12 = (int)(((float)(uint)unaff_r7[4] * *(float *)(iVar6 + 0x40)) / 1000.0);
    FUN_0c130d20(3,0x2cb70c60,*(undefined1 *)(iVar6 + 0x498),*(undefined1 *)(iVar6 + 0x499));
    uVar17 = FUN_0c67ddfc(*(undefined4 *)(iVar6 + 0x40));
    FUN_0c130d20(6,0x2cb70cc4,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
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
    iVar12 = *(int *)(iVar6 + 0x490);
    *(ushort *)(iVar6 + 0x4a0) = uVar3;
    *(byte *)(iVar6 + 0x4a2) = bVar10;
    *(short *)(iVar6 + 0x4a4) = sVar4;
  }
  if (cRam20106ccb == '\0') {
    *(float *)(unaff_r4 + 0x60) = (float)(longlong)iVar12;
    *(undefined1 *)(unaff_r4 + 100) = 0x5a;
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
    if (*(char *)(unaff_r4 + 100) == 'Z') {
      if (*(char *)(iVar6 + 0x72) == '\0') {
        if (cRam20106ccb == '\x01') {
          iVar12 = (int)*(float *)(unaff_r4 + 0x60);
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
    iVar12 = *(int *)(iVar6 + 0x490);
    *(byte *)(iVar6 + 0x70) = bVar10 + 1;
  }
  *(int *)(iVar6 + 0x490) = iVar12;
  FUN_0c67ddd8(iVar12);
  fVar16 = (float)FUN_0c67e49c();
  *(float *)(unaff_r4 + 0x60) = fVar16;
LAB_0c35ffe8:
  unaff_r7[8] = (int)fVar16;
  if (cRam20109179 != '\0') {
    fVar16 = (float)(longlong)iRam200cc57c;
    unaff_r7[8] = (int)fVar16;
  }
  if (cRam20109178 != '\0') {
    FUN_0c67ddfc(fVar16);
    FUN_0c130d20(3,0x2cb70cec,0x2cd1119c,0xb72);
  }
  (**(code **)(unaff_r4 + 0x10))(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7 + 6,0x10);
  FUN_0c14a59c(0,unaff_r4 + 0x30,&UNK_0c41fea5);
  return;
}


