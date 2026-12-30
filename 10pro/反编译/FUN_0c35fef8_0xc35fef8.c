// FUN_0c35fef8 @ 0xc35fef8  (thumb)

void FUN_0c35fef8(int param_1,int param_2,int param_3,uint param_4)

{
  char cVar1;
  char cVar2;
  ushort uVar3;
  short sVar4;
  longlong lVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  uint uVar11;
  int unaff_r4;
  int unaff_r5;
  uint unaff_r6;
  int iVar12;
  int *piVar13;
  int *piVar14;
  int *unaff_r7;
  code *pcVar15;
  uint uVar16;
  uint uVar17;
  int in_lr;
  float fVar18;
  undefined8 uVar19;
  
  uVar16 = (int)((longlong)in_lr * (longlong)param_3 >> 0x26) - (param_3 >> 0x1f);
  uVar11 = param_4 * 0x3f + unaff_r6;
  unaff_r7[6] = uVar11 + uVar16;
  unaff_r7[7] = param_1 + (((param_2 << 6 | param_4 >> 0x1a) - param_2) -
                          (uint)(param_4 * 0x40 < param_4)) + (uint)CARRY4(param_4 * 0x3f,unaff_r6)
                + ((int)uVar16 >> 0x1f) + (uint)CARRY4(uVar11,uVar16);
  widget_enable();
  if (*(char *)(unaff_r5 + 0x3e) == '\0') {
    return;
  }
  uVar6 = FUN_0c31d090();
  FUN_0c130d20(6,0x2cb70b5c,uVar6,cRam2010917a);
  iVar7 = FUN_0c31d090();
  if (iVar7 != 0) {
    return;
  }
  if (cRam2010917a == '\0') {
    FUN_0c36093c();
    (**(code **)(*(int *)(*(int *)(unaff_r4 + 0x5c) + 4) + 0x18))();
    (**(code **)(*(int *)(*(int *)(unaff_r4 + 0x5c) + 4) + 0x18))();
    (**(code **)(*(int *)(*(int *)(unaff_r4 + 0x5c) + 4) + 0x18))();
    (**(code **)(*(int *)(*(int *)(unaff_r4 + 0x5c) + 4) + 0x18))();
    (**(code **)(*(int *)(*(int *)(unaff_r4 + 0x5c) + 4) + 0x18))();
    iVar8 = iRam2cd112a4;
    iVar9 = iRam2cd112a0;
    iVar12 = iRam2cd1129c;
    iVar7 = iRam20109174;
    cRam2010917a = '\x01';
    unaff_r7[10] = iRam2cd11298;
    unaff_r7[0xb] = iVar12;
    unaff_r7[0xc] = iVar9;
    unaff_r7[0xd] = iVar8;
    uVar6 = uRam2cd112b0;
    iVar12 = iRam2cd112ac;
    unaff_r7[0xe] = iRam2cd112a8;
    unaff_r7[0xf] = iVar12;
    *(short *)(unaff_r7 + 0x10) = (short)uVar6;
    unaff_r7[1] = unaff_r4;
    piVar13 = unaff_r7 + 10;
    do {
      piVar14 = (int *)((int)piVar13 + 1);
      iVar12 = *piVar13;
      iVar9 = (**(code **)(*(int *)(*(int *)(iVar7 + 0x5c) + 4) + 8))
                        (iVar7,(char)iVar12,unaff_r7 + 5);
      if (iVar9 < 0) {
        unaff_r4 = unaff_r7[1];
        FUN_0c130d20(3,0x2cb70594,iVar9);
        goto LAB_0c35ff5a;
      }
      FUN_0c130d20(6,0x2cb70af0,(char)iVar12,(char)unaff_r7[5]);
      piVar13 = piVar14;
    } while ((int *)((int)unaff_r7 + 0x42) != piVar14);
    unaff_r4 = unaff_r7[1];
  }
LAB_0c35ff5a:
  piVar13 = unaff_r7 + 10;
  iVar12 = *(int *)(unaff_r4 + 0x5c);
  iVar7 = (**(code **)(*(int *)(iVar12 + 4) + 8))(unaff_r4,0x10,piVar13);
  if (iVar7 < 0) {
    FUN_0c130d20(3,0x2cb70b7c,0x2cd11184);
  }
  else {
    *(byte *)(iVar12 + 0x60) = *(byte *)(unaff_r7 + 10) >> 7;
  }
  if (*(char *)(unaff_r5 + 0x60) == '\0') {
    *(char *)(unaff_r4 + 0x58) = *(char *)(unaff_r4 + 0x58) + '\x01';
    FUN_0c130d20(6,0x2cb70d08);
    FUN_0c14a59c(0,unaff_r4 + 0x30,&UNK_0c41fea5,unaff_r4);
    return;
  }
  iVar7 = *(int *)(unaff_r4 + 0x5c);
  *(undefined1 *)(unaff_r4 + 0x58) = 0;
  if (*(char *)(iVar7 + 0x60) != '\0') {
    iVar12 = (**(code **)(*(int *)(iVar7 + 4) + 0xc))(unaff_r4,0x13,4,piVar13);
    if (iVar12 < 0) {
      FUN_0c130d20(3,0x2cb70ba8,0x2cd11170);
    }
    else {
      uVar11 = (*(ushort *)(unaff_r7 + 10) & 0xff) << 8 | (uint)(*(ushort *)(unaff_r7 + 10) >> 8);
      *(uint *)(iVar7 + 0x4c) = uVar11;
      *(uint *)(iVar7 + 0x50) =
           (*(ushort *)((int)unaff_r7 + 0x2a) & 0xff) << 8 |
           (uint)(*(ushort *)((int)unaff_r7 + 0x2a) >> 8);
      *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(iVar7 + 0x4c);
      *(undefined4 *)(iVar7 + 0x58) = *(undefined4 *)(iVar7 + 0x50);
      if (*(ushort *)(iVar7 + 0x62) < uVar11) {
        *(uint *)(iVar7 + 0x4c) = (uint)*(ushort *)(iVar7 + 0x62);
      }
    }
  }
  FUN_0c35d148();
  iVar7 = *(int *)(unaff_r4 + 0x5c);
  *(undefined1 *)(iVar7 + 0x4cc) = 0;
  if (*(char *)(iVar7 + 0x60) == '\0') {
    fVar18 = *(float *)(unaff_r4 + 0x60);
    goto LAB_0c35ffe8;
  }
  (**(code **)(*(int *)(*(int *)(unaff_r4 + 0x5c) + 4) + 8))(unaff_r4,0xf1,(int)unaff_r7 + 0xb);
  uVar11 = (**(code **)(*(int *)(*(int *)(unaff_r4 + 0x5c) + 4) + 8))(unaff_r4,0x17,piVar13);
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
    iVar9 = 2;
    iVar12 = 1;
    do {
      if ((int)(uVar11 << 0x1f) < 0) {
        iVar12 = iVar9 * iVar12;
      }
      uVar11 = uVar11 >> 1;
      iVar9 = iVar9 * iVar9;
    } while (uVar11 != 0);
  }
  unaff_r7[1] = iVar12;
  iVar9 = iVar12;
  if (-1 < (int)((uint)*(byte *)((int)unaff_r7 + 0xb) << 0x1d)) {
    pcVar15 = *(code **)(*(int *)(*(int *)(unaff_r4 + 0x5c) + 4) + 8);
    *unaff_r7 = iVar12;
    iVar9 = (*pcVar15)(unaff_r4,0x17,piVar13);
    iVar12 = *unaff_r7;
    if (iVar9 < 0) {
      uVar16 = 0x13 - iVar9;
    }
    else {
      uVar16 = *(byte *)(unaff_r7 + 10) & 0xf;
      switch(uVar16) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
        uVar16 = 0x12 - uVar16;
        break;
      case 9:
        uVar16 = 8;
        break;
      case 10:
        uVar16 = 6;
        break;
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
        uVar16 = 0xf - uVar16;
        if (uVar16 == 0) {
          iVar9 = 1;
          goto LAB_0c3601ce;
        }
        break;
      default:
        uVar16 = 0x13;
      }
    }
    iVar8 = 2;
    iVar9 = 1;
    do {
      if ((int)(uVar16 << 0x1f) < 0) {
        iVar9 = iVar8 * iVar9;
      }
      uVar16 = uVar16 >> 1;
      iVar8 = iVar8 * iVar8;
    } while (uVar16 != 0);
  }
LAB_0c3601ce:
  if (cRam20109178 != '\0') {
    uVar6 = *(undefined4 *)(iVar7 + 0x4c);
    *unaff_r7 = iVar12;
    FUN_0c130d20(3,0x2cb70bd0,uVar6);
    iVar12 = *unaff_r7;
  }
  FUN_0c130d20(3,0x2cb70bd0,*(undefined4 *)(iVar7 + 0x4c),iVar12);
  *(int *)(iVar7 + 0x50) = iVar9 * *(int *)(iVar7 + 0x50);
  cVar1 = cRam20109178;
  lVar5 = (ulonglong)*(uint *)(iVar7 + 0x4c) * (ulonglong)(uint)unaff_r7[1];
  uVar6 = (undefined4)lVar5;
  if (*(uint *)(iVar7 + 0x4c) * uVar11 + (int)((ulonglong)lVar5 >> 0x20) != 0) {
    uVar6 = 0xffffffff;
  }
  *(undefined4 *)(iVar7 + 0x4c) = uVar6;
  if (cVar1 != '\0') {
    FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0x40));
    FUN_0c130d20(3,0x2cb70c00,uVar6);
  }
  uVar3 = *(ushort *)(iVar7 + 0x498);
  *(undefined1 *)(iVar7 + 0x4cc) = 1;
  cVar1 = *(char *)(iVar7 + 0x498);
  cVar2 = *(char *)(iVar7 + 0x499);
  *(ushort *)(unaff_r7 + 10) = uVar3;
  bVar10 = *(byte *)(iVar7 + 0x49a);
  uVar16 = (uint)bVar10;
  uVar11 = (uint)(byte)uVar3;
  *(byte *)((int)unaff_r7 + 0x2a) = bVar10;
  sVar4 = *(short *)(iVar7 + 0x49c);
  *(short *)(unaff_r7 + 0xb) = sVar4;
  if (((*(short *)(iVar7 + 0x4a4) == sVar4) || (*(char *)(iVar7 + 0x48c) != '\0')) ||
     (*(char *)(iVar7 + 0x6f) != '\0')) {
    if ((((uVar11 + 0x4b & 0xff) < 0x1d) &&
        (uVar17 = ((uint)uVar3 << 0x10) >> 0x18, (uVar17 + 0x4b & 0xff) < 0x1d)) &&
       ((uVar16 + 0x4b & 0xff) < 0x1d)) {
      if (uVar11 < uVar17) {
        iVar12 = uVar17 - uVar11;
      }
      else {
        iVar12 = uVar11 - uVar17;
      }
      if (iVar12 < 2) {
        if (uVar17 < uVar16) {
          iVar12 = uVar16 - uVar17;
        }
        else {
          iVar12 = uVar17 - uVar16;
        }
        if (iVar12 < 2) {
          if (uVar16 < uVar11) {
            iVar12 = uVar11 - uVar16;
          }
          else {
            iVar12 = uVar16 - uVar11;
          }
          if ((iVar12 < 2) && (300 < *(ushort *)(iVar7 + 0x49e))) {
            *(char *)(unaff_r7 + 10) = cVar1 + '\n';
            *(char *)((int)unaff_r7 + 0x29) = cVar2 + '\n';
            *(byte *)((int)unaff_r7 + 0x2a) = bVar10 + 10;
          }
        }
      }
    }
    unaff_r7[5] = 0;
    FUN_0c729990(0,unaff_r7 + 5,piVar13);
    unaff_r7[3] = *(int *)(iVar7 + 0x4c);
    unaff_r7[4] = 0;
    FUN_0c729890(0,unaff_r7 + 3,unaff_r7 + 4,piVar13);
    if (cRam20109178 != '\0') {
      iVar12 = unaff_r7[4];
      FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0x40));
      FUN_0c130d20(3,0x2cb70c28,iVar12);
    }
    iVar12 = (int)(((float)(uint)unaff_r7[4] * *(float *)(iVar7 + 0x40)) / 1000.0);
    FUN_0c130d20(3,0x2cb70c60,*(undefined1 *)(iVar7 + 0x498),*(undefined1 *)(iVar7 + 0x499));
    uVar19 = FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0x40));
    FUN_0c130d20(6,0x2cb70cc4,(int)uVar19,(int)((ulonglong)uVar19 >> 0x20));
    if (*(char *)(iVar7 + 0x6f) != '\0') {
      *(undefined1 *)(iVar7 + 0x6f) = 0;
    }
    if (*(char *)(iVar7 + 0x48c) != '\0') {
      *(undefined1 *)(iVar7 + 0x48c) = 0;
      *(short *)(iVar7 + 0x4a0) = (short)unaff_r7[10];
      *(undefined1 *)(iVar7 + 0x4a2) = *(undefined1 *)((int)unaff_r7 + 0x2a);
      *(short *)(iVar7 + 0x4a4) = (short)unaff_r7[0xb];
    }
  }
  else {
    iVar12 = *(int *)(iVar7 + 0x490);
    *(ushort *)(iVar7 + 0x4a0) = uVar3;
    *(byte *)(iVar7 + 0x4a2) = bVar10;
    *(short *)(iVar7 + 0x4a4) = sVar4;
  }
  if (cRam20106ccb == '\0') {
    *(float *)(unaff_r4 + 0x60) = (float)(longlong)iVar12;
    *(undefined1 *)(unaff_r4 + 100) = 0x5a;
    bVar10 = *(byte *)(iVar7 + 0x70);
LAB_0c360288:
    if (*(byte *)(iVar7 + 0x71) < 4) {
      bVar10 = bVar10 + 1;
      *(byte *)(iVar7 + 0x71) = *(byte *)(iVar7 + 0x71) + 1;
      *(byte *)(iVar7 + 0x70) = bVar10;
      if ((bVar10 < 4) && (*(char *)(iVar7 + 0x72) == '\0')) goto LAB_0c360470;
    }
    else {
      *(undefined1 *)(iVar7 + 0x72) = 0;
      if (bVar10 < 4) goto LAB_0c360470;
    }
  }
  else {
    if (*(char *)(unaff_r4 + 100) == 'Z') {
      if (*(char *)(iVar7 + 0x72) == '\0') {
        if (cRam20106ccb == '\x01') {
          iVar12 = (int)*(float *)(unaff_r4 + 0x60);
          bVar10 = *(byte *)(iVar7 + 0x70);
          goto LAB_0c360288;
        }
        if (cRam20106ccb == '\x02') goto LAB_0c360582;
      }
LAB_0c36045a:
      bVar10 = *(byte *)(iVar7 + 0x70);
      goto LAB_0c360288;
    }
    if ((cRam20106ccb != '\x02') || (*(char *)(iVar7 + 0x72) != '\0')) goto LAB_0c36045a;
LAB_0c360582:
    bVar10 = 0;
    cRam20106ccb = '\0';
    *(undefined1 *)(iVar7 + 0x70) = 0;
    if (*(byte *)(iVar7 + 0x71) < 4) {
      bVar10 = 1;
      *(byte *)(iVar7 + 0x71) = *(byte *)(iVar7 + 0x71) + 1;
      *(undefined1 *)(iVar7 + 0x70) = 1;
    }
    else {
      *(undefined1 *)(iVar7 + 0x72) = 0;
    }
LAB_0c360470:
    iVar12 = *(int *)(iVar7 + 0x490);
    *(byte *)(iVar7 + 0x70) = bVar10 + 1;
  }
  *(int *)(iVar7 + 0x490) = iVar12;
  FUN_0c67ddd8(iVar12);
  fVar18 = (float)FUN_0c67e49c();
  *(float *)(unaff_r4 + 0x60) = fVar18;
LAB_0c35ffe8:
  unaff_r7[8] = (int)fVar18;
  if (cRam20109179 != '\0') {
    fVar18 = (float)(longlong)iRam200cc57c;
    unaff_r7[8] = (int)fVar18;
  }
  if (cRam20109178 != '\0') {
    FUN_0c67ddfc(fVar18);
    FUN_0c130d20(3,0x2cb70cec,0x2cd1119c,0xb72);
  }
  (**(code **)(unaff_r4 + 0x10))(*(undefined4 *)(unaff_r4 + 0x1c),unaff_r7 + 6,0x10);
  FUN_0c14a59c(0,unaff_r4 + 0x30,&UNK_0c41fea5,unaff_r4);
  return;
}


