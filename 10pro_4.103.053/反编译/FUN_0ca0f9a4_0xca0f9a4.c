// FUN_0ca0f9a4 @ 0xca0f9a4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca0f9a4(void)

{
  bool bVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  byte bVar12;
  int in_r12;
  bool bVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined4 uVar13;
  
  uVar3 = 0x200ee574;
  uVar9 = *(uint *)(iRam200b8060 + 0x34);
  bVar14 = uRam200ee574 == 0x7fffffff;
  while( true ) {
    if (bVar14) {
      bVar14 = (bool)hasExclusiveAccess(0x200ee574);
      if (bVar14) {
        uRam200ee574 = uVar9;
      }
      uVar3 = (uint)!bVar14;
      bVar14 = uVar3 == 0;
    }
    if (((bVar14) || (uVar9 = FUN_0ca67ca8(0x200ee574), uVar3 = uVar9, -1 < (int)uVar9)) ||
       ((uVar3 = uVar9 + 4, uVar3 != 0 && (uVar9 != 0xffffff83)))) break;
    uVar9 = *(uint *)(iRam200b8060 + 0x34);
    bVar14 = uRam200ee574 == 0x7fffffff;
  }
  uVar16 = CONCAT44(iRam200ee594,uVar3);
  iVar8 = iRam200ee59c;
  if (iRam200ee594 == *(int *)(iRam200b8060 + 0x34)) {
LAB_0ca6846a:
    iRam200ee59c = iVar8 + 1;
  }
  else {
    while( true ) {
      iVar8 = (int)((ulonglong)uVar16 >> 0x20);
      uVar3 = (uint)uVar16;
      if (iRam200ee59c < 1) break;
      iRam200ee598 = iRam200ee598 + 1;
      ExclusiveAccess(0x200ee574);
      bVar14 = uRam200ee574 != (uRam200ee574 & 0x7fffffff);
      if (!bVar14) {
        uRam200ee574 = 0x7fffffff;
        iVar8 = 0;
      }
      if (bVar14 || iVar8 != 0) {
        FUN_0ca67ffc(0x200ee574);
      }
      iVar8 = iRam200ee584;
      if (iRam200ee588 << 0x1d < 0) {
        uVar3 = FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
        goto LAB_0ca6846a;
      }
      if (iRam200ee584 < 1) {
LAB_0ca68456:
        uVar16 = FUN_0ca67ca8(0x200ee584);
      }
      else {
        bVar14 = (bool)hasExclusiveAccess(0x200ee584);
        if (bVar14) {
          iRam200ee584 = iRam200ee584 + -1;
        }
        uVar16 = CONCAT44(iVar8,(uint)!bVar14);
        if (!bVar14 != 0) goto LAB_0ca68456;
      }
      uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
      uVar9 = (uint)uVar16;
      bVar14 = uRam200ee574 == 0x7fffffff;
      if (bVar14) {
        bVar1 = (bool)hasExclusiveAccess(0x200ee574);
        uVar3 = 1;
        if (bVar1) {
          uVar3 = 0;
          uRam200ee574 = *(uint *)(iRam200b8060 + 0x34);
        }
      }
      if (bVar14) {
        bVar14 = uVar3 == 0;
      }
      while (uVar16 = CONCAT44(uVar3,uVar9), !bVar14) {
        uVar16 = FUN_0ca67ca8(0x200ee574);
        uVar3 = uRam200ee574;
        uVar9 = (uint)uVar16;
        if ((-1 < (int)uVar9) || ((uVar9 != 0xfffffffc && (uVar9 != 0xffffff83)))) break;
        bVar14 = uRam200ee574 == 0x7fffffff;
        if (bVar14) {
          bVar14 = (bool)hasExclusiveAccess(0x200ee574);
          if (bVar14) {
            uRam200ee574 = *(uint *)(iRam200b8060 + 0x34);
          }
          uVar9 = (uint)!bVar14;
          bVar14 = uVar9 == 0;
        }
      }
      iRam200ee598 = iRam200ee598 + -1;
    }
    iRam200ee5a0 = iRam200ee5a0 + 1;
  }
  ExclusiveAccess(0x200ee574);
  bVar14 = uRam200ee574 == (uRam200ee574 & 0x7fffffff);
  if (bVar14) {
    uRam200ee574 = 0x7fffffff;
    uVar3 = 0;
  }
  lVar15 = CONCAT44(uRam200ee574,0x200ee574);
  if (bVar14 && uVar3 == 0) {
    return uVar3;
  }
  puVar6 = (uint *)0x200ee574;
  uVar3 = uRam200ee578 & 4;
  bVar12 = 0;
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    uVar13 = getBasePriority();
    bVar12 = (byte)uVar13;
  }
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority(0x80);
  }
  uVar9 = uRam200ee574;
  if (uVar3 == 0) {
    do {
      uVar5 = uRam200ee574;
      if (uVar9 == 0x7fffffff) {
        uVar3 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee574);
      bVar14 = uRam200ee574 != uVar9;
      if (!bVar14) {
        in_r12 = 0;
        uRam200ee574 = uVar9 + 1;
      }
      uVar9 = uVar5;
    } while (bVar14 || in_r12 != 0);
    if (-1 < (int)uVar5) goto LAB_0ca68062;
  }
  else {
    uVar9 = 0;
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      uVar9 = getCurrentExceptionNumber();
      uVar9 = uVar9 & 0x1f;
    }
    if (uVar9 == 0) {
      uVar9 = uRam200ee574 | 0x80000000;
      bVar14 = uRam200ee574 == 0xffffffff;
      puVar6 = (uint *)0x200ee574;
      uRam200ee574 = uVar9;
      if (bVar14) goto LAB_0ca68030;
    }
    else {
      lVar15 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar6 = (uint *)lVar15;
    uVar9 = (uint)((ulonglong)lVar15 >> 0x20) & 0x7fffffff;
    if (uVar9 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar13 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar9 + 2) = uVar2;
      puVar6 = puRam00000087;
      uVar5 = 0xb;
      uVar10 = 0;
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        uVar10 = getBasePriority();
      }
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar10,uVar3,uVar9,&stack0xffffffe8,uVar13);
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
          puVar6[3] = (uint)puRam0000000f;
        }
        else {
          *(uint **)(uRam0000000b + 4) = puRam0000000f;
        }
        uRam0000000b = 0;
        puRam0000000f = (uint *)0x0;
        uVar7 = puVar6[1] & 4;
        puVar11 = puVar6;
        if (uVar7 != 0) {
          puVar11 = (uint *)puVar6[2];
          if (puVar11 != (uint *)0x0) {
LAB_0ca68106:
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              setBasePriority(uVar10 & 0xff);
            }
            return uVar5;
          }
          uVar5 = *puVar6;
          *puVar6 = uVar5 & 0x7fffffff;
          if ((int)uVar5 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar10,uVar3,uVar9,&stack0xffffffe8,uVar13);
          uVar7 = extraout_r1;
        }
        if ((int)*puVar11 < 0) {
          uVar3 = *puVar11;
          *puVar11 = uVar3 + 1;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            setBasePriority(uVar10 & 0xff);
          }
          return uVar3 + 1;
        }
      }
      FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (-1 < lVar15) {
      *puVar6 = 0x7fffffff;
      goto LAB_0ca68062;
    }
  }
LAB_0ca68030:
  puVar11 = (uint *)puVar6[2];
  if (puVar11 != (uint *)0x0) {
    uVar9 = *puVar11;
    if (uVar9 == 0) {
      puVar6[2] = 0;
      puVar6[3] = 0;
    }
    else {
      puVar6[2] = uVar9;
      *(undefined4 *)(uVar9 + 4) = 0;
    }
    *puVar11 = 0;
    puVar11[1] = 0;
    iVar8 = iRam200b8060;
    if (uVar3 != 0) {
      uVar3 = puVar6[2];
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      *puVar6 = puVar11[0xd] | uVar3 << 0x1f;
    }
    FUN_0ca6c034(puVar11 + 0x16);
    puVar11[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar11);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar8);
    }
  }
LAB_0ca68062:
  uVar3 = 0;
LAB_0ca68064:
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority((uint)bVar12);
  }
  return uVar3;
}


