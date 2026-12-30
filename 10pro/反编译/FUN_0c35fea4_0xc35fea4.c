// FUN_0c35fea4 @ 0xc35fea4  (thumb)

void FUN_0c35fea4(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  ushort uVar3;
  short sVar4;
  longlong lVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined8 uVar17;
  byte bStack_65;
  undefined4 uStack_64;
  uint uStack_60;
  uint uStack_5c;
  int iStack_58;
  int iStack_54;
  float fStack_50;
  undefined4 uStack_48;
  int iStack_44;
  int iStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined4 auStack_2e [2];
  
  iVar12 = *(int *)(param_1 + 0x5c);
  if (*(char *)(param_1 + 0x58) == '\0') {
    FUN_0c142194(&uStack_48);
    iVar7 = iStack_44 +
            ((((iStack_44 << 5 | uStack_48 >> 0x1b) - iStack_44) -
             (uint)(uStack_48 * 0x20 < uStack_48)) * 0x200 | uStack_48 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_48 * 0x3e00,uStack_48);
    uVar10 = iStack_40 / 1000;
    iStack_58 = uStack_48 * 1000000 + uVar10;
    iStack_54 = iStack_44 +
                (((iVar7 * 0x40 | uStack_48 * 0x3e01 >> 0x1a) - iVar7) -
                (uint)(uStack_48 * 0xf8040 < uStack_48 * 0x3e01)) +
                (uint)CARRY4(uStack_48 * 999999,uStack_48) +
                ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_48 * 1000000,uVar10);
    widget_enable(param_1);
    cVar1 = *(char *)(iVar12 + 0x3e);
  }
  else {
    widget_enable(param_1);
    cVar1 = *(char *)(iVar12 + 0x3e);
  }
  if (cVar1 == '\0') {
    return;
  }
  uVar6 = FUN_0c31d090();
  FUN_0c130d20(6,0x2cb70b5c,uVar6,cRam2010917a);
  iVar7 = FUN_0c31d090();
  if (iVar7 != 0) {
    return;
  }
  if (cRam2010917a == '\0') {
    FUN_0c36093c(iVar12);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 4) + 0x18))(param_1,0x6e,3,0xf);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 4) + 0x18))(param_1,0x6f,0xf2,0xff);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 4) + 0x18))(param_1,7,5,0x7f);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 4) + 0x18))(param_1,8,0xdb,0xff);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 4) + 0x18))(param_1,0x6c,4,0xc);
    iVar7 = iRam20109174;
    cRam2010917a = '\x01';
    uStack_48 = uRam2cd11298;
    iStack_44 = iRam2cd1129c;
    iStack_40 = iRam2cd112a0;
    uStack_3c = uRam2cd112a4;
    uStack_38 = uRam2cd112a8;
    uStack_34 = uRam2cd112ac;
    uStack_30 = (short)uRam2cd112b0;
    puVar14 = &uStack_48;
    do {
      puVar15 = (undefined4 *)((int)puVar14 + 1);
      uVar2 = *(undefined1 *)puVar14;
      iVar13 = (**(code **)(*(int *)(*(int *)(iVar7 + 0x5c) + 4) + 8))(iVar7,uVar2,&uStack_5c);
      if (iVar13 < 0) {
        FUN_0c130d20(3,0x2cb70594,iVar13);
        break;
      }
      FUN_0c130d20(6,0x2cb70af0,uVar2,uStack_5c & 0xff);
      puVar14 = puVar15;
    } while (auStack_2e != puVar15);
  }
  iVar13 = *(int *)(param_1 + 0x5c);
  iVar7 = (**(code **)(*(int *)(iVar13 + 4) + 8))(param_1,0x10,&uStack_48);
  if (iVar7 < 0) {
    FUN_0c130d20(3,0x2cb70b7c,0x2cd11184);
  }
  else {
    *(byte *)(iVar13 + 0x60) = (byte)uStack_48 >> 7;
  }
  if (*(char *)(iVar12 + 0x60) == '\0') {
    *(char *)(param_1 + 0x58) = *(char *)(param_1 + 0x58) + '\x01';
    FUN_0c130d20(6,0x2cb70d08);
    FUN_0c14a59c(0,param_1 + 0x30,&UNK_0c41fea5,param_1,1000,0);
    return;
  }
  iVar7 = *(int *)(param_1 + 0x5c);
  *(undefined1 *)(param_1 + 0x58) = 0;
  if (*(char *)(iVar7 + 0x60) != '\0') {
    iVar13 = (**(code **)(*(int *)(iVar7 + 4) + 0xc))(param_1,0x13,4,&uStack_48);
    if (iVar13 < 0) {
      FUN_0c130d20(3,0x2cb70ba8,0x2cd11170);
    }
    else {
      uVar10 = (uStack_48 & 0xff) << 8 | uStack_48 >> 8 & 0xff;
      *(uint *)(iVar7 + 0x4c) = uVar10;
      *(uint *)(iVar7 + 0x50) = (uStack_48._2_2_ & 0xff) << 8 | (uint)(uStack_48._2_2_ >> 8);
      *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(iVar7 + 0x4c);
      *(undefined4 *)(iVar7 + 0x58) = *(undefined4 *)(iVar7 + 0x50);
      if (*(ushort *)(iVar7 + 0x62) < uVar10) {
        *(uint *)(iVar7 + 0x4c) = (uint)*(ushort *)(iVar7 + 0x62);
      }
    }
  }
  FUN_0c35d148(iVar12);
  iVar7 = *(int *)(param_1 + 0x5c);
  *(undefined1 *)(iVar7 + 0x4cc) = 0;
  if (*(char *)(iVar7 + 0x60) == '\0') {
    fStack_50 = *(float *)(param_1 + 0x60);
    goto LAB_0c35ffe8;
  }
  (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 4) + 8))(param_1,0xf1,&bStack_65);
  uVar10 = (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 4) + 8))(param_1,0x17,&uStack_48);
  if ((int)uVar10 < 0) {
    uVar10 = uVar10 & 0xff;
LAB_0c3602be:
    uVar10 = 0x14 - uVar10;
    if (uVar10 != 0) goto LAB_0c3601b0;
    uVar11 = 1;
    uVar10 = 0;
  }
  else {
    uVar10 = uStack_48 >> 4 & 0xf;
    switch(uVar10) {
    case 1:
      uVar10 = 0x12;
      break;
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
      uVar10 = uVar10 + 5;
      goto LAB_0c3602be;
    default:
      uVar10 = 0x14;
    }
LAB_0c3601b0:
    iVar13 = 2;
    uVar11 = 1;
    do {
      if ((int)(uVar10 << 0x1f) < 0) {
        uVar11 = iVar13 * uVar11;
      }
      uVar10 = uVar10 >> 1;
      iVar13 = iVar13 * iVar13;
    } while (uVar10 != 0);
  }
  uVar16 = uVar11;
  if (-1 < (int)((uint)bStack_65 << 0x1d)) {
    iVar13 = (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 4) + 8))(param_1,0x17,&uStack_48);
    if (iVar13 < 0) {
      uVar8 = 0x13 - iVar13;
    }
    else {
      uVar8 = uStack_48 & 0xf;
      switch(uVar8) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
      case 8:
        uVar8 = 0x12 - uVar8;
        break;
      case 9:
        uVar8 = 8;
        break;
      case 10:
        uVar8 = 6;
        break;
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
        uVar8 = 0xf - uVar8;
        if (uVar8 == 0) {
          uVar16 = 1;
          goto LAB_0c3601ce;
        }
        break;
      default:
        uVar8 = 0x13;
      }
    }
    iVar13 = 2;
    uVar16 = 1;
    do {
      if ((int)(uVar8 << 0x1f) < 0) {
        uVar16 = iVar13 * uVar16;
      }
      uVar8 = uVar8 >> 1;
      iVar13 = iVar13 * iVar13;
    } while (uVar8 != 0);
  }
LAB_0c3601ce:
  if (cRam20109178 != '\0') {
    FUN_0c130d20(3,0x2cb70bd0,*(undefined4 *)(iVar7 + 0x4c));
  }
  FUN_0c130d20(3,0x2cb70bd0,*(undefined4 *)(iVar7 + 0x4c),uVar11);
  *(uint *)(iVar7 + 0x50) = uVar16 * *(int *)(iVar7 + 0x50);
  cVar1 = cRam20109178;
  lVar5 = (ulonglong)*(uint *)(iVar7 + 0x4c) * (ulonglong)uVar11;
  uVar6 = (undefined4)lVar5;
  if (*(uint *)(iVar7 + 0x4c) * uVar10 + (int)((ulonglong)lVar5 >> 0x20) != 0) {
    uVar6 = 0xffffffff;
  }
  *(undefined4 *)(iVar7 + 0x4c) = uVar6;
  if (cVar1 != '\0') {
    FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0x40));
    FUN_0c130d20(3,0x2cb70c00,uVar6);
  }
  uVar3 = *(ushort *)(iVar7 + 0x498);
  *(undefined1 *)(iVar7 + 0x4cc) = 1;
  bVar9 = *(byte *)(iVar7 + 0x49a);
  uVar11 = (uint)bVar9;
  uVar10 = (uint)(byte)uVar3;
  uStack_48._0_3_ = CONCAT12(bVar9,uVar3);
  sVar4 = *(short *)(iVar7 + 0x49c);
  iStack_44 = CONCAT22(iStack_44._2_2_,sVar4);
  if (((*(short *)(iVar7 + 0x4a4) == sVar4) || (*(char *)(iVar7 + 0x48c) != '\0')) ||
     (*(char *)(iVar7 + 0x6f) != '\0')) {
    if ((((uVar10 + 0x4b & 0xff) < 0x1d) &&
        (uVar16 = ((uint)uVar3 << 0x10) >> 0x18, (uVar16 + 0x4b & 0xff) < 0x1d)) &&
       ((uVar11 + 0x4b & 0xff) < 0x1d)) {
      if (uVar10 < uVar16) {
        iVar13 = uVar16 - uVar10;
      }
      else {
        iVar13 = uVar10 - uVar16;
      }
      if (iVar13 < 2) {
        if (uVar16 < uVar11) {
          iVar13 = uVar11 - uVar16;
        }
        else {
          iVar13 = uVar16 - uVar11;
        }
        if (iVar13 < 2) {
          if (uVar11 < uVar10) {
            iVar13 = uVar10 - uVar11;
          }
          else {
            iVar13 = uVar11 - uVar10;
          }
          if ((iVar13 < 2) && (300 < *(ushort *)(iVar7 + 0x49e))) {
            uStack_48._0_2_ =
                 CONCAT11(*(char *)(iVar7 + 0x499) + '\n',*(char *)(iVar7 + 0x498) + '\n');
            uStack_48._0_3_ = CONCAT12(bVar9 + 10,(undefined2)uStack_48);
          }
        }
      }
    }
    uStack_5c = 0;
    FUN_0c729990(0,&uStack_5c,&uStack_48);
    uStack_64 = *(undefined4 *)(iVar7 + 0x4c);
    uStack_60 = 0;
    FUN_0c729890(0,&uStack_64,&uStack_60,&uStack_48,0);
    uVar10 = uStack_60;
    if (cRam20109178 != '\0') {
      FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0x40));
      FUN_0c130d20(3,0x2cb70c28,uVar10);
    }
    iVar13 = (int)(((float)uStack_60 * *(float *)(iVar7 + 0x40)) / 1000.0);
    FUN_0c130d20(3,0x2cb70c60,*(undefined1 *)(iVar7 + 0x498),*(undefined1 *)(iVar7 + 0x499),
                 *(undefined1 *)(iVar7 + 0x49a),*(undefined2 *)(iVar7 + 0x49c),uStack_5c,
                 *(undefined4 *)(iVar7 + 0x4c),uStack_60,iVar13,*(undefined2 *)(iVar7 + 0x49e));
    uVar17 = FUN_0c67ddfc(*(undefined4 *)(iVar7 + 0x40));
    FUN_0c130d20(6,0x2cb70cc4,(int)uVar17,(int)((ulonglong)uVar17 >> 0x20));
    if (*(char *)(iVar7 + 0x6f) != '\0') {
      *(undefined1 *)(iVar7 + 0x6f) = 0;
    }
    if (*(char *)(iVar7 + 0x48c) != '\0') {
      *(undefined1 *)(iVar7 + 0x48c) = 0;
      *(undefined2 *)(iVar7 + 0x4a0) = (undefined2)uStack_48;
      *(undefined1 *)(iVar7 + 0x4a2) = uStack_48._2_1_;
      *(undefined2 *)(iVar7 + 0x4a4) = (undefined2)iStack_44;
    }
  }
  else {
    iVar13 = *(int *)(iVar7 + 0x490);
    *(ushort *)(iVar7 + 0x4a0) = uVar3;
    *(byte *)(iVar7 + 0x4a2) = bVar9;
    *(short *)(iVar7 + 0x4a4) = sVar4;
  }
  if (cRam20106ccb == '\0') {
    *(float *)(param_1 + 0x60) = (float)(longlong)iVar13;
    *(undefined1 *)(param_1 + 100) = 0x5a;
    bVar9 = *(byte *)(iVar7 + 0x70);
LAB_0c360288:
    if (*(byte *)(iVar7 + 0x71) < 4) {
      bVar9 = bVar9 + 1;
      *(byte *)(iVar7 + 0x71) = *(byte *)(iVar7 + 0x71) + 1;
      *(byte *)(iVar7 + 0x70) = bVar9;
      if ((bVar9 < 4) && (*(char *)(iVar7 + 0x72) == '\0')) goto LAB_0c360470;
    }
    else {
      *(undefined1 *)(iVar7 + 0x72) = 0;
      if (bVar9 < 4) goto LAB_0c360470;
    }
  }
  else {
    if (*(char *)(param_1 + 100) == 'Z') {
      if (*(char *)(iVar7 + 0x72) == '\0') {
        if (cRam20106ccb == '\x01') {
          iVar13 = (int)*(float *)(param_1 + 0x60);
          bVar9 = *(byte *)(iVar7 + 0x70);
          goto LAB_0c360288;
        }
        if (cRam20106ccb == '\x02') goto LAB_0c360582;
      }
LAB_0c36045a:
      bVar9 = *(byte *)(iVar7 + 0x70);
      goto LAB_0c360288;
    }
    if ((cRam20106ccb != '\x02') || (*(char *)(iVar7 + 0x72) != '\0')) goto LAB_0c36045a;
LAB_0c360582:
    bVar9 = 0;
    cRam20106ccb = '\0';
    *(undefined1 *)(iVar7 + 0x70) = 0;
    if (*(byte *)(iVar7 + 0x71) < 4) {
      bVar9 = 1;
      *(byte *)(iVar7 + 0x71) = *(byte *)(iVar7 + 0x71) + 1;
      *(undefined1 *)(iVar7 + 0x70) = 1;
    }
    else {
      *(undefined1 *)(iVar7 + 0x72) = 0;
    }
LAB_0c360470:
    iVar13 = *(int *)(iVar7 + 0x490);
    *(byte *)(iVar7 + 0x70) = bVar9 + 1;
  }
  *(int *)(iVar7 + 0x490) = iVar13;
  FUN_0c67ddd8(iVar13);
  fStack_50 = (float)FUN_0c67e49c();
  *(float *)(param_1 + 0x60) = fStack_50;
LAB_0c35ffe8:
  if (cRam20109179 != '\0') {
    fStack_50 = (float)(longlong)iRam200cc57c;
  }
  if (cRam20109178 != '\0') {
    uVar17 = FUN_0c67ddfc(fStack_50);
    FUN_0c130d20(3,0x2cb70cec,0x2cd1119c,0xb72,uVar17);
  }
  (**(code **)(param_1 + 0x10))(*(undefined4 *)(param_1 + 0x1c),&iStack_58,0x10);
  FUN_0c14a59c(0,param_1 + 0x30,&UNK_0c41fea5,param_1,(uint)*(ushort *)(iVar12 + 0x46) * 10,0);
  return;
}


