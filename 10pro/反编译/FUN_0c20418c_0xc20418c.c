// FUN_0c20418c @ 0xc20418c  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0c20418c(int param_1,undefined4 *param_2,uint *param_3,int *param_4,uint *param_5,
            undefined4 *param_6,int param_7,uint param_8)

{
  int *piVar1;
  byte *pbVar2;
  int *piVar3;
  byte bVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  byte *pbVar9;
  char cVar10;
  int iVar11;
  uint uVar12;
  undefined1 *puVar13;
  int *piVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  int iVar18;
  int *piVar19;
  int *piVar20;
  bool bVar21;
  undefined8 uVar22;
  int iStack_98;
  undefined2 uStack_94;
  undefined1 uStack_92;
  int iStack_58;
  int iStack_54;
  int *piStack_50;
  undefined1 *puStack_4c;
  uint *puStack_48;
  undefined4 *puStack_44;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint auStack_2c [2];
  
  iVar15 = *(int *)(param_1 + 0x40);
  iVar7 = *(int *)(iVar15 + 0x118);
  if (iVar7 < 0) goto LAB_0c204240;
  iVar11 = *(int *)(iVar15 + 0x100);
  bVar4 = *(byte *)(iVar11 + iVar7);
  if (bVar4 == 0x4a) {
    *(undefined4 *)(iVar15 + 0x118) = 0xffffffff;
    *(int *)(iVar15 + 0x104) = iVar7;
    if (param_7 == 0) {
      FUN_0c1b3f50(param_1,0x70);
    }
    else {
      FUN_0c1b3f50(param_1,0x70);
      FUN_0c1b3f50(param_1,0x14);
      FUN_0c1b3f50(param_1,0x4a);
    }
    iVar18 = 0;
    uStack_34 = 0;
    uVar6 = 3;
    uVar17 = 0xffffffff;
    uVar8 = 0x4a;
LAB_0c2041f2:
    *param_2 = uVar8;
    *param_3 = uStack_34;
    *param_4 = iVar18;
    *param_5 = uVar17;
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = uVar6;
    }
    return 0;
  }
  if (bVar4 < 0x4b) {
    if (bVar4 == 0x41) {
      iVar18 = *(int *)(iVar11 + iVar7 + 1);
      *(undefined4 *)(iVar15 + 0x118) = 0xffffffff;
      *(int *)(iVar15 + 0x104) = iVar7;
      if (param_7 != 0) {
        FUN_0c1b3f50(param_1,0x42);
        FUN_0c1b5770(param_1,iVar18);
      }
      uVar6 = 1;
      uStack_34 = 0;
      uVar17 = 0xffffffff;
      uVar8 = 0x41;
    }
    else {
      if (bVar4 != 0x47) goto LAB_0c204240;
      *(undefined4 *)(iVar15 + 0x118) = 0xffffffff;
      *(int *)(iVar15 + 0x104) = iVar7;
      if (param_7 == 0) {
        FUN_0c1b3f50(param_1,0x71);
      }
      else {
        FUN_0c1b3f50(param_1,0x71);
        FUN_0c1b3f50(param_1,0x13);
        FUN_0c1b3f50(param_1,0x47);
      }
      iVar18 = 0;
      uVar6 = 2;
      uVar17 = 0xffffffff;
      uVar8 = 0x47;
      uStack_34 = 0;
    }
    goto LAB_0c2041f2;
  }
  if (bVar4 != 0xb6) {
    if (bVar4 != 0xbc) {
LAB_0c204240:
      if (param_8 == 0xffffffbb) {
        uVar6 = FUN_0c202220(param_1,0x2cb3bf54);
      }
      else if (param_8 + 0x6c < 2) {
        uVar6 = FUN_0c202220(param_1,0x2cb3bf78);
      }
      else {
        if ((param_8 & 0xffffffdf) == 0x5b) {
          uVar6 = 0x2cb3bf9c;
        }
        else {
          uVar6 = 0x2cb3bfbc;
        }
        uVar6 = FUN_0c202220(param_1,uVar6);
      }
                    /* WARNING: Read-only address (ram,0x0c204838) is written */
      return uVar6;
    }
    uVar5 = *(ushort *)(iVar11 + iVar7 + 5);
    iVar18 = *(int *)(iVar11 + iVar7 + 1);
    *(int *)(iVar15 + 0x104) = iVar7;
    *(undefined4 *)(iVar15 + 0x118) = 0xffffffff;
    uStack_34 = (uint)uVar5;
    if (param_7 != 0) {
      FUN_0c1b3f50(param_1,0xbd);
      FUN_0c1b5770(param_1,iVar18);
      auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,uVar5);
      FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_2c,2);
    }
    uVar6 = 1;
    uVar17 = 0xffffffff;
    uVar8 = 0xbc;
    goto LAB_0c2041f2;
  }
  iVar18 = *(int *)(iVar11 + iVar7 + 1);
  uVar5 = *(ushort *)(iVar11 + iVar7 + 5);
  uStack_34 = CONCAT22(uStack_34._2_2_,uVar5);
  uStack_38 = (uint)uVar5;
  if ((iVar18 == 0x4f) || (iVar18 == 0x3c)) {
    if ((int)((uint)*(byte *)(iVar15 + 0x6e) << 0x1f) < 0) {
      uVar6 = FUN_0c202220(param_1,0x2cb3bf34);
      return uVar6;
    }
  }
  else if ((iVar18 == 8) || (iVar18 == 0x73)) goto LAB_0c204240;
  *(int *)(iVar15 + 0x104) = iVar7;
  *(undefined4 *)(iVar15 + 0x118) = 0xffffffff;
  if (param_7 == 0) {
    uVar17 = FUN_0c1d0bcc(*(undefined4 *)(param_1 + 0x40));
    FUN_0c1b3f50(param_1,0xb9);
    FUN_0c1b5770(param_1,iVar18);
    auStack_2c[0] = uVar17;
    FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_2c,4);
    auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(undefined2)uStack_34);
    FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_2c,2);
    if (((int)uVar17 < 0) || (*(int *)(iVar15 + 300) <= (int)uVar17)) goto LAB_0c204468;
    iVar7 = *(int *)(*(int *)(iVar15 + 0x124) + uVar17 * 0x14) + 1;
    *(int *)(*(int *)(iVar15 + 0x124) + uVar17 * 0x14) = iVar7;
    if (-1 < iVar7) {
      uVar6 = 2;
      uVar8 = 0x3c;
      uStack_34 = uStack_38;
      goto LAB_0c2041f2;
    }
  }
  else {
    uVar17 = FUN_0c1d0bcc(*(undefined4 *)(param_1 + 0x40));
    FUN_0c1b3f50(param_1,0xb9);
    FUN_0c1b5770(param_1,iVar18);
    auStack_2c[0] = uVar17;
    FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_2c,4);
    auStack_2c[0] = CONCAT22(auStack_2c[0]._2_2_,(undefined2)uStack_34);
    FUN_0c21a158(*(int *)(param_1 + 0x40) + 0x100,auStack_2c,2);
    if (((int)uVar17 < 0) || (*(int *)(iVar15 + 300) <= (int)uVar17)) {
LAB_0c204468:
      FUN_0c124180(0x2cb3a3ec,0x5569,0);
    }
    else {
      iVar7 = *(int *)(*(int *)(iVar15 + 0x124) + uVar17 * 0x14) + 1;
      *(int *)(*(int *)(iVar15 + 0x124) + uVar17 * 0x14) = iVar7;
      if (-1 < iVar7) {
        uStack_34 = uStack_38;
        FUN_0c1b3f50(param_1,0x3c);
        uVar6 = 2;
        uVar8 = 0x3c;
        goto LAB_0c2041f2;
      }
    }
  }
  uVar6 = 0xc204481;
  piVar1 = (int *)FUN_0c124180(0x2cb3a3ec,0x556c);
  piVar3 = &iStack_98;
  uVar12 = piVar1[8];
  iStack_58 = param_1;
  iStack_54 = iVar15;
  piStack_50 = param_4;
  puStack_48 = param_3;
  puStack_44 = param_2;
  uStack_40 = uVar17;
  uStack_3c = uVar6;
  if ((int)uVar12 < 0) {
    puStack_4c = (undefined1 *)&uStack_38;
    FUN_0c12a8bc(&iStack_98,0x40,0x2cb76660,uVar12 & 0x7fffffff);
    goto LAB_0c204548;
  }
  if (*(uint *)(*(int *)(*piVar1 + 0x10) + 0x2c) <= uVar12) {
    puStack_4c = (undefined1 *)&uStack_38;
    FUN_0c124180(0x2cb3a3ec,0xc6d,0);
    goto LAB_0c204598;
  }
  if (uVar12 == 0) {
    iStack_98 = iRam2cb3a488;
    uStack_94 = (undefined2)uRam2cb3a48c;
    uStack_92 = (undefined1)((uint)uRam2cb3a48c >> 0x10);
    piVar3 = &iStack_98;
    puStack_4c = (undefined1 *)&uStack_38;
    goto LAB_0c204548;
  }
  param_4 = *(int **)(*(int *)(*(int *)(*piVar1 + 0x10) + 0x38) + uVar12 * 4);
  if (((uint)param_4 & 1) != 0) {
    iVar11 = 0;
    uVar6 = 0xc2045ab;
    puStack_4c = (undefined1 *)&uStack_38;
    uVar22 = FUN_0c124180(0x2cb3a3ec,0xc77);
    iVar7 = (int)((ulonglong)uVar22 >> 0x20);
    _UNK_0c204838 = (undefined4)uVar22;
                    /* WARNING: Read-only address (ram,0x0c204838) is written */
    if ((*(byte *)(iVar7 + 0x6e) & 1) == 0) {
      if ((((*(int *)(iVar7 + 0x38) != 0) && (*(short *)(iVar7 + 0x6c) != 0x602)) &&
          (*(char *)(iVar7 + 0x6d) != '\x03')) && (*(char *)(iVar7 + 0x6d) != '\x06')) {
        return 0;
      }
      piVar3 = *(int **)(iVar7 + 0x88);
      if ((int)piVar3 < 1) {
        return 0;
      }
      piVar16 = *(int **)(iVar7 + 0x80);
    }
    else {
      if ((*(int *)(iVar7 + 0x38) == 0) && (*(int *)(iVar7 + 0x40) != 0)) {
        uVar6 = FUN_0c202220(_UNK_0c204838,0x2cb3c000);
                    /* WARNING: Read-only address (ram,0x0c204838) is written */
        return uVar6;
      }
      if ((iVar11 == 0x3c) || (iVar11 == 0x4f)) {
        uVar6 = FUN_0c202220(_UNK_0c204838,0x2cb3c050);
        return uVar6;
      }
      piVar3 = *(int **)(iVar7 + 0x88);
      if ((int)piVar3 < 1) {
        return 0;
      }
      piVar20 = (int *)0x0;
      piVar16 = *(int **)(iVar7 + 0x80);
      do {
        iVar11 = piVar16[(int)piVar20 * 4];
        piVar20 = (int *)((int)piVar20 + 1);
        if ((iVar11 == 0x3c) || (iVar11 == 0x4f)) {
          uVar6 = FUN_0c202220(_UNK_0c204838,0x2cb3c078,iVar11,piVar20,&UNK_0c20496c,&UNK_0c2047d4,iVar15,
                     param_4,&iStack_98,piVar1,param_2,uVar6);
          return uVar6;
        }
      } while (piVar20 != piVar3);
    }
    iVar11 = *piVar16;
    if (iVar11 != 0) {
      piVar20 = (int *)0x0;
      goto LAB_0c204668;
    }
    piVar20 = (int *)0x0;
    do {
      do {
        do {
          piVar19 = piVar20;
          piVar20 = (int *)((int)piVar19 + 1);
          if (piVar3 == piVar20) {
            return 0;
          }
          iVar11 = piVar16[(int)piVar20 * 4];
        } while (iVar11 == 0);
        piVar14 = (int *)0x0;
        do {
          if (iVar11 == piVar16[(int)piVar14 * 4]) goto LAB_0c204612;
          bVar21 = piVar19 != piVar14;
          piVar14 = (int *)((int)piVar14 + 1);
        } while (bVar21);
LAB_0c204668:
      } while (*(int *)(iVar7 + 0x7c) < 1);
      iVar18 = 0;
      piVar14 = *(int **)(iVar7 + 0x74);
      do {
        iVar18 = iVar18 + 1;
        if ((iVar11 == *piVar14) && (piVar14[1] == 0)) {
LAB_0c204612:
          uVar6 = FUN_0c202220(_UNK_0c204838,0x2cb3c0a0,iVar11,piVar14,&UNK_0c20496c,&UNK_0c2047d4,iVar15,
                     param_4,&iStack_98,piVar1,param_2,uVar6);
          return uVar6;
        }
        piVar14 = piVar14 + 4;
      } while (iVar18 != *(int *)(iVar7 + 0x7c));
    } while( true );
  }
  piVar3 = &iStack_98;
  puStack_4c = (undefined1 *)&uStack_38;
  if (param_4 != (int *)0x0) {
    cVar10 = *(char *)((int)param_4 + 7);
    uVar17 = param_4[1] & 0x7fffffff;
    if (-1 < cVar10) {
      puStack_4c = (undefined1 *)&uStack_38;
      if (uVar17 != 0) {
        pbVar9 = (byte *)((int)param_4 + 0xf);
        pbVar2 = pbVar9 + uVar17;
        bVar4 = 0;
        do {
          pbVar9 = pbVar9 + 1;
          bVar4 = bVar4 | *pbVar9;
        } while (pbVar9 != pbVar2);
        puStack_4c = (undefined1 *)&uStack_38;
        if (0x7f < bVar4) goto LAB_0c2044f4;
      }
LAB_0c204598:
      piVar3 = param_4 + 4;
      goto LAB_0c204548;
    }
    piVar3 = &iStack_98;
    puStack_4c = (undefined1 *)&uStack_38;
    if (uVar17 != 0) {
LAB_0c2044f4:
      iVar7 = 0;
      piVar3 = &iStack_98;
      puStack_4c = (undefined1 *)&uStack_38;
      while( true ) {
        if (cVar10 < '\0') {
          uVar5 = *(ushort *)((int)param_4 + iVar7 * 2 + 0x10);
        }
        else {
          uVar5 = (ushort)*(byte *)((int)param_4 + iVar7 + 0x10);
        }
        if (0x39 < (int)piVar3 - (int)&iStack_98) break;
        if (uVar5 < 0x80) {
          puVar13 = (undefined1 *)((int)piVar3 + 1);
          *(char *)piVar3 = (char)uVar5;
          piVar3 = (int *)puVar13;
          if ((int)(param_4[1] & 0x7fffffffU) <= iVar7 + 1) break;
        }
        else {
          iVar15 = FUN_0c21a368(piVar3);
          puVar13 = (undefined1 *)((int)piVar3 + iVar15);
          piVar3 = (int *)puVar13;
          if ((int)(param_4[1] & 0x7fffffffU) <= iVar7 + 1) break;
        }
        iVar7 = iVar7 + 1;
        cVar10 = *(char *)((int)param_4 + 7);
        piVar3 = (int *)puVar13;
      }
    }
  }
  *(undefined1 *)piVar3 = 0;
  piVar3 = &iStack_98;
LAB_0c204548:
  uVar6 = FUN_0c202220(piVar1,0x2cb3bfe0,piVar3);
  return uVar6;
}


