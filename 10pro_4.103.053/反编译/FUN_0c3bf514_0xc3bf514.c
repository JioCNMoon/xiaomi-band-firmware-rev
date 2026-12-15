// FUN_0c3bf514 @ 0xc3bf514  (thumb)

byte * FUN_0c3bf514(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  byte *pbVar13;
  int iVar14;
  undefined4 uVar15;
  bool bVar16;
  undefined8 uVar17;
  
  uVar15 = *(undefined4 *)(param_1 + 0x24);
  pbVar9 = param_3;
  if (param_2 == param_3) goto LAB_0c3bf55a;
  uVar7 = (uint)*param_2;
  if (0x2e < uVar7) {
    if (uVar7 == 0x5e) {
LAB_0c3bf55a:
      pbVar13 = (byte *)FUN_0c3bedcc(param_1,param_2,param_3);
      goto LAB_0c3bf566;
    }
    if (0x5e < uVar7) {
      if (1 < uVar7 - 0x7b) goto LAB_0c3bf5ca;
      goto LAB_0c3bf55a;
    }
    if (uVar7 == 0x3f) goto LAB_0c3bf55a;
    if (1 < uVar7 - 0x5b) goto LAB_0c3bf5ca;
    if ((param_3 == param_2 + 1) || (uVar7 != 0x5c)) goto LAB_0c3bf55a;
LAB_0c3bf658:
    pbVar13 = param_2 + 1;
    uVar7 = (uint)*pbVar13;
    if (0x3f < uVar7) {
      if (uVar7 != 0x5e) {
        if (uVar7 < 0x5f) {
          if (1 < uVar7 - 0x5b) {
LAB_0c3bf72e:
            if ((*(ushort *)(param_1 + 0xc) & 0x1f0) != 0x40) goto LAB_0c3bf738;
            goto LAB_0c3bf670;
          }
        }
        else if (2 < uVar7 - 0x7b) goto LAB_0c3bf72e;
      }
LAB_0c3bf75c:
      FUN_0c3bc9c0(param_1);
      pbVar13 = param_2 + 2;
LAB_0c3bf67e:
      if (param_2 != pbVar13) goto LAB_0c3bf5d8;
      uVar7 = (uint)*param_2;
      goto LAB_0c3bf68a;
    }
    if (uVar7 < 0x24) {
      if ((*(ushort *)(param_1 + 0xc) & 0x1f0) != 0x40) goto LAB_0c3bf55a;
LAB_0c3bf670:
      pbVar13 = (byte *)FUN_0c3bcc28(param_1,pbVar13,param_3,0);
      goto LAB_0c3bf67e;
    }
    pbVar9 = (byte *)(uVar7 - 0x24 & 0xff);
    if ((int)((0x80004f1U >> (int)pbVar9) << 0x1f) < 0) goto LAB_0c3bf75c;
    if ((*(ushort *)(param_1 + 0xc) & 0x1f0) == 0x40) goto LAB_0c3bf670;
    if ((uVar7 & 0xf8) == 0x30) {
      if (8 < uVar7 - 0x31) goto LAB_0c3bf55a;
    }
    else {
LAB_0c3bf738:
      if ((uVar7 & 0xfe) != 0x38) goto LAB_0c3bf55a;
    }
    if (uVar7 - 0x30 <= *(uint *)(param_1 + 0x10)) {
      FUN_0c3bcd2c(param_1);
      pbVar13 = param_2 + 2;
      goto LAB_0c3bf67e;
    }
LAB_0c3bf7a6:
    FUN_0ca47fd4();
    iVar8 = iRam00000024;
    pbVar3 = (byte *)FUN_0c3bf514();
    if ((byte *)((int)pbVar13 * 0x80000) != pbVar3) {
      do {
        pbVar4 = (byte *)FUN_0c3bf514(0,pbVar3,pbVar9);
        bVar16 = pbVar3 != pbVar4;
        pbVar3 = pbVar4;
      } while (bVar16);
      iVar5 = iRam00000024;
      if ((byte *)((int)pbVar13 * 0x80000) != pbVar4) {
        while( true ) {
          if ((pbVar9 == pbVar3) || (*pbVar4 != 0x7c)) {
            iRam00000024 = iVar5;
            return pbVar4;
          }
          pbVar13 = pbVar4 + 1;
          iRam00000024 = iVar5;
          pbVar4 = (byte *)FUN_0c3bf514(0,pbVar13,pbVar9);
          if (pbVar13 == pbVar4) break;
          do {
            pbVar3 = pbVar4;
            pbVar4 = (byte *)FUN_0c3bf514(0,pbVar3,pbVar9);
          } while (pbVar3 != pbVar4);
          if (pbVar13 == pbVar4) break;
          puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
          if (puVar2 != (undefined4 *)0x0) {
            uVar15 = *(undefined4 *)(iVar5 + 4);
            puVar2[1] = *(undefined4 *)(iVar8 + 4);
            puVar2[2] = uVar15;
            *puVar2 = 0x2cda4ae0;
          }
          *(undefined4 **)(iVar8 + 4) = puVar2;
          *(undefined4 *)(iVar5 + 4) = 0;
          puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
          if (puVar2 != (undefined4 *)0x0) {
            uVar15 = *(undefined4 *)(iRam00000024 + 4);
            *puVar2 = 0x2cda4a94;
            puVar2[1] = uVar15;
          }
          *(undefined4 **)(iVar5 + 4) = puVar2;
          *(undefined4 *)(iRam00000024 + 4) = 0;
          puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
          if (puVar2 != (undefined4 *)0x0) {
            puVar2[1] = *(undefined4 *)(iVar5 + 4);
            *puVar2 = 0x2cda4af8;
          }
          *(undefined4 **)(iRam00000024 + 4) = puVar2;
          iVar5 = *(int *)(iVar5 + 4);
        }
      }
    }
    uVar17 = FUN_0ca47fd4();
    iVar12 = (int)((ulonglong)uVar17 >> 0x20);
    iVar8 = (int)uVar17;
    iVar14 = *(int *)(iVar8 + 0x24);
    iVar5 = func_0x0c596668(iVar12,10,0x6a6b6060 - iVar12);
    if (iVar5 == 0) {
      if (iVar12 != 0x6a6b6060) {
        FUN_0c3bf7c4(iVar8,iVar12,0x6a6b6060);
        return (byte *)0x6a6b6060;
      }
      iVar5 = 0x6a6b6060;
    }
    else if (iVar12 != iVar5) {
      FUN_0c3bf7c4(iVar8,iVar12,iVar5);
      goto LAB_0c3bf8d6;
    }
    puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
    iVar12 = *(int *)(iVar8 + 0x24);
    if (puVar2 != (undefined4 *)0x0) {
      uVar15 = *(undefined4 *)(iVar12 + 4);
      *puVar2 = 0x2cda4a94;
      puVar2[1] = uVar15;
    }
    *(undefined4 **)(iVar12 + 4) = puVar2;
    *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(*(int *)(iVar8 + 0x24) + 4);
LAB_0c3bf8d6:
    if ((iVar5 != 0x6a6b6060) && (iVar5 = iVar5 + 1, iVar5 != 0x6a6b6060)) {
      iVar12 = *(int *)(iVar8 + 0x24);
      do {
        iVar6 = func_0x0c596668(iVar5,10,0x6a6b6060 - iVar5);
        if (iVar6 == 0) {
          iVar6 = 0x6a6b6060;
        }
        if (iVar6 == iVar5) {
          puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
          iVar5 = *(int *)(iVar8 + 0x24);
          if (puVar2 != (undefined4 *)0x0) {
            uVar15 = *(undefined4 *)(iVar5 + 4);
            *puVar2 = 0x2cda4a94;
            puVar2[1] = uVar15;
          }
          *(undefined4 **)(iVar5 + 4) = puVar2;
          *(undefined4 *)(iVar8 + 0x24) = *(undefined4 *)(*(int *)(iVar8 + 0x24) + 4);
        }
        else {
          FUN_0c3bf7c4(iVar8,iVar5,iVar6);
        }
        puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
        if (puVar2 != (undefined4 *)0x0) {
          uVar15 = *(undefined4 *)(iVar12 + 4);
          puVar2[1] = *(undefined4 *)(iVar14 + 4);
          puVar2[2] = uVar15;
          *puVar2 = 0x2cda4ae0;
        }
        *(undefined4 **)(iVar14 + 4) = puVar2;
        *(undefined4 *)(iVar12 + 4) = 0;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puVar2 != (undefined4 *)0x0) {
          uVar15 = *(undefined4 *)(*(int *)(iVar8 + 0x24) + 4);
          *puVar2 = 0x2cda4a94;
          puVar2[1] = uVar15;
        }
        *(undefined4 **)(iVar12 + 4) = puVar2;
        *(undefined4 *)(*(int *)(iVar8 + 0x24) + 4) = 0;
        puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
        if (puVar2 != (undefined4 *)0x0) {
          uVar15 = *(undefined4 *)(iVar12 + 4);
          *puVar2 = 0x2cda4af8;
          puVar2[1] = uVar15;
        }
        *(undefined4 **)(*(int *)(iVar8 + 0x24) + 4) = puVar2;
        iVar12 = *(int *)(iVar12 + 4);
        *(int *)(iVar8 + 0x24) = iVar12;
        if (iVar6 == 0x6a6b6060) {
          return (byte *)0x6a6b6060;
        }
        iVar5 = iVar6 + 1;
      } while (iVar5 != 0x6a6b6060);
    }
    return (byte *)0x6a6b6060;
  }
  if (uVar7 < 0x24) {
LAB_0c3bf5ca:
    FUN_0c3bc9c0(param_1);
LAB_0c3bf5d2:
    pbVar13 = param_2 + 1;
    if (param_2 != pbVar13) goto LAB_0c3bf5d8;
    uVar7 = (uint)*param_2;
    if (uVar7 == 0x5c) goto LAB_0c3bf658;
  }
  else {
    pbVar9 = (byte *)(uVar7 - 0x24 & 0xff);
    pbVar13 = param_2;
    if ((1 << (int)pbVar9 & 0x4d1U) == 0) {
      if (uVar7 != 0x29) goto LAB_0c3bf5ca;
      if (*(int *)(param_1 + 0x18) != 0) goto LAB_0c3bf55a;
      FUN_0c3bc9c0();
      goto LAB_0c3bf5d2;
    }
  }
LAB_0c3bf68a:
  if (uVar7 != 0x2e) goto LAB_0c3bf55a;
  puVar2 = (undefined4 *)FUN_0c9c1e5c(8);
  iVar8 = *(int *)(param_1 + 0x24);
  if (puVar2 != (undefined4 *)0x0) {
    uVar10 = *(undefined4 *)(iVar8 + 4);
    *puVar2 = 0x2cda4be8;
    puVar2[1] = uVar10;
  }
  *(undefined4 **)(iVar8 + 4) = puVar2;
  pbVar13 = pbVar13 + 1;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
LAB_0c3bf566:
  if (param_2 != pbVar13) goto LAB_0c3bf5d8;
  if (param_3 == param_2) {
    return pbVar13;
  }
  bVar1 = *param_2;
  if (bVar1 == 0x28) {
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
      puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
      if (puVar2 == (undefined4 *)0x0) {
        iVar8 = *(int *)(param_1 + 0x24);
      }
      else {
        iVar8 = *(int *)(param_1 + 0x24);
        iVar5 = *(int *)(param_1 + 0x10) + 1;
        *(int *)(param_1 + 0x10) = iVar5;
        uVar10 = *(undefined4 *)(iVar8 + 4);
        puVar2[2] = iVar5;
        *puVar2 = 0x2cda4b40;
        puVar2[1] = uVar10;
      }
      *(undefined4 **)(iVar8 + 4) = puVar2;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
    uVar10 = *(undefined4 *)(param_1 + 0x10);
    pbVar9 = param_3;
    pbVar13 = (byte *)FUN_0c3bf7c4(param_1,pbVar13 + 1);
    if ((param_3 == pbVar13) || (*pbVar13 != 0x29)) goto LAB_0c3bf7a6;
    if (-1 < (int)((uint)*(ushort *)(param_1 + 0xc) << 0x1e)) {
      puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
      iVar8 = *(int *)(param_1 + 0x24);
      if (puVar2 != (undefined4 *)0x0) {
        uVar11 = *(undefined4 *)(iVar8 + 4);
        puVar2[2] = uVar10;
        *puVar2 = 0x2cda4b58;
        puVar2[1] = uVar11;
      }
      *(undefined4 **)(iVar8 + 4) = puVar2;
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
    }
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -1;
  }
  else {
    if (bVar1 == 0x5e) {
      puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c3bf7a2;
      uVar7 = (uint)*(ushort *)(param_1 + 0xc);
      iVar8 = *(int *)(param_1 + 0x24);
      bVar16 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
      if (bVar16) {
        uVar7 = 0;
      }
      uVar10 = *(undefined4 *)(iVar8 + 4);
      if (!bVar16) {
        uVar7 = (uVar7 << 0x15) >> 0x1f;
      }
      *puVar2 = 0x2cda4b10;
      puVar2[1] = uVar10;
      *(char *)(puVar2 + 2) = (char)uVar7;
    }
    else {
      if (bVar1 != 0x24) {
        return param_2;
      }
      puVar2 = (undefined4 *)FUN_0c9c1e5c(0xc);
      if (puVar2 == (undefined4 *)0x0) {
LAB_0c3bf7a2:
        iVar8 = *(int *)(param_1 + 0x24);
      }
      else {
        uVar7 = (uint)*(ushort *)(param_1 + 0xc);
        iVar8 = *(int *)(param_1 + 0x24);
        bVar16 = (*(ushort *)(param_1 + 0xc) & 0x1f0) != 0;
        if (bVar16) {
          uVar7 = 0;
        }
        uVar10 = *(undefined4 *)(iVar8 + 4);
        if (!bVar16) {
          uVar7 = (uVar7 << 0x15) >> 0x1f;
        }
        *puVar2 = 0x2cda4b28;
        puVar2[1] = uVar10;
        *(char *)(puVar2 + 2) = (char)uVar7;
      }
    }
    *(undefined4 **)(iVar8 + 4) = puVar2;
    *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(*(int *)(param_1 + 0x24) + 4);
  }
  pbVar13 = pbVar13 + 1;
  if (pbVar13 == param_2) {
    return param_2;
  }
LAB_0c3bf5d8:
  pbVar9 = (byte *)FUN_0c3bc10c(param_1,pbVar13,param_3,uVar15);
  return pbVar9;
}


