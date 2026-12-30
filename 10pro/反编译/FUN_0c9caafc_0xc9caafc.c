// FUN_0c9caafc @ 0xc9caafc  (thumb)

void FUN_0c9caafc(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  ushort uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  char *pcVar12;
  uint uVar13;
  undefined4 *puVar14;
  uint uVar15;
  int iVar16;
  byte bVar17;
  int iVar18;
  int iVar19;
  undefined4 uVar20;
  float fVar21;
  int iStack_58;
  uint uStack_54;
  uint uStack_44;
  char cStack_3d;
  uint auStack_3c [4];
  undefined1 uStack_2c;
  uint *puVar8;
  
  bVar1 = *(byte *)(param_2 + 10);
  uVar15 = (uint)(char)(bVar1 >> 4);
  if ((bVar1 & 0xf) == 0 && bVar1 >> 4 == 0) {
    FUN_0c130d20(3,0x2ccb2a3c,0x2cb8991c,0x2cdbdd5c);
    return;
  }
  if (*(char *)(param_3 + 10) == '\0') {
    iVar18 = *(int *)(param_1 + 0xf4);
    if (bVar1 >> 4 == 0) {
      return;
    }
    if (*(byte *)(iVar18 + 9) < 0xb) {
      auStack_3c[0] = CONCAT22(auStack_3c[0]._2_2_,0x20);
      uStack_44 = func_0x0ca00c88(auStack_3c);
    }
    else {
      if (bVar1 >> 4 == 1) {
        auStack_3c[0] = CONCAT22(auStack_3c[0]._2_2_,0x2d);
      }
      else {
        auStack_3c[0]._0_3_ = (undefined3)uRam2cb2de68;
      }
      uStack_44 = func_0x0ca00c88(auStack_3c);
    }
LAB_0c9cab5c:
    if (uStack_44 == 0) goto LAB_0c9cafbe;
LAB_0c9cab62:
    puVar8 = auStack_3c;
    do {
      puVar7 = (uint *)((int)puVar8 + 1);
      uVar15 = (uint)(byte)*puVar8;
      if (uVar15 != 0x20) {
        uVar10 = (uint)*(byte *)(iVar18 + 9);
        if (uVar15 == 0x2d) {
          if (uVar10 < 0xb) {
LAB_0c9caf10:
            FUN_0c130d20(3,0x2ccb2a64,0x2cb8991c,0x2cdbdd4c);
            return;
          }
          *(byte *)puVar8 = 0x3a;
        }
        else if (uVar15 == 0x2e) {
          if (uVar10 < 0xc) goto LAB_0c9caf10;
          *(byte *)puVar8 = 0x3b;
        }
        else if ((int)uVar10 < (int)(uVar15 - 0x30)) {
          FUN_0c130d20(3,0x2ccb2a9c,0x2cb8991c,0x2cdbdd4c);
          return;
        }
      }
      puVar8 = puVar7;
    } while ((uint *)((int)auStack_3c + uStack_44) != puVar7);
  }
  else {
    fVar21 = *(float *)(param_3 + 4);
    bVar17 = *(byte *)(param_2 + 0xb);
    if ((bVar1 & 0xf) == 0) {
      fVar21 = (float)(longlong)(int)fVar21;
    }
    auStack_3c[0] = 0x20202020;
    if ((int)((uint)bVar17 << 0x1d) < 0) {
      uVar4 = 0x2ccb2a2c;
    }
    else {
      uVar4 = 0x2ccb2a34;
    }
    auStack_3c[1] = 0x20202020;
    auStack_3c[2] = 0x20202020;
    auStack_3c[3] = 0x20202020;
    uStack_2c = 0x20;
    FUN_0c67ddfc(fVar21);
    FUN_0c12a8bc(auStack_3c,0x10,uVar4,uVar15,bVar1 & 0xf);
    uStack_44 = func_0x0ca00c88(auStack_3c);
    if (uStack_44 == 0) {
      return;
    }
    pcVar12 = (char *)((int)auStack_3c + uStack_44);
    while( true ) {
      pcVar12 = pcVar12 + -1;
      uVar10 = uStack_44 - 1;
      if (*pcVar12 != ' ') break;
      uStack_44 = uVar10;
      if (uVar10 == 0) {
        return;
      }
    }
    if (((int)((uint)bVar17 << 0x1c) < 0) || (iVar18 = FUN_0c130bb0(auStack_3c,0x2e), iVar18 == 0))
    {
      if (uStack_44 <= uVar15) {
        iVar18 = *(int *)(param_1 + 0xf4);
        goto LAB_0c9cab62;
      }
    }
    else {
      uVar13 = uStack_44;
      pcVar12 = (char *)(uVar10 + (int)auStack_3c);
      while( true ) {
        uStack_44 = uVar13 - 1;
        if (*pcVar12 != '0') break;
        *pcVar12 = ' ';
        uVar13 = uStack_44;
        pcVar12 = pcVar12 + -1;
        if (uStack_44 == 0) {
          return;
        }
      }
      if (*pcVar12 == '.') {
        *pcVar12 = ' ';
        if (uStack_44 <= uVar15) {
          iVar18 = *(int *)(param_1 + 0xf4);
          goto LAB_0c9cab5c;
        }
      }
      else if (uVar13 <= uVar15) {
        iVar18 = *(int *)(param_1 + 0xf4);
        uStack_44 = uVar13;
        goto LAB_0c9cab62;
      }
    }
    if (uVar15 != 0) {
      func_0x0ca00c08(auStack_3c,0x38,uVar15);
      *(undefined1 *)((int)auStack_3c + uVar15) = 0;
      iVar18 = *(int *)(param_1 + 0xf4);
      uStack_44 = uVar15;
      goto LAB_0c9cab62;
    }
    auStack_3c[0] = auStack_3c[0] & 0xffffff00;
LAB_0c9cafbe:
    uStack_44 = 0;
  }
  if (param_4 != 0) goto LAB_0c9cabaa;
  uVar15 = (uint)(*(byte *)(param_2 + 10) >> 4);
  if (*(int *)(param_2 + 0x18) == 0) {
    if (uVar15 != 0) goto LAB_0c9caeda;
  }
  else {
    uVar15 = uVar15 + 1;
LAB_0c9caeda:
    uVar10 = 0;
    do {
      uVar4 = FUN_0c990d64(param_1,0,0,0,0,0);
      uVar10 = uVar10 + 1;
      func_0x0ca012b8(uVar4,1);
    } while (uVar10 < uVar15);
  }
  FUN_0c990db8(param_1,(int)*(char *)(param_2 + 0x15));
  FUN_0c990dd8(param_1,(int)*(short *)(param_2 + 0x16));
LAB_0c9cabaa:
  if ((*(uint *)(param_1 + 0xfc) != uStack_44) ||
     (iVar18 = FUN_0c130c48(auStack_3c,param_1 + 0x100,0x10), iVar18 != 0)) {
    *(uint *)(param_1 + 0xfc) = uStack_44;
    FUN_0c130ab8(param_1 + 0x100,auStack_3c,0x11);
    bVar1 = *(byte *)(param_2 + 10);
    iVar9 = *(int *)(param_1 + 0xf4);
    bVar17 = *(byte *)(param_2 + 0xb) & 3;
    uVar3 = *(ushort *)(iVar9 + 0xc);
    iVar18 = FUN_0c990e10(param_1);
    if (iVar18 == 0) {
      iStack_58 = 0;
      uStack_54 = 0;
    }
    else {
      iVar16 = 0;
      iStack_58 = 0;
      uStack_54 = 0;
      do {
        while( true ) {
          iVar5 = FUN_0c990e20(param_1,iVar16);
          if (iVar5 == 0) goto LAB_0c9cacd6;
          iVar19 = iVar5 + 100;
          if (*(int *)(iVar5 + 0x74) != 0) {
            func_0x0ca01218(iVar19);
          }
          FUN_0c990df8(param_1,iVar16,0);
          if ((char)(bVar1 >> 4) != iVar16) break;
          iVar6 = FUN_0c9d54c4(*(undefined4 *)(param_1 + 0xec),*(undefined4 *)(param_1 + 0xe4),
                               *(uint *)(param_2 + 0x18) | (*(byte *)(param_1 + 0xf8) & 0xf) << 0x13
                              );
          if (iVar6 == 0) {
            FUN_0c130d20(3,0x2ccb2828,0x2cb8991c,0x2cdbdd3c);
            return;
          }
          puVar14 = *(undefined4 **)(iVar6 + 0x10);
          uVar20 = puVar14[1];
          uVar11 = puVar14[2];
          uVar4 = puVar14[3];
          *(undefined4 *)(iVar5 + 100) = *puVar14;
          *(undefined4 *)(iVar5 + 0x70) = uVar4;
          *(undefined4 *)(iVar5 + 0x68) = uVar20;
          *(undefined4 *)(iVar5 + 0x6c) = uVar11;
          uVar11 = puVar14[5];
          uVar4 = puVar14[6];
          *(undefined4 *)(iVar5 + 0x74) = puVar14[4];
          *(undefined4 *)(iVar5 + 0x78) = uVar11;
          *(undefined4 *)(iVar5 + 0x7c) = uVar4;
          uStack_54 = (uint)*(ushort *)(iVar6 + 0xc);
          func_0x0ca00230(iVar5,iVar19);
LAB_0c9cac74:
          iVar16 = iVar16 + 1;
          if (iVar16 == iVar18) goto LAB_0c9cacd6;
        }
        cVar2 = *(char *)((int)auStack_3c + iVar16);
        if ((cVar2 != ' ') && (iVar16 < (int)uStack_44)) {
          uVar15 = (uint)(byte)(cVar2 - 0x30);
          if (*(byte *)(iVar9 + 9) <= uVar15) {
            uVar15 = *(byte *)(iVar9 + 9) - 1 & 0xff;
            FUN_0c130d20(3,0x2ccb2ad0,0x2cb8991c,0x2cdbdd3c);
            cVar2 = *(char *)((int)auStack_3c + iVar16);
          }
          if (cVar2 == ';') {
            iStack_58 = (int)*(char *)(param_2 + 0x14);
            FUN_0c990df8(param_1,iVar16,iStack_58);
          }
          puVar14 = *(undefined4 **)(*(int *)(iVar9 + 0x10) + uVar15 * 4);
          uVar20 = puVar14[1];
          uVar11 = puVar14[2];
          uVar4 = puVar14[3];
          *(undefined4 *)(iVar5 + 100) = *puVar14;
          *(undefined4 *)(iVar5 + 0x70) = uVar4;
          *(undefined4 *)(iVar5 + 0x68) = uVar20;
          *(undefined4 *)(iVar5 + 0x6c) = uVar11;
          uVar11 = puVar14[5];
          uVar4 = puVar14[6];
          *(undefined4 *)(iVar5 + 0x74) = puVar14[4];
          *(undefined4 *)(iVar5 + 0x78) = uVar11;
          *(undefined4 *)(iVar5 + 0x7c) = uVar4;
          func_0x0ca00230(iVar5,iVar19);
          goto LAB_0c9cac74;
        }
        *(undefined4 *)(iVar5 + 0x70) = 0;
        *(undefined4 *)(iVar5 + 0x74) = 0;
        *(undefined4 *)(iVar5 + 0x68) = 0;
        *(undefined1 *)(iVar5 + 0x65) = 0;
        func_0x0ca00230(iVar5);
        iVar16 = iVar16 + 1;
      } while (iVar16 != iVar18);
    }
LAB_0c9cacd6:
    if (bVar17 == 1) {
      iVar18 = 0;
    }
    else {
      iVar18 = (int)*(char *)(param_2 + 0x15);
      iVar9 = iVar18 * (uStack_44 - 1) + uStack_44 * uVar3;
      if (bVar17 == 2) {
        if (uStack_54 != 0) {
          iVar9 = iVar9 + iVar18;
        }
        iVar18 = (int)(short)-(short)((int)(iStack_58 + uStack_54 + iVar9) / 2);
      }
      else {
        if (uStack_54 != 0) {
          iVar9 = iVar9 + iVar18;
        }
        iVar18 = (int)(short)-((short)iStack_58 + (short)uStack_54 + (short)iVar9);
      }
    }
    FUN_0c990dc8(param_1,iVar18);
    FUN_0c990e3c(param_1);
  }
  return;
}


