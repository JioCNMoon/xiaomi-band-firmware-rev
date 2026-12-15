// FUN_0c9758f4 @ 0xc9758f4  (thumb)

uint FUN_0c9758f4(byte *param_1,int param_2)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  ushort uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  ushort uVar13;
  uint uVar14;
  short sVar15;
  short sVar16;
  uint uVar17;
  uint uVar18;
  uint uStack_44;
  byte abStack_3c [4];
  short sStack_38;
  short sStack_36;
  byte abStack_34 [16];
  
  if (param_2 == 0) {
    param_1[0] = 0xf;
    param_1[1] = 0xf;
    param_1[2] = 0xf;
    param_1[3] = 0xf;
    param_1[4] = 0xf;
    param_1[5] = 0xf;
    param_1[6] = 0xf;
    param_1[7] = 0xf;
    param_1[8] = 0xf;
    return 0;
  }
  FUN_0c977954(abStack_34,0xf,9);
  FUN_0c977954(abStack_3c,0,1);
  bVar1 = *param_1;
  uVar5 = (uint)bVar1;
  if (uVar5 < 8) {
    uVar4 = 1;
    bVar8 = (byte)(1 << uVar5) | abStack_3c[0];
    uVar6 = (uint)param_1[1];
    uVar14 = 1;
    uVar5 = uVar4;
    abStack_34[0] = bVar1;
    if (7 < uVar6) goto LAB_0c97594c;
LAB_0c975ad6:
    uVar4 = 1;
    abStack_34[uVar14] = (byte)uVar6;
    bVar8 = (byte)(1 << uVar6) | bVar8;
    uVar5 = (uint)param_1[2];
    uVar14 = uVar14 + 1;
    if (7 < uVar5) goto LAB_0c97596a;
LAB_0c975afa:
    uVar4 = 1;
    abStack_34[uVar14] = (byte)uVar5;
    bVar8 = (byte)(1 << uVar5) | bVar8;
    uVar5 = (uint)param_1[3];
    uVar6 = uVar14 + 1;
    if (7 < uVar5) goto LAB_0c975988;
LAB_0c975b1e:
    uVar4 = 1;
    abStack_34[uVar6] = (byte)uVar5;
    bVar8 = (byte)(1 << uVar5) | bVar8;
    uVar5 = (uint)param_1[4];
    uVar14 = uVar6 + 1;
    if (7 < uVar5) goto LAB_0c9759a6;
LAB_0c975b42:
    uVar4 = 1;
    abStack_34[uVar14] = (byte)uVar5;
    bVar8 = (byte)(1 << uVar5) | bVar8;
    uVar5 = (uint)param_1[5];
    uVar6 = uVar14 + 1;
    if (7 < uVar5) goto LAB_0c9759c4;
LAB_0c975b66:
    uVar4 = 1;
    abStack_34[uVar6] = (byte)uVar5;
    bVar8 = (byte)(1 << uVar5) | bVar8;
    uVar5 = (uint)param_1[6];
    uVar14 = uVar6 + 1;
    if (7 < uVar5) goto LAB_0c9759e2;
LAB_0c975b8a:
    uVar4 = 1;
    abStack_34[uVar14] = (byte)uVar5;
    bVar8 = (byte)(1 << uVar5) | bVar8;
    uVar5 = (uint)param_1[7];
    uVar6 = uVar14 + 1;
    if (7 < uVar5) goto LAB_0c975a00;
LAB_0c975bae:
    uVar4 = 1;
    abStack_34[uVar6] = (byte)uVar5;
    bVar8 = (byte)(1 << uVar5) | bVar8;
    uVar5 = (uint)param_1[8];
    uVar14 = uVar6 + 1;
    if (uVar5 < 8) goto LAB_0c975a1e;
LAB_0c975bd2:
    if (uVar5 == 0xd) {
      abStack_34[uVar14] = 0xd;
      uVar14 = uVar14 + 1 & 0xff;
      if (uVar4 == 0) goto LAB_0c975a3a;
      goto LAB_0c975a38;
    }
    if (uVar4 != 0) goto LAB_0c975a38;
  }
  else {
    if (uVar5 != 0xd) {
      bVar1 = abStack_34[0];
    }
    abStack_34[0] = bVar1;
    uVar14 = (uint)(uVar5 == 0xd);
    uVar4 = 0;
    uVar6 = (uint)param_1[1];
    uVar5 = uVar14;
    bVar8 = abStack_3c[0];
    if (uVar6 < 8) goto LAB_0c975ad6;
LAB_0c97594c:
    uVar14 = uVar5;
    if (uVar6 == 0xd) {
      uVar14 = uVar5 + 1;
      abStack_34[uVar5] = 0xd;
    }
    uVar5 = (uint)param_1[2];
    if (uVar5 < 8) goto LAB_0c975afa;
LAB_0c97596a:
    uVar6 = uVar14;
    if (uVar5 == 0xd) {
      uVar6 = uVar14 + 1;
      abStack_34[uVar14] = 0xd;
    }
    uVar5 = (uint)param_1[3];
    if (uVar5 < 8) goto LAB_0c975b1e;
LAB_0c975988:
    uVar14 = uVar6;
    if (uVar5 == 0xd) {
      uVar14 = uVar6 + 1;
      abStack_34[uVar6] = 0xd;
    }
    uVar5 = (uint)param_1[4];
    if (uVar5 < 8) goto LAB_0c975b42;
LAB_0c9759a6:
    uVar6 = uVar14;
    if (uVar5 == 0xd) {
      uVar6 = uVar14 + 1;
      abStack_34[uVar14] = 0xd;
    }
    uVar5 = (uint)param_1[5];
    if (uVar5 < 8) goto LAB_0c975b66;
LAB_0c9759c4:
    uVar14 = uVar6;
    if (uVar5 == 0xd) {
      uVar14 = uVar6 + 1;
      abStack_34[uVar6] = 0xd;
    }
    uVar5 = (uint)param_1[6];
    if (uVar5 < 8) goto LAB_0c975b8a;
LAB_0c9759e2:
    uVar6 = uVar14;
    if (uVar5 == 0xd) {
      uVar6 = uVar14 + 1;
      abStack_34[uVar14] = 0xd;
    }
    uVar5 = (uint)param_1[7];
    if (uVar5 < 8) goto LAB_0c975bae;
LAB_0c975a00:
    uVar14 = uVar6;
    if (uVar5 == 0xd) {
      uVar14 = uVar6 + 1;
      abStack_34[uVar6] = 0xd;
    }
    uVar5 = (uint)param_1[8];
    if (7 < uVar5) goto LAB_0c975bd2;
LAB_0c975a1e:
    abStack_34[uVar14] = (byte)uVar5;
    uVar14 = uVar14 + 1 & 0xff;
    bVar8 = (byte)(1 << uVar5) | bVar8;
LAB_0c975a38:
    abStack_3c[0] = bVar8;
  }
LAB_0c975a3a:
  FUN_0c974234();
  uVar5 = FUN_0c9733fc(0);
  uVar6 = 0;
  iVar10 = *(int *)(param_1 + 0xc);
  do {
    if ((-1 < ((int)(uint)abStack_3c[0] >> (uVar6 & 0xff)) << 0x1f) &&
       (((int)(uint)*(byte *)(iVar10 + 0x56) >> (uVar6 & 0xff)) << 0x1f < 0)) {
      if (*(code **)(param_1 + 0x14) != (code *)0x0) {
        (**(code **)(param_1 + 0x14))(uVar6 & 0xff);
        iVar10 = *(int *)(param_1 + 0xc);
      }
    }
    uVar6 = uVar6 + 1;
  } while (uVar6 != 8);
  FUN_0c977854(iVar10 + 0x56,abStack_3c,1);
  uVar6 = FUN_0c9734f0(abStack_34,9);
  sStack_38 = (short)(1 << uVar14) + -1;
  uVar4 = FUN_0c973410(&sStack_38);
  uVar5 = uVar6 | uVar4 | uVar5;
  if ((uVar14 != 0) && (uVar14 = (uint)*(ushort *)(param_1 + 0x10), uVar14 != 0)) {
    iVar10 = *(ushort *)(*(int *)(param_1 + 0xc) + 4) + 1;
    uVar6 = ((uint)*(ushort *)(*(int *)(param_1 + 0xc) + (uint)*param_1 * 10 + 10) * iVar10 + iVar10
            ) * 0x800 >> 0x10;
    uVar13 = 0;
    sVar16 = 0;
    uVar9 = 0;
    uStack_44 = 0;
    uVar3 = 0;
LAB_0c975fac:
    do {
      uVar4 = (uint)uVar13;
      if (uVar14 <= uStack_44) goto LAB_0c976068;
      uVar7 = (uint)*param_1;
      if (uVar7 < 8) {
        iVar10 = *(int *)(param_1 + 0xc);
        uVar2 = *(ushort *)(iVar10 + uVar7 * 10 + 10);
        iVar11 = uVar7 << 2;
      }
      else {
        if (uVar7 != 0xd) {
          sVar16 = 0;
          uStack_44 = uStack_44 + uVar6 & 0xffff;
          uVar13 = uVar13 + 1;
          uVar3 = uVar9;
          goto LAB_0c975fac;
        }
        iVar10 = *(int *)(param_1 + 0xc);
        iVar11 = 0x34;
        uVar2 = *(ushort *)(iVar10 + 2);
      }
      uVar12 = (uVar2 + 1) / (*(ushort *)(iVar10 + (iVar11 + uVar7) * 2 + 10) + 1);
      uVar14 = uVar12 & 0xffff;
      uVar17 = uVar13 + 1;
      sStack_36 = (short)uVar12;
      uVar12 = (uint)(uVar17 == uVar14 * (uVar17 / uVar14));
      if ((uVar4 - uVar14 * (uVar4 / uVar14) & 0xffff) == 0) {
        FUN_0c977290(iVar10,uVar7,&sStack_36);
        uVar14 = (uint)param_1[1];
        sVar15 = sStack_36;
        sVar16 = sStack_36;
        if (7 < uVar14) goto LAB_0c976012;
LAB_0c975ca2:
        iVar10 = *(int *)(param_1 + 0xc);
        uVar2 = *(ushort *)(iVar10 + uVar14 * 10 + 10);
        sVar16 = sVar15;
LAB_0c975cae:
        uVar7 = (uVar2 + 1) / (*(ushort *)(iVar10 + (uint)*param_1 * 10 + 10) + 1);
        uVar18 = uVar7 & 0xffff;
        if (uVar17 != uVar18 * (uVar17 / uVar18)) {
          uVar12 = 0;
        }
        sStack_36 = (short)uVar7;
        if ((uVar4 - uVar18 * (uVar4 / uVar18) & 0xffff) == 0) {
          FUN_0c977290(iVar10,uVar14,&sStack_36);
          sVar16 = sVar16 + sStack_36;
        }
        uVar14 = (uint)param_1[2];
        if (uVar14 < 8) {
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + uVar14 * 10 + 10);
        }
        else {
          if (uVar14 != 0xd) goto LAB_0c975fe8;
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + 2);
        }
        uVar7 = (uVar2 + 1) / (*(ushort *)(iVar10 + (uint)*param_1 * 10 + 10) + 1);
        uVar18 = uVar7 & 0xffff;
        if (uVar17 != uVar18 * (uVar17 / uVar18)) {
          uVar12 = 0;
        }
        sStack_36 = (short)uVar7;
        if ((uVar4 - uVar18 * (uVar4 / uVar18) & 0xffff) == 0) {
          FUN_0c977290(iVar10,uVar14,&sStack_36);
          sVar16 = sVar16 + sStack_36;
        }
        uVar14 = (uint)param_1[3];
        if (uVar14 < 8) {
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + uVar14 * 10 + 10);
        }
        else {
          if (uVar14 != 0xd) goto LAB_0c975fe8;
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + 2);
        }
        uVar7 = (uVar2 + 1) / (*(ushort *)(iVar10 + (uint)*param_1 * 10 + 10) + 1);
        uVar18 = uVar7 & 0xffff;
        if (uVar17 != uVar18 * (uVar17 / uVar18)) {
          uVar12 = 0;
        }
        sStack_36 = (short)uVar7;
        if ((uVar4 - uVar18 * (uVar4 / uVar18) & 0xffff) == 0) {
          FUN_0c977290(iVar10,uVar14,&sStack_36);
          sVar16 = sVar16 + sStack_36;
        }
        uVar14 = (uint)param_1[4];
        if (uVar14 < 8) {
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + uVar14 * 10 + 10);
        }
        else {
          if (uVar14 != 0xd) goto LAB_0c975fe8;
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + 2);
        }
        uVar7 = (uVar2 + 1) / (*(ushort *)(iVar10 + (uint)*param_1 * 10 + 10) + 1);
        uVar18 = uVar7 & 0xffff;
        if (uVar17 != uVar18 * (uVar17 / uVar18)) {
          uVar12 = 0;
        }
        sStack_36 = (short)uVar7;
        if ((uVar4 - uVar18 * (uVar4 / uVar18) & 0xffff) == 0) {
          FUN_0c977290(iVar10,uVar14,&sStack_36);
          sVar16 = sVar16 + sStack_36;
        }
        uVar14 = (uint)param_1[5];
        if (uVar14 < 8) {
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + uVar14 * 10 + 10);
        }
        else {
          if (uVar14 != 0xd) goto LAB_0c975fe8;
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + 2);
        }
        uVar7 = (uVar2 + 1) / (*(ushort *)(iVar10 + (uint)*param_1 * 10 + 10) + 1);
        uVar18 = uVar7 & 0xffff;
        if (uVar17 != uVar18 * (uVar17 / uVar18)) {
          uVar12 = 0;
        }
        sStack_36 = (short)uVar7;
        if ((uVar4 - uVar18 * (uVar4 / uVar18) & 0xffff) == 0) {
          FUN_0c977290(iVar10,uVar14,&sStack_36);
          sVar16 = sVar16 + sStack_36;
        }
        uVar14 = (uint)param_1[6];
        if (uVar14 < 8) {
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + uVar14 * 10 + 10);
        }
        else {
          if (uVar14 != 0xd) goto LAB_0c975fe8;
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + 2);
        }
        uVar7 = (uVar2 + 1) / (*(ushort *)(iVar10 + (uint)*param_1 * 10 + 10) + 1);
        uVar18 = uVar7 & 0xffff;
        if (uVar17 != uVar18 * (uVar17 / uVar18)) {
          uVar12 = 0;
        }
        sStack_36 = (short)uVar7;
        if ((uVar4 - uVar18 * (uVar4 / uVar18) & 0xffff) == 0) {
          FUN_0c977290(iVar10,uVar14,&sStack_36);
          sVar16 = sVar16 + sStack_36;
        }
        uVar14 = (uint)param_1[7];
        if (uVar14 < 8) {
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + uVar14 * 10 + 10);
        }
        else {
          if (uVar14 != 0xd) goto LAB_0c975fe8;
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + 2);
        }
        uVar7 = (uVar2 + 1) / (*(ushort *)(iVar10 + (uint)*param_1 * 10 + 10) + 1);
        uVar18 = uVar7 & 0xffff;
        if (uVar17 != uVar18 * (uVar17 / uVar18)) {
          uVar12 = 0;
        }
        sStack_36 = (short)uVar7;
        if ((uVar4 - uVar18 * (uVar4 / uVar18) & 0xffff) == 0) {
          FUN_0c977290(iVar10,uVar14,&sStack_36);
          sVar16 = sVar16 + sStack_36;
        }
        uVar14 = (uint)param_1[8];
        if (uVar14 < 8) {
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + uVar14 * 10 + 10);
        }
        else {
          if (uVar14 != 0xd) goto LAB_0c975fe8;
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + 2);
        }
        uVar18 = (uVar2 + 1) / (*(ushort *)(iVar10 + (uint)*param_1 * 10 + 10) + 1);
        uVar7 = uVar18 & 0xffff;
        sStack_36 = (short)uVar18;
        if (uVar17 == uVar7 * (uVar17 / uVar7)) {
          if ((uVar4 - uVar7 * (uVar4 / uVar7) & 0xffff) == 0) goto LAB_0c975fd6;
          goto LAB_0c975fe8;
        }
        uVar12 = uVar4 - uVar7 * (uVar4 / uVar7) & 0xffff;
        if (uVar12 == 0) {
LAB_0c975fd6:
          FUN_0c977290(iVar10,uVar14,&sStack_36);
          sVar16 = sVar16 + sStack_36;
          goto LAB_0c975fe8;
        }
        uVar9 = uVar9 + sVar16;
      }
      else {
        uVar14 = (uint)param_1[1];
        sVar15 = 0;
        sVar16 = 0;
        if (uVar14 < 8) goto LAB_0c975ca2;
LAB_0c976012:
        if (uVar14 == 0xd) {
          iVar10 = *(int *)(param_1 + 0xc);
          uVar2 = *(ushort *)(iVar10 + 2);
          uVar14 = 0xd;
          goto LAB_0c975cae;
        }
LAB_0c975fe8:
        uVar9 = uVar9 + sVar16;
        if (uVar12 == 1) {
          uVar3 = uVar9;
        }
      }
      uStack_44 = uStack_44 + uVar6 & 0xffff;
      uVar13 = uVar13 + 1;
      if (0xfe < uVar9) {
        if (uVar3 == 0) goto LAB_0c976096;
        goto LAB_0c976074;
      }
      uVar14 = (uint)*(ushort *)(param_1 + 0x10);
    } while( true );
  }
  goto LAB_0c975aa8;
LAB_0c976068:
  if (uVar3 == 0) {
LAB_0c97609e:
    if (uVar9 == 0) goto LAB_0c975aa8;
  }
  else {
LAB_0c976074:
    uVar9 = uVar3;
    if (0xfe < uVar9) {
LAB_0c976096:
      uVar9 = uVar9 - sVar16;
      goto LAB_0c97609e;
    }
  }
  uVar14 = FUN_0c973448(uVar9);
  uVar5 = uVar5 | uVar14;
LAB_0c975aa8:
  if (sStack_38 != 0) {
    uVar14 = FUN_0c9733fc(param_2);
    uVar5 = uVar5 | uVar14;
  }
  FUN_0c974288();
  return uVar5;
}


