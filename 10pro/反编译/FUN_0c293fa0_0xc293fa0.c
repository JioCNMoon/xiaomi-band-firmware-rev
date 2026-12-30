// FUN_0c293fa0 @ 0xc293fa0  (thumb)

uint FUN_0c293fa0(undefined4 param_1,uint param_2,undefined4 param_3,int param_4,int param_5)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int *piVar12;
  int iVar13;
  short sVar14;
  int *piVar15;
  undefined4 uVar16;
  int *piVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  int iStack_30;
  
  iVar21 = *(int *)(param_2 + 0x21c);
  if (param_4 < 1) {
    bVar4 = false;
    bVar2 = false;
  }
  else {
    iVar11 = 0;
    bVar2 = false;
    bVar5 = false;
    do {
      while (bVar4 = bVar5, iVar9 = *(int *)(param_5 + iVar11 * 8), iVar9 == 0x69677066) {
        iVar11 = iVar11 + 1;
        bVar4 = true;
        bVar5 = true;
        if (param_4 == iVar11) goto LAB_0c293fe8;
      }
      iVar11 = iVar11 + 1;
      if (iVar9 == 0x69677073) {
        bVar2 = true;
      }
      bVar5 = bVar4;
    } while (param_4 != iVar11);
  }
LAB_0c293fe8:
  if (*(int *)(*(int *)(param_2 + 0x80) + 0x34) == 0) {
    piVar12 = *(int **)(param_2 + 0x9c);
    piVar10 = piVar12 + (uint)*(ushort *)(param_2 + 0x98) * 4;
    piVar17 = piVar12;
    if (piVar12 < piVar10) {
      do {
        if ((*piVar17 == 0x676c7966) && (piVar17[3] != 0)) goto LAB_0c293ff4;
        piVar17 = piVar17 + 4;
        piVar15 = piVar12;
      } while (piVar17 < piVar10);
      do {
        if ((*piVar15 == 0x43464620) && (piVar15[3] != 0)) goto LAB_0c293ff4;
        piVar15 = piVar15 + 4;
      } while (piVar15 < piVar10);
      do {
        if ((*piVar12 == 0x43464632) && (piVar12[3] != 0)) {
          iVar11 = (**(code **)(param_2 + 0x204))(param_2,0x73626978,param_1,0);
          if (iVar11 != 0) goto LAB_0c294410;
          goto LAB_0c2947f6;
        }
        piVar12 = piVar12 + 4;
      } while (piVar12 < piVar10);
      iVar11 = (**(code **)(param_2 + 0x204))(param_2,0x73626978,param_1,0);
    }
    else {
      iVar11 = (**(code **)(param_2 + 0x204))(param_2,0x73626978,param_1);
      if (iVar11 == 0) {
LAB_0c2947f6:
        iVar11 = 0;
      }
    }
LAB_0c29400a:
    if ((*(code **)(iVar21 + 0x44) == (code *)0x0) ||
       (uStack_48 = (**(code **)(iVar21 + 0x44))(param_2,param_1), uStack_48 != 0)) {
      bVar3 = false;
      bVar5 = false;
      goto LAB_0c294024;
    }
    if (iVar11 == 0) {
      bVar5 = true;
      bVar3 = false;
      goto LAB_0c294024;
    }
    bVar5 = true;
    bVar3 = false;
    uStack_48 = 0;
  }
  else {
LAB_0c293ff4:
    iVar11 = (**(code **)(param_2 + 0x204))(param_2,0x73626978,param_1,0);
    if (iVar11 == 0) goto LAB_0c29400a;
LAB_0c294410:
    bVar3 = true;
    bVar5 = false;
LAB_0c294024:
    uStack_48 = (**(code **)(iVar21 + 0x18))(param_2,param_1);
    if (uStack_48 != 0) {
      return uStack_48;
    }
  }
  iVar11 = (**(code **)(param_2 + 0x204))(param_2,0x43424c43,param_1,0);
  iVar9 = (**(code **)(param_2 + 0x204))(param_2,0x43424454,param_1,0);
  if (iVar11 == 0) {
    bVar3 = false;
  }
  else if (iVar9 == 0) {
    bVar3 = false;
  }
  if (0x3ff0 < (ushort)(*(short *)(param_2 + 0xb2) - 0x10U)) {
    return 8;
  }
  uStack_48 = (**(code **)(iVar21 + 0x24))(param_2,param_1);
  uStack_48 = (**(code **)(iVar21 + 0x20))(param_2,param_1);
  uStack_48 = (**(code **)(iVar21 + 0x30))(param_2,param_1);
  uVar6 = (**(code **)(iVar21 + 0x2c))(param_2,param_1);
  uStack_48 = uVar6;
  if (!bVar5) {
    uStack_48 = (**(code **)(iVar21 + 0x1c))(param_2,param_1,0);
    if (uStack_48 == 0) {
      uStack_48 = (**(code **)(iVar21 + 0x5c))(param_2,param_1,0);
      if ((uStack_48 & 0xff) == 0x8e) {
        uVar7 = 0x93;
        piVar17 = *(int **)(*(int *)(param_2 + 0x80) + 0x34);
joined_r0x0c29446e:
        if (piVar17 == (int *)0x0) {
          return uVar7;
        }
        if (*(int *)(*piVar17 + 8) == 0) {
          return uVar7;
        }
        *(undefined2 *)(param_2 + 0xfa) = 0;
        goto LAB_0c294482;
      }
      if (uStack_48 != 0) {
        return uStack_48;
      }
    }
    else {
      if ((uStack_48 & 0xff) != 0x8e) {
        return uStack_48;
      }
      if (*(int *)(param_2 + 0x94) != 0x74727565) {
        uVar7 = 0x8f;
        piVar17 = *(int **)(*(int *)(param_2 + 0x80) + 0x34);
        goto joined_r0x0c29446e;
      }
      bVar3 = false;
LAB_0c294482:
      uStack_48 = 0;
    }
    uStack_48 = (**(code **)(iVar21 + 0x1c))(param_2,param_1,1);
    if ((uStack_48 == 0) &&
       (uStack_48 = (**(code **)(iVar21 + 0x5c))(param_2,param_1,1), uStack_48 == 0)) {
      *(undefined1 *)(param_2 + 0x124) = 1;
    }
    else if ((uStack_48 & 0xff) != 0x8e) {
      return uStack_48;
    }
    uStack_48 = (**(code **)(iVar21 + 0x28))(param_2,param_1);
    if (uStack_48 != 0) {
      *(undefined2 *)(param_2 + 0x174) = 0xffff;
    }
  }
  if (*(code **)(iVar21 + 0x60) != (code *)0x0) {
    uStack_48 = (**(code **)(iVar21 + 0x60))(param_2,param_1);
  }
  if (*(code **)(iVar21 + 0x70) != (code *)0x0) {
    uStack_48 = (**(code **)(iVar21 + 0x70))(param_2,param_1);
    uStack_48 = (**(code **)(iVar21 + 0x74))(param_2,param_1);
  }
  uStack_48 = (**(code **)(iVar21 + 0x40))(param_2,param_1);
  uStack_48 = (**(code **)(iVar21 + 0x3c))(param_2,param_1);
  uStack_48 = (**(code **)(iVar21 + 0x38))(param_2,param_1);
  *(undefined4 *)(param_2 + 0x14) = 0;
  *(undefined4 *)(param_2 + 0x18) = 0;
  *(uint *)(param_2 + 0x10) = (uint)*(ushort *)(param_2 + 0x108);
  iVar11 = param_2 + 0x14;
  if ((*(short *)(param_2 + 0x174) == -1) ||
     (-1 < (int)((uint)*(ushort *)(param_2 + 0x1b4) << 0x17))) {
    uStack_48 = FUN_0c2914a0(param_2,0x15,iVar11);
    if (uStack_48 != 0) {
      return uStack_48;
    }
    uVar7 = 0;
    if (*(int *)(param_2 + 0x14) == 0) {
      if (!bVar4) {
        uVar7 = FUN_0c2914a0(param_2,0x10,iVar11);
        if (uVar7 != 0) {
          return uVar7;
        }
        if (*(int *)(param_2 + 0x14) != 0) {
          uVar7 = 0;
          goto LAB_0c2941f4;
        }
      }
      uStack_48 = 0;
      uVar7 = FUN_0c2914a0(param_2,1,iVar11);
      if (uVar7 != 0) {
        return uVar7;
      }
    }
LAB_0c2941f4:
    uStack_48 = uVar7;
    iVar11 = param_2 + 0x18;
    uStack_48 = FUN_0c2914a0(param_2,0x16,iVar11);
    if (uStack_48 != 0) {
      return uStack_48;
    }
    uVar7 = 0;
    if (*(int *)(param_2 + 0x18) == 0) {
      if (!bVar2) {
        uVar7 = FUN_0c2914a0(param_2,0x11,iVar11);
        if (uVar7 != 0) {
          return uVar7;
        }
        uVar7 = 0;
        if (*(int *)(param_2 + 0x18) != 0) goto LAB_0c294210;
      }
      uStack_48 = 0;
      uVar7 = FUN_0c2914a0(param_2,2,iVar11);
      goto joined_r0x0c294778;
    }
  }
  else {
    if (bVar4) {
LAB_0c294198:
      uStack_48 = FUN_0c2914a0(param_2,1,iVar11);
      if (uStack_48 != 0) {
        return uStack_48;
      }
    }
    else {
      uVar7 = FUN_0c2914a0(param_2,0x10,iVar11);
      if (uVar7 != 0) {
        return uVar7;
      }
      uStack_48 = 0;
      if (*(int *)(param_2 + 0x14) == 0) {
        uStack_48 = 0;
        goto LAB_0c294198;
      }
    }
    if ((!bVar2) && (uStack_48 = FUN_0c2914a0(param_2,0x11,param_2 + 0x18), uStack_48 != 0)) {
      return uStack_48;
    }
    uVar7 = uStack_48;
    if (*(int *)(param_2 + 0x18) == 0) {
      uVar7 = FUN_0c2914a0(param_2,2,param_2 + 0x18);
joined_r0x0c294778:
      if (uVar7 != 0) {
        return uVar7;
      }
    }
  }
LAB_0c294210:
  uStack_48 = uVar7;
  uVar7 = *(uint *)(param_2 + 8);
  if ((*(byte *)(param_2 + 0x31c) - 2 < 2) || (*(int *)(param_2 + 0x368) != 0)) {
    uVar7 = uVar7 | 0x4000;
  }
  if (bVar3) {
    uVar7 = uVar7 | 1;
  }
  uVar19 = uVar7 | 0x18;
  if ((uVar6 == 0) && (*(int *)(param_2 + 0x1dc) != 0x30000)) {
    uVar19 = uVar7 | 0x218;
  }
  if (*(int *)(param_2 + 0x1e8) != 0) {
    uVar19 = uVar19 | 4;
  }
  if (*(char *)(param_2 + 0x124) != '\0') {
    uVar19 = uVar19 | 0x20;
  }
  if (*(int *)(param_2 + 0x334) != 0) {
    uVar19 = uVar19 | 0x40;
  }
  if (*(int *)(param_2 + 0x2e4) << 0x1f < 0) {
    piVar12 = *(int **)(param_2 + 0x9c);
    piVar10 = piVar12 + (uint)*(ushort *)(param_2 + 0x98) * 4;
    piVar17 = piVar12;
    if (piVar12 < piVar10) {
      do {
        if ((*piVar17 == 0x676c7966) && (piVar15 = piVar12, piVar17[3] != 0)) goto LAB_0c2942ba;
        piVar17 = piVar17 + 4;
      } while (piVar17 < piVar10);
      goto LAB_0c2942d4;
    }
  }
  goto LAB_0c2942e4;
  while (piVar15 = piVar15 + 4, piVar15 < piVar10) {
LAB_0c2942ba:
    if ((*piVar15 == 0x67766172) && (piVar15[3] != 0)) {
      uVar19 = uVar19 | 0x100;
      break;
    }
  }
LAB_0c2942d4:
  do {
    if ((*piVar12 == 0x43464632) && (piVar12[3] != 0)) {
      uVar19 = uVar19 | 0x100;
      break;
    }
    piVar12 = piVar12 + 4;
  } while (piVar12 < piVar10);
LAB_0c2942e4:
  *(uint *)(param_2 + 8) = uVar19;
  if ((bVar3) && (*(short *)(param_2 + 0x174) != -1)) {
    uVar6 = (uint)((*(ushort *)(param_2 + 0x1b4) & 0x201) != 0);
    if ((int)((uint)*(ushort *)(param_2 + 0x1b4) << 0x1a) < 0) {
      uVar6 = uVar6 | 2;
    }
  }
  else {
    uVar6 = (*(ushort *)(param_2 + 0xcc) & 1) << 1;
    if ((int)((uint)*(ushort *)(param_2 + 0xcc) << 0x1e) < 0) {
      uVar6 = uVar6 | 1;
    }
  }
  *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | uVar6;
  FUN_0c293e34(param_2);
  if (0 < *(int *)(param_2 + 0x24)) {
    iVar11 = 0;
    bVar4 = false;
    do {
      while( true ) {
        bVar2 = bVar4;
        iVar9 = *(int *)(*(int *)(param_2 + 0x28) + iVar11 * 4);
        sVar14 = *(short *)(iVar9 + 8);
        sVar1 = *(short *)(iVar9 + 10);
        if ((sVar14 == 2) || (sVar14 == 0)) {
          uVar16 = 0x756e6963;
          goto LAB_0c29437e;
        }
        if (sVar14 != 1) break;
        if (sVar1 == 0) {
          uVar16 = 0x61726d6e;
        }
        else {
          uVar16 = 0;
        }
LAB_0c294364:
        *(undefined4 *)(iVar9 + 4) = uVar16;
        iVar11 = iVar11 + 1;
        bVar4 = bVar2;
        if (*(int *)(param_2 + 0x24) <= iVar11) goto LAB_0c29438c;
      }
      if (sVar14 != 3) {
        uVar16 = 0;
        goto LAB_0c294364;
      }
      if (sVar1 == 0) {
        uVar16 = 0x73796d62;
      }
      else {
        if ((sVar1 != 10) && (sVar1 != 1)) {
          if (sVar1 == 2) {
            uVar16 = 0x736a6973;
          }
          else if (sVar1 == 3) {
            uVar16 = 0x67622020;
          }
          else if (sVar1 == 4) {
            uVar16 = 0x62696735;
          }
          else if (sVar1 == 5) {
            uVar16 = 0x77616e73;
          }
          else if (sVar1 == 6) {
            uVar16 = 0x6a6f6861;
          }
          else {
            uVar16 = 0;
          }
          goto LAB_0c294364;
        }
        uVar16 = 0x756e6963;
      }
LAB_0c29437e:
      *(undefined4 *)(iVar9 + 4) = uVar16;
      iVar11 = iVar11 + 1;
      bVar2 = true;
      bVar4 = true;
    } while (iVar11 < *(int *)(param_2 + 0x24));
LAB_0c29438c:
    if (bVar2) goto LAB_0c294392;
  }
  uStack_40 = 0x756e6963;
  uStack_3c = 0x10003;
  uStack_44 = param_2;
  uVar6 = FUN_0c281170(0x2ccfba50,0,&uStack_44);
  if (((uVar6 != 0) && ((uVar6 & 0xff) != 0xa3)) && ((uVar6 & 0xff) != 7)) {
    return uVar6;
  }
  uStack_48 = 0;
LAB_0c294392:
  iVar11 = *(int *)(param_2 + 800);
  if (iVar11 == 0) {
    uVar6 = *(uint *)(param_2 + 8);
  }
  else {
    uVar6 = (uint)*(ushort *)(param_2 + 0xb2);
    uVar16 = *(undefined4 *)(*(int *)(param_2 + 0x68) + 0x1c);
    iStack_4c = (int)*(short *)(param_2 + 0x176);
    if (uVar6 == 0) {
      uVar6 = 1;
      iStack_4c = 1;
    }
    else if (*(short *)(param_2 + 0x174) == -1) {
      iStack_4c = 1;
      uVar6 = 1;
    }
    uVar8 = FUN_0c280dfc(uVar16,0x10,0,iVar11,0,&uStack_48);
    *(undefined4 *)(param_2 + 0x20) = uVar8;
    if (uStack_48 != 0) {
      return uStack_48;
    }
    iVar9 = FUN_0c280dfc(uVar16,4,0,iVar11,0,&uStack_48);
    if (uStack_48 != 0) {
      return uStack_48;
    }
    iVar20 = 0;
    iVar22 = 0;
    do {
      iVar18 = *(int *)(param_2 + 0x20);
      uStack_48 = (**(code **)(iVar21 + 0x6c))(param_2,iVar22,&uStack_44);
      iVar13 = iVar18 + iVar20 * 0x10;
      if (uStack_48 == 0) {
        *(short *)(iVar18 + iVar20 * 0x10) = (short)(iStack_30 >> 6);
        uVar7 = uStack_44 & 0xffff;
        *(uint *)(iVar13 + 8) = uVar7 << 6;
        *(short *)(iVar13 + 2) =
             (short)((int)(uVar7 * iStack_4c + ((uVar6 << 0xf) >> 0x10)) / (int)uVar6);
        iVar18 = (uStack_44 >> 0x10) << 6;
        *(int *)(iVar13 + 0xc) = iVar18;
        *(int *)(iVar13 + 4) = iVar18;
        if ((uVar7 != 0) && (uStack_44 >> 0x10 != 0)) {
          *(int *)(iVar9 + iVar20 * 4) = iVar22;
          iVar20 = iVar20 + 1;
        }
      }
      iVar22 = iVar22 + 1;
    } while (iVar11 != iVar22);
    uVar16 = FUN_0c280dfc(uVar16,4,iVar11,iVar20,iVar9,&uStack_48);
    uVar6 = *(uint *)(param_2 + 8);
    if (iVar20 != 0) {
      uVar6 = uVar6 | 2;
      *(undefined4 *)(param_2 + 0x324) = uVar16;
      *(uint *)(param_2 + 8) = uVar6;
      *(int *)(param_2 + 0x1c) = iVar20;
    }
  }
  if ((uVar6 & 3) == 0) {
    *(uint *)(param_2 + 8) = uVar6 | 1;
  }
  else if (-1 < (int)(uVar6 << 0x1f)) {
    return uStack_48;
  }
  *(int *)(param_2 + 0x34) = (int)*(short *)(param_2 + 0xc4);
  *(int *)(param_2 + 0x38) = (int)*(short *)(param_2 + 0xc6);
  *(int *)(param_2 + 0x3c) = (int)*(short *)(param_2 + 200);
  *(int *)(param_2 + 0x40) = (int)*(short *)(param_2 + 0xca);
  *(undefined2 *)(param_2 + 0x44) = *(undefined2 *)(param_2 + 0xb2);
  if ((*(short *)(param_2 + 0x174) == -1) ||
     (-1 < (int)((uint)*(ushort *)(param_2 + 0x1b4) << 0x18))) {
    iVar21 = *(int *)(param_2 + 0xdc);
    sVar14 = (*(short *)(param_2 + 0xe0) + (short)iVar21) - (short)((uint)iVar21 >> 0x10);
    *(int *)(param_2 + 0x46) = iVar21;
    *(short *)(param_2 + 0x4a) = sVar14;
    if (((short)iVar21 == 0 && iVar21 >> 0x10 == 0) && (*(short *)(param_2 + 0x174) != -1)) {
      iVar21 = *(int *)(param_2 + 0x1ba);
      if ((short)iVar21 == 0 && iVar21 >> 0x10 == 0) {
        *(short *)(param_2 + 0x46) = *(short *)(param_2 + 0x1c0);
        sVar14 = *(short *)(param_2 + 0x1c0) + *(short *)(param_2 + 0x1c2);
        *(short *)(param_2 + 0x48) = -*(short *)(param_2 + 0x1c2);
        *(short *)(param_2 + 0x4a) = sVar14;
      }
      else {
        *(int *)(param_2 + 0x46) = iVar21;
        sVar14 = ((short)iVar21 + *(short *)(param_2 + 0x1be)) - (short)((uint)iVar21 >> 0x10);
        *(short *)(param_2 + 0x4a) = sVar14;
      }
    }
  }
  else {
    uVar16 = *(undefined4 *)(param_2 + 0x1ba);
    *(undefined4 *)(param_2 + 0x46) = uVar16;
    sVar14 = (*(short *)(param_2 + 0x1be) + (short)uVar16) - (short)((uint)uVar16 >> 0x10);
    *(short *)(param_2 + 0x4a) = sVar14;
  }
  *(undefined2 *)(param_2 + 0x4c) = *(undefined2 *)(param_2 + 0xe2);
  if (*(char *)(param_2 + 0x124) != '\0') {
    sVar14 = *(short *)(param_2 + 0x132);
  }
  *(short *)(param_2 + 0x4e) = sVar14;
  *(short *)(param_2 + 0x50) = *(short *)(param_2 + 0x1e4) - *(short *)(param_2 + 0x1e6) / 2;
  *(short *)(param_2 + 0x52) = *(short *)(param_2 + 0x1e6);
  return uStack_48;
}


