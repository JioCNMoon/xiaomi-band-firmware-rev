// FUN_0c94ca80 @ 0xc94ca80  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c94ca80(int param_1)

{
  undefined2 uVar1;
  ushort *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  ushort *puVar9;
  uint uVar10;
  uint *puVar11;
  byte bVar12;
  uint *puVar13;
  uint in_r12;
  bool bVar15;
  longlong lVar16;
  undefined4 uVar14;
  
  puVar13 = (uint *)(param_1 + 0xb0);
  uVar8 = *(uint *)(iRam200b8060 + 0x34);
  uVar5 = *puVar13;
  while( true ) {
    bVar15 = uVar5 == 0x7fffffff;
    if ((bVar15) && (bVar15 = (bool)hasExclusiveAccess(puVar13), bVar15)) {
      *puVar13 = uVar8;
    }
    if (((bVar15) || (iVar6 = FUN_0ca67ca8(puVar13), -1 < iVar6)) ||
       ((iVar6 != -4 && (iVar6 != -0x7d)))) break;
    uVar8 = *(uint *)(iRam200b8060 + 0x34);
    uVar5 = *puVar13;
  }
  puVar9 = *(ushort **)(param_1 + 0x40);
  iVar6 = (int)*(short *)(param_1 + 0x48);
  if (iVar6 < (int)(uint)*puVar9) {
    uVar8 = (uint)*(ushort *)(param_1 + 0x44);
    puVar2 = *(ushort **)(*(int *)(puVar9 + 2) + iVar6 * 4);
    uVar5 = (uint)*puVar2;
    if (uVar5 <= uVar8) {
      in_r12 = 0x2cbd6e68;
      FUN_0ca4ef40(3,0,0x2cce7868,0x2ce0d080,0x2cbd6e68,uVar8,uVar5);
      goto LAB_0c94cb4a;
    }
    in_r12 = uVar8;
    if ((1 < *(int *)(param_1 + 0xc0) - 1U) || (*(char *)(param_1 + 0x50) != '\0'))
    goto LAB_0c94cb4a;
    if ((*(int *)(param_1 + 0xc0) == 2) &&
       (*(byte *)(param_1 + 0x1b4) < (byte)puVar2[uVar8 * 0x1e + 0x16])) {
      *(byte *)(param_1 + 0x1b4) = *(byte *)(param_1 + 0x1b4) + 1;
      puVar9 = *(ushort **)(*(int *)(puVar9 + 2) + iVar6 * 4);
      uVar5 = uVar8;
    }
    else {
      uVar5 = uVar8 + 1 & 0xffff;
      *(short *)(param_1 + 0x44) = (short)(uVar8 + 1);
      *(undefined1 *)(param_1 + 0x1b4) = 0;
      puVar9 = *(ushort **)(*(int *)(puVar9 + 2) + iVar6 * 4);
      if (*puVar9 <= uVar5) goto LAB_0c94cb4a;
    }
    in_r12 = uVar5;
    iVar6 = in_r12 * 0x1e;
    FUN_0ca4ef40(6,0,0x2cce7894,0x2ce0d080,0x2cbd6e68,in_r12,
                 *(undefined4 *)(puVar9 + in_r12 * 0x1e + 4));
    uVar8 = FUN_0c94c31c(param_1,puVar9 + iVar6 + 2);
    if ((int)uVar8 < 0) {
      FUN_0ca4ef40(3,0,0x2cce78b8,0x2ce0d080,0x2cbd6e68,*(undefined2 *)(param_1 + 0x44),uVar8);
      goto LAB_0c94cb4a;
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2cce7840,0x2ce0d080,0x2cbd6e68,iVar6,(uint)*puVar9);
LAB_0c94cb4a:
    *(undefined4 *)(param_1 + 0xc0) = 0;
    uVar8 = FUN_0c94c8ec(param_1);
  }
  ExclusiveAccess(puVar13);
  bVar15 = *puVar13 == (*puVar13 & 0x7fffffff);
  if (bVar15) {
    *puVar13 = 0x7fffffff;
    uVar8 = 0;
  }
  if (bVar15 && uVar8 == 0) {
    return uVar8;
  }
  uVar8 = *(uint *)(param_1 + 0xb4) & 4;
  bVar12 = 0;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    uVar14 = getBasePriority();
    bVar12 = (byte)uVar14;
  }
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority(0x80);
  }
  if (uVar8 == 0) {
    uVar5 = *puVar13;
    do {
      if (uVar5 == 0x7fffffff) {
        uVar8 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(puVar13);
      uVar4 = *puVar13;
      bVar15 = uVar4 == uVar5;
      if (bVar15) {
        *puVar13 = uVar5 + 1;
        in_r12 = 0;
      }
      uVar5 = uVar4;
    } while (!bVar15 || in_r12 != 0);
    if (-1 < (int)uVar4) goto LAB_0ca68062;
  }
  else {
    uVar5 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      uVar5 = getCurrentExceptionNumber();
      uVar5 = uVar5 & 0x1f;
    }
    if (uVar5 == 0) {
      uVar5 = *puVar13;
      lVar16 = CONCAT44(uVar5,puVar13);
      *puVar13 = uVar5 | 0x80000000;
      if (uVar5 == 0xffffffff) goto LAB_0ca68030;
    }
    else {
      lVar16 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar13 = (uint *)lVar16;
    uVar5 = (uint)((ulonglong)lVar16 >> 0x20) & 0x7fffffff;
    if (uVar5 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar14 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar5 + 2) = uVar1;
      puVar13 = puRam00000087;
      uVar4 = 0xb;
      uVar10 = 0;
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        uVar10 = getBasePriority();
      }
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar10,uVar8,uVar5,&stack0xffffffe8,uVar14);
        uVar7 = extraout_r1_00;
      }
      else {
        if (puRam0000000f == (uint *)0x0) {
          puRam00000087[2] = uRam0000000b;
        }
        else {
          *puRam0000000f = uRam0000000b;
        }
        if (uRam0000000b == 0) {
          puVar13[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar7 = puVar13[1] & 4;
        puVar11 = puVar13;
        if (uVar7 != 0) {
          puVar11 = (uint *)puVar13[2];
          if (puVar11 != (uint *)0x0) {
LAB_0ca68106:
            bVar15 = (bool)isCurrentModePrivileged();
            if (bVar15) {
              setBasePriority(uVar10 & 0xff);
            }
            return uVar4;
          }
          uVar4 = *puVar13;
          *puVar13 = uVar4 & 0x7fffffff;
          if ((int)uVar4 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar10,uVar8,uVar5,&stack0xffffffe8,uVar14);
          uVar7 = extraout_r1;
        }
        if ((int)*puVar11 < 0) {
          uVar8 = *puVar11;
          *puVar11 = uVar8 + 1;
          bVar15 = (bool)isCurrentModePrivileged();
          if (bVar15) {
            setBasePriority(uVar10 & 0xff);
          }
          return uVar8 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar16) {
      *puVar13 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar11 = (uint *)puVar13[2];
  if (puVar11 != (uint *)0x0) {
    uVar5 = *puVar11;
    if (uVar5 == 0) {
      puVar13[2] = 0;
      puVar13[3] = 0;
    }
    else {
      puVar13[2] = uVar5;
      *(undefined4 *)(uVar5 + 4) = 0;
    }
    *puVar11 = 0;
    puVar11[1] = 0;
    iVar6 = iRam200b8060;
    if (uVar8 != 0) {
      uVar8 = puVar13[2];
      if (uVar8 != 0) {
        uVar8 = 1;
      }
      *puVar13 = puVar11[0xd] | uVar8 << 0x1f;
    }
    FUN_0ca6c034(puVar11 + 0x16);
    puVar11[0x1f] = 0;
    iVar3 = FUN_0ca665ac(puVar11);
    if (iVar3 != 0) {
      FUN_0ca67360(iRam200b8060,iVar6);
    }
  }
LAB_0ca68062:
  uVar8 = 0;
LAB_0ca68064:
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority((uint)bVar12);
  }
  return uVar8;
}


