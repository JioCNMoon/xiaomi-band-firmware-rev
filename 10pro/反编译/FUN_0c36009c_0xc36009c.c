// FUN_0c36009c @ 0xc36009c  (thumb)

void FUN_0c36009c(void)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  longlong lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  int unaff_r4;
  int iVar13;
  int unaff_r5;
  undefined1 *unaff_r6;
  int *piVar14;
  int *piVar15;
  int *unaff_r7;
  code *unaff_r8;
  int *piVar16;
  code *pcVar17;
  undefined4 uVar18;
  uint uVar19;
  float fVar20;
  undefined8 uVar21;
  
  (*unaff_r8)();
  (**(code **)(*(int *)(*(int *)(unaff_r4 + 0x5c) + 4) + 0x18))();
  piVar16 = unaff_r7 + 10;
  (**(code **)(*(int *)(*(int *)(unaff_r4 + 0x5c) + 4) + 0x18))();
  *unaff_r6 = 1;
  iVar9 = iRam2cd112a4;
  iVar7 = iRam2cd112a0;
  iVar6 = iRam2cd1129c;
  iVar13 = iRam20109174;
  *piVar16 = iRam2cd11298;
  unaff_r7[0xb] = iVar6;
  unaff_r7[0xc] = iVar7;
  unaff_r7[0xd] = iVar9;
  uVar18 = uRam2cd112b0;
  iVar6 = iRam2cd112ac;
  unaff_r7[0xe] = iRam2cd112a8;
  unaff_r7[0xf] = iVar6;
  *(short *)(unaff_r7 + 0x10) = (short)uVar18;
  unaff_r7[1] = unaff_r4;
  piVar14 = piVar16;
  do {
    piVar15 = (int *)((int)piVar14 + 1);
    iVar6 = *piVar14;
    iVar7 = (**(code **)(*(int *)(*(int *)(iVar13 + 0x5c) + 4) + 8))
                      (iVar13,(char)iVar6,unaff_r7 + 5);
    if (iVar7 < 0) {
      iVar13 = unaff_r7[1];
      FUN_0c130d20(3,0x2cb70594,iVar7);
      goto LAB_0c35ff5a;
    }
    FUN_0c130d20(6,0x2cb70af0,(char)iVar6,(char)unaff_r7[5]);
    piVar14 = piVar15;
  } while ((int *)((int)unaff_r7 + 0x42) != piVar15);
  iVar13 = unaff_r7[1];
LAB_0c35ff5a:
  iVar7 = *(int *)(iVar13 + 0x5c);
  iVar6 = (**(code **)(*(int *)(iVar7 + 4) + 8))(iVar13,0x10,piVar16);
  if (iVar6 < 0) {
    FUN_0c130d20(3,0x2cb70b7c,0x2cd11184);
  }
  else {
    *(byte *)(iVar7 + 0x60) = *(byte *)(unaff_r7 + 10) >> 7;
  }
  if (*(char *)(unaff_r5 + 0x60) == '\0') {
    *(char *)(iVar13 + 0x58) = *(char *)(iVar13 + 0x58) + '\x01';
    FUN_0c130d20(6,0x2cb70d08);
    FUN_0c14a59c(0,iVar13 + 0x30,&UNK_0c41fea5,iVar13);
    return;
  }
  iVar6 = *(int *)(iVar13 + 0x5c);
  *(undefined1 *)(iVar13 + 0x58) = 0;
  if (*(char *)(iVar6 + 0x60) != '\0') {
    iVar7 = (**(code **)(*(int *)(iVar6 + 4) + 0xc))(iVar13,0x13,4,piVar16);
    if (iVar7 < 0) {
      FUN_0c130d20(3,0x2cb70ba8,0x2cd11170);
    }
    else {
      uVar12 = (*(ushort *)(unaff_r7 + 10) & 0xff) << 8 | (uint)(*(ushort *)(unaff_r7 + 10) >> 8);
      *(uint *)(iVar6 + 0x4c) = uVar12;
      *(uint *)(iVar6 + 0x50) =
           (*(ushort *)((int)unaff_r7 + 0x2a) & 0xff) << 8 |
           (uint)(*(ushort *)((int)unaff_r7 + 0x2a) >> 8);
      *(undefined4 *)(iVar6 + 0x54) = *(undefined4 *)(iVar6 + 0x4c);
      *(undefined4 *)(iVar6 + 0x58) = *(undefined4 *)(iVar6 + 0x50);
      if (*(ushort *)(iVar6 + 0x62) < uVar12) {
        *(uint *)(iVar6 + 0x4c) = (uint)*(ushort *)(iVar6 + 0x62);
      }
    }
  }
  FUN_0c35d148();
  iVar6 = *(int *)(iVar13 + 0x5c);
  *(undefined1 *)(iVar6 + 0x4cc) = 0;
  if (*(char *)(iVar6 + 0x60) == '\0') {
    fVar20 = *(float *)(iVar13 + 0x60);
    goto LAB_0c35ffe8;
  }
  (**(code **)(*(int *)(*(int *)(iVar13 + 0x5c) + 4) + 8))(iVar13,0xf1,(int)unaff_r7 + 0xb);
  uVar12 = (**(code **)(*(int *)(*(int *)(iVar13 + 0x5c) + 4) + 8))(iVar13,0x17,piVar16);
  if ((int)uVar12 < 0) {
    uVar12 = uVar12 & 0xff;
LAB_0c3602be:
    uVar12 = 0x14 - uVar12;
    if (uVar12 != 0) goto LAB_0c3601b0;
    iVar7 = 1;
    uVar12 = 0;
  }
  else {
    uVar12 = (uint)(*(byte *)(unaff_r7 + 10) >> 4);
    switch(uVar12) {
    case 1:
      uVar12 = 0x12;
      break;
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
    case 8:
      uVar12 = 0x12 - uVar12;
      break;
    case 9:
      uVar12 = 8;
      break;
    case 10:
      uVar12 = 6;
      break;
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
    case 0xf:
      uVar12 = uVar12 + 5;
      goto LAB_0c3602be;
    default:
      uVar12 = 0x14;
    }
LAB_0c3601b0:
    iVar9 = 2;
    iVar7 = 1;
    do {
      if ((int)(uVar12 << 0x1f) < 0) {
        iVar7 = iVar9 * iVar7;
      }
      uVar12 = uVar12 >> 1;
      iVar9 = iVar9 * iVar9;
    } while (uVar12 != 0);
  }
  unaff_r7[1] = iVar7;
  iVar9 = iVar7;
  if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 0xb) << 0x1d)) {
    pcVar17 = *(code **)(*(int *)(*(int *)(iVar13 + 0x5c) + 4) + 8);
    *unaff_r7 = iVar7;
    iVar9 = (*pcVar17)(iVar13,0x17,piVar16);
    iVar7 = *unaff_r7;
    if (iVar9 < 0) {
      uVar10 = 0x13 - iVar9;
    }
    else {
      uVar10 = *(byte *)(unaff_r7 + 10) & 0xf;
      switch(uVar10) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
        uVar10 = 0x12 - uVar10;
        break;
      case 9:
        uVar10 = 8;
        break;
      case 10:
        uVar10 = 6;
        break;
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
        uVar10 = 0xf - uVar10;
        if (uVar10 == 0) {
          iVar9 = 1;
          goto LAB_0c3601ce;
        }
        break;
      default:
        uVar10 = 0x13;
      }
    }
    iVar8 = 2;
    iVar9 = 1;
    do {
      if ((int)(uVar10 << 0x1f) < 0) {
        iVar9 = iVar8 * iVar9;
      }
      uVar10 = uVar10 >> 1;
      iVar8 = iVar8 * iVar8;
    } while (uVar10 != 0);
  }
LAB_0c3601ce:
  if (cRam20109178 != '\0') {
    uVar18 = *(undefined4 *)(iVar6 + 0x4c);
    *unaff_r7 = iVar7;
    FUN_0c130d20(3,0x2cb70bd0,uVar18);
    iVar7 = *unaff_r7;
  }
  FUN_0c130d20(3,0x2cb70bd0,*(undefined4 *)(iVar6 + 0x4c),iVar7);
  *(int *)(iVar6 + 0x50) = iVar9 * *(int *)(iVar6 + 0x50);
  cVar1 = cRam20109178;
  lVar5 = (ulonglong)*(uint *)(iVar6 + 0x4c) * (ulonglong)(uint)unaff_r7[1];
  uVar18 = (undefined4)lVar5;
  if (*(uint *)(iVar6 + 0x4c) * uVar12 + (int)((ulonglong)lVar5 >> 0x20) != 0) {
    uVar18 = 0xffffffff;
  }
  *(undefined4 *)(iVar6 + 0x4c) = uVar18;
  if (cVar1 != '\0') {
    FUN_0c67ddfc(*(undefined4 *)(iVar6 + 0x40));
    FUN_0c130d20(3,0x2cb70c00,uVar18);
  }
  uVar3 = *(ushort *)(iVar6 + 0x498);
  *(undefined1 *)(iVar6 + 0x4cc) = 1;
  cVar1 = *(char *)(iVar6 + 0x498);
  cVar2 = *(char *)(iVar6 + 0x499);
  *(ushort *)(unaff_r7 + 10) = uVar3;
  bVar11 = *(byte *)(iVar6 + 0x49a);
  uVar10 = (uint)bVar11;
  uVar12 = (uint)(byte)uVar3;
  *(byte *)((int)unaff_r7 + 0x2a) = bVar11;
  sVar4 = *(short *)(iVar6 + 0x49c);
  *(short *)(unaff_r7 + 0xb) = sVar4;
  if (((*(short *)(iVar6 + 0x4a4) == sVar4) || (*(char *)(iVar6 + 0x48c) != '\0')) ||
     (*(char *)(iVar6 + 0x6f) != '\0')) {
    if ((((uVar12 + 0x4b & 0xff) < 0x1d) &&
        (uVar19 = ((uint)uVar3 << 0x10) >> 0x18, (uVar19 + 0x4b & 0xff) < 0x1d)) &&
       ((uVar10 + 0x4b & 0xff) < 0x1d)) {
      if (uVar12 < uVar19) {
        iVar7 = uVar19 - uVar12;
      }
      else {
        iVar7 = uVar12 - uVar19;
      }
      if (iVar7 < 2) {
        if (uVar19 < uVar10) {
          iVar7 = uVar10 - uVar19;
        }
        else {
          iVar7 = uVar19 - uVar10;
        }
        if (iVar7 < 2) {
          if (uVar10 < uVar12) {
            iVar7 = uVar12 - uVar10;
          }
          else {
            iVar7 = uVar10 - uVar12;
          }
          if ((iVar7 < 2) && (300 < *(ushort *)(iVar6 + 0x49e))) {
            *(char *)(unaff_r7 + 10) = cVar1 + '\n';
            *(char *)((int)unaff_r7 + 0x29) = cVar2 + '\n';
            *(byte *)((int)unaff_r7 + 0x2a) = bVar11 + 10;
          }
        }
      }
    }
    unaff_r7[5] = 0;
    FUN_0c729990(0,unaff_r7 + 5,piVar16);
    unaff_r7[3] = *(int *)(iVar6 + 0x4c);
    unaff_r7[4] = 0;
    FUN_0c729890(0,unaff_r7 + 3,unaff_r7 + 4,piVar16);
    if (cRam20109178 != '\0') {
      iVar7 = unaff_r7[4];
      FUN_0c67ddfc(*(undefined4 *)(iVar6 + 0x40));
      FUN_0c130d20(3,0x2cb70c28,iVar7);
    }
    iVar7 = (int)(((float)(uint)unaff_r7[4] * *(float *)(iVar6 + 0x40)) / 1000.0);
    FUN_0c130d20(3,0x2cb70c60,*(undefined1 *)(iVar6 + 0x498),*(undefined1 *)(iVar6 + 0x499));
    uVar21 = FUN_0c67ddfc(*(undefined4 *)(iVar6 + 0x40));
    FUN_0c130d20(6,0x2cb70cc4,(int)uVar21,(int)((ulonglong)uVar21 >> 0x20));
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
    iVar7 = *(int *)(iVar6 + 0x490);
    *(ushort *)(iVar6 + 0x4a0) = uVar3;
    *(byte *)(iVar6 + 0x4a2) = bVar11;
    *(short *)(iVar6 + 0x4a4) = sVar4;
  }
  if (cRam20106ccb == '\0') {
    *(float *)(iVar13 + 0x60) = (float)(longlong)iVar7;
    *(undefined1 *)(iVar13 + 100) = 0x5a;
    bVar11 = *(byte *)(iVar6 + 0x70);
LAB_0c360288:
    if (*(byte *)(iVar6 + 0x71) < 4) {
      bVar11 = bVar11 + 1;
      *(byte *)(iVar6 + 0x71) = *(byte *)(iVar6 + 0x71) + 1;
      *(byte *)(iVar6 + 0x70) = bVar11;
      if ((bVar11 < 4) && (*(char *)(iVar6 + 0x72) == '\0')) goto LAB_0c360470;
    }
    else {
      *(undefined1 *)(iVar6 + 0x72) = 0;
      if (bVar11 < 4) goto LAB_0c360470;
    }
  }
  else {
    if (*(char *)(iVar13 + 100) == 'Z') {
      if (*(char *)(iVar6 + 0x72) == '\0') {
        if (cRam20106ccb == '\x01') {
          iVar7 = (int)*(float *)(iVar13 + 0x60);
          bVar11 = *(byte *)(iVar6 + 0x70);
          goto LAB_0c360288;
        }
        if (cRam20106ccb == '\x02') goto LAB_0c360582;
      }
LAB_0c36045a:
      bVar11 = *(byte *)(iVar6 + 0x70);
      goto LAB_0c360288;
    }
    if ((cRam20106ccb != '\x02') || (*(char *)(iVar6 + 0x72) != '\0')) goto LAB_0c36045a;
LAB_0c360582:
    bVar11 = 0;
    cRam20106ccb = '\0';
    *(undefined1 *)(iVar6 + 0x70) = 0;
    if (*(byte *)(iVar6 + 0x71) < 4) {
      bVar11 = 1;
      *(byte *)(iVar6 + 0x71) = *(byte *)(iVar6 + 0x71) + 1;
      *(undefined1 *)(iVar6 + 0x70) = 1;
    }
    else {
      *(undefined1 *)(iVar6 + 0x72) = 0;
    }
LAB_0c360470:
    iVar7 = *(int *)(iVar6 + 0x490);
    *(byte *)(iVar6 + 0x70) = bVar11 + 1;
  }
  *(int *)(iVar6 + 0x490) = iVar7;
  FUN_0c67ddd8(iVar7);
  fVar20 = (float)FUN_0c67e49c();
  *(float *)(iVar13 + 0x60) = fVar20;
LAB_0c35ffe8:
  unaff_r7[8] = (int)fVar20;
  if (cRam20109179 != '\0') {
    fVar20 = (float)(longlong)iRam200cc57c;
    unaff_r7[8] = (int)fVar20;
  }
  if (cRam20109178 != '\0') {
    FUN_0c67ddfc(fVar20);
    FUN_0c130d20(3,0x2cb70cec,0x2cd1119c,0xb72);
  }
  (**(code **)(iVar13 + 0x10))(*(undefined4 *)(iVar13 + 0x1c),unaff_r7 + 6,0x10);
  FUN_0c14a59c(0,iVar13 + 0x30,&UNK_0c41fea5,iVar13);
  return;
}


