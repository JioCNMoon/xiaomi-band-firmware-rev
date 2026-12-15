// FUN_0ca3d9e4 @ 0xca3d9e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0ca3d9e4(int param_1)

{
  undefined2 uVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  int *piVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  uint *puVar12;
  byte bVar13;
  int in_r12;
  bool bVar15;
  longlong lVar16;
  undefined1 auStack_18 [4];
  undefined4 uVar14;
  
  FUN_0ca2cf70();
  iVar3 = FUN_0ca2d03c(param_1,0xf0,0);
  if ((((-1 < iVar3) && (param_1 != 0)) && (iVar3 = *(int *)(param_1 + 0xdc), iVar3 != 0)) &&
     (*(int *)(iVar3 + 0x78) == 3)) {
    *(uint *)(param_1 + 0xec) = *(uint *)(param_1 + 0xec) & 0xfff00000;
    piVar9 = (int *)(iVar3 + 0x80);
    piVar7 = (int *)*piVar9;
    bVar15 = piVar7 == piVar9;
    if (bVar15) {
      piVar9 = (int *)0x0;
    }
    else {
      piVar7 = piVar7 + -8;
    }
    if (bVar15) {
      *(int **)(param_1 + 0xe0) = piVar9;
    }
    if (!bVar15) {
      *(int **)(param_1 + 0xe0) = piVar7;
    }
  }
  puVar2 = (uint *)0x200ee67c;
  ExclusiveAccess(0x200ee67c);
  bVar15 = uRam200ee67c == (uRam200ee67c & 0x7fffffff);
  if (bVar15) {
    uRam200ee67c = 0x7fffffff;
    in_r12 = 0;
  }
  lVar16 = CONCAT44(uRam200ee67c,0x200ee67c);
  if (bVar15 && in_r12 == 0) {
    return puVar2;
  }
  uVar10 = uRam200ee680 & 4;
  bVar13 = 0;
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    uVar14 = getBasePriority();
    bVar13 = (byte)uVar14;
  }
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority(0x80);
  }
  uVar8 = uRam200ee67c;
  if (uVar10 == 0) {
    do {
      uVar11 = uRam200ee67c;
      if (uVar8 == 0x7fffffff) {
        puVar2 = (uint *)0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee67c);
      bVar15 = uRam200ee67c != uVar8;
      if (!bVar15) {
        in_r12 = 0;
        uRam200ee67c = uVar8 + 1;
      }
      uVar8 = uVar11;
    } while (bVar15 || in_r12 != 0);
    if (-1 < (int)uVar11) goto LAB_0ca68062;
  }
  else {
    uVar8 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      uVar8 = getCurrentExceptionNumber();
      uVar8 = uVar8 & 0x1f;
    }
    if (uVar8 == 0) {
      uVar8 = uRam200ee67c | 0x80000000;
      bVar15 = uRam200ee67c == 0xffffffff;
      uRam200ee67c = uVar8;
      if (bVar15) goto LAB_0ca68030;
    }
    else {
      lVar16 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar2 = (uint *)lVar16;
    uVar8 = (uint)((ulonglong)lVar16 >> 0x20) & 0x7fffffff;
    if (uVar8 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar14 = 0xca680e9;
      uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar8 + 2) = uVar1;
      puVar2 = puRam00000087;
      puVar12 = (uint *)0xb;
      uVar11 = 0;
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        uVar11 = getBasePriority();
      }
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar11,uVar10,uVar8,auStack_18,uVar14);
        uVar5 = extraout_r1_00;
      }
      else {
        if (puRam0000000f == (uint *)0x0) {
          puRam00000087[2] = uRam0000000b;
        }
        else {
          *puRam0000000f = uRam0000000b;
        }
        if (uRam0000000b == 0) {
          puVar2[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar5 = puVar2[1] & 4;
        puVar6 = puVar2;
        if (uVar5 != 0) {
          puVar6 = (uint *)puVar2[2];
          if (puVar6 != (uint *)0x0) {
LAB_0ca68106:
            bVar15 = (bool)isCurrentModePrivileged();
            if (bVar15) {
              setBasePriority(uVar11 & 0xff);
            }
            return puVar12;
          }
          puVar12 = (uint *)*puVar2;
          *puVar2 = (uint)puVar12 & 0x7fffffff;
          if ((int)puVar12 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar11,uVar10,uVar8,auStack_18,uVar14);
          uVar5 = extraout_r1;
        }
        if ((int)*puVar6 < 0) {
          uVar10 = *puVar6;
          *puVar6 = uVar10 + 1;
          bVar15 = (bool)isCurrentModePrivileged();
          if (bVar15) {
            setBasePriority(uVar11 & 0xff);
          }
          return (uint *)(uVar10 + 1);
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar5);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar16) {
      *puVar2 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar12 = (uint *)puVar2[2];
  if (puVar12 != (uint *)0x0) {
    uVar8 = *puVar12;
    if (uVar8 == 0) {
      puVar2[2] = 0;
      puVar2[3] = 0;
    }
    else {
      puVar2[2] = uVar8;
      *(undefined4 *)(uVar8 + 4) = 0;
    }
    *puVar12 = 0;
    puVar12[1] = 0;
    iVar3 = iRam200b8060;
    if (uVar10 != 0) {
      uVar10 = puVar2[2];
      if (uVar10 != 0) {
        uVar10 = 1;
      }
      *puVar2 = puVar12[0xd] | uVar10 << 0x1f;
    }
    FUN_0ca6c034(puVar12 + 0x16);
    puVar12[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar12);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar3);
    }
  }
LAB_0ca68062:
  puVar2 = (uint *)0x0;
LAB_0ca68064:
  bVar15 = (bool)isCurrentModePrivileged();
  if (bVar15) {
    setBasePriority((uint)bVar13);
  }
  return puVar2;
}


