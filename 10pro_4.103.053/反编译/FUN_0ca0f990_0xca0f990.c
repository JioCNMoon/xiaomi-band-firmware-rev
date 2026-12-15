// FUN_0ca0f990 @ 0xca0f990  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca0f990(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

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
  uint *puVar10;
  byte bVar11;
  uint uVar13;
  int in_r12;
  bool bVar14;
  longlong lVar15;
  undefined8 uVar16;
  undefined4 uVar12;
  
  uVar3 = 0x200ee574;
  uVar13 = *(uint *)(iRam200b8060 + 0x34);
  bVar14 = uRam200ee574 == 0x7fffffff;
  if (bVar14) {
    bVar1 = (bool)hasExclusiveAccess(0x200ee574);
    param_2 = 1;
    if (bVar1) {
      param_2 = 0;
      uRam200ee574 = uVar13;
    }
  }
  if (bVar14) {
    bVar14 = param_2 == 0;
  }
  while (uVar16 = CONCAT44(param_2,uVar3), !bVar14) {
    uVar16 = FUN_0ca67ca8(0x200ee574);
    param_2 = uRam200ee574;
    iVar8 = (int)uVar16;
    if (-1 < iVar8) break;
    uVar3 = iVar8 + 4;
    uVar16 = CONCAT44((int)((ulonglong)uVar16 >> 0x20),uVar3);
    if ((uVar3 != 0) && (iVar8 != -0x7d)) break;
    bVar14 = uRam200ee574 == 0x7fffffff;
    if (bVar14) {
      bVar14 = (bool)hasExclusiveAccess(0x200ee574);
      if (bVar14) {
        uRam200ee574 = *(uint *)(iRam200b8060 + 0x34);
      }
      uVar3 = (uint)!bVar14;
      bVar14 = uVar3 == 0;
    }
  }
  do {
    iVar8 = (int)((ulonglong)uVar16 >> 0x20);
    uVar3 = (uint)uVar16;
    if ((iRam200ee5a0 < 1) && ((iVar4 = iRam200ee59c, iRam200ee59c < 1 || (uRam200ee594 == uVar13)))
       ) goto LAB_0ca686d2;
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
    if (iRam200ee588 << 0x1d < 0) break;
    if (iRam200ee584 < 1) {
LAB_0ca686be:
      uVar16 = FUN_0ca67ca8(0x200ee584);
    }
    else {
      bVar14 = (bool)hasExclusiveAccess(0x200ee584);
      if (bVar14) {
        iRam200ee584 = iRam200ee584 + -1;
      }
      uVar16 = CONCAT44(iVar8,(uint)!bVar14);
      if (!bVar14 != 0) goto LAB_0ca686be;
    }
    uVar3 = (uint)((ulonglong)uVar16 >> 0x20);
    uVar5 = (uint)uVar16;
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
    while (uVar16 = CONCAT44(uVar3,uVar5), !bVar14) {
      uVar16 = FUN_0ca67ca8(0x200ee574);
      uVar3 = uRam200ee574;
      uVar5 = (uint)uVar16;
      if ((-1 < (int)uVar5) || ((uVar5 != 0xfffffffc && (uVar5 != 0xffffff83)))) break;
      bVar14 = uRam200ee574 == 0x7fffffff;
      if (bVar14) {
        bVar14 = (bool)hasExclusiveAccess(0x200ee574);
        if (bVar14) {
          uRam200ee574 = *(uint *)(iRam200b8060 + 0x34);
        }
        uVar5 = (uint)!bVar14;
        bVar14 = uVar5 == 0;
      }
    }
    iRam200ee598 = iRam200ee598 + -1;
  } while( true );
  iVar4 = iRam200ee584;
  uVar3 = FUN_0ca3dfe4(0x2ccdfc00,0x274,0,iRam200ee584,param_4);
LAB_0ca686d2:
  iRam200ee59c = iVar4 + 1;
  uRam200ee594 = uVar13;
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
  bVar11 = 0;
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    uVar12 = getBasePriority();
    bVar11 = (byte)uVar12;
  }
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority(0x80);
  }
  uVar5 = uRam200ee574;
  if (uVar3 == 0) {
    do {
      uVar13 = uRam200ee574;
      if (uVar5 == 0x7fffffff) {
        uVar3 = 0xffffffb5;
        goto LAB_0ca68064;
      }
      ExclusiveAccess(0x200ee574);
      bVar14 = uRam200ee574 != uVar5;
      if (!bVar14) {
        in_r12 = 0;
        uRam200ee574 = uVar5 + 1;
      }
      uVar5 = uVar13;
    } while (bVar14 || in_r12 != 0);
    if (-1 < (int)uVar13) goto LAB_0ca68062;
  }
  else {
    uVar13 = 0;
    bVar14 = (bool)isCurrentModePrivileged();
    if (bVar14) {
      uVar13 = getCurrentExceptionNumber();
      uVar13 = uVar13 & 0x1f;
    }
    if (uVar13 == 0) {
      uVar13 = uRam200ee574 | 0x80000000;
      bVar14 = uRam200ee574 == 0xffffffff;
      puVar6 = (uint *)0x200ee574;
      uRam200ee574 = uVar13;
      if (bVar14) goto LAB_0ca68030;
    }
    else {
      lVar15 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
    }
    puVar6 = (uint *)lVar15;
    uVar13 = (uint)((ulonglong)lVar15 >> 0x20) & 0x7fffffff;
    if (uVar13 != *(uint *)(iRam200b8060 + 0x34)) {
      uVar12 = 0xca680e9;
      uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
      *(undefined2 *)(uVar13 + 2) = uVar2;
      puVar6 = puRam00000087;
      uVar5 = 0xb;
      uVar9 = 0;
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        uVar9 = getBasePriority();
      }
      bVar14 = (bool)isCurrentModePrivileged();
      if (bVar14) {
        setBasePriority(0x80);
      }
      if (cRam00000053 != '\x05') goto LAB_0ca68106;
      if (puRam00000087 == (uint *)0x0) {
        FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar3,uVar13,&stack0xffffffe8,uVar12);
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
        puVar10 = puVar6;
        if (uVar7 != 0) {
          puVar10 = (uint *)puVar6[2];
          if (puVar10 != (uint *)0x0) {
LAB_0ca68106:
            bVar14 = (bool)isCurrentModePrivileged();
            if (bVar14) {
              setBasePriority(uVar9 & 0xff);
            }
            return uVar5;
          }
          uVar5 = *puVar6;
          *puVar6 = uVar5 & 0x7fffffff;
          if ((int)uVar5 < 0) goto LAB_0ca68106;
          FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar3,uVar13,&stack0xffffffe8,uVar12);
          uVar7 = extraout_r1;
        }
        if ((int)*puVar10 < 0) {
          uVar3 = *puVar10;
          *puVar10 = uVar3 + 1;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            setBasePriority(uVar9 & 0xff);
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
  puVar10 = (uint *)puVar6[2];
  if (puVar10 != (uint *)0x0) {
    uVar13 = *puVar10;
    if (uVar13 == 0) {
      puVar6[2] = 0;
      puVar6[3] = 0;
    }
    else {
      puVar6[2] = uVar13;
      *(undefined4 *)(uVar13 + 4) = 0;
    }
    *puVar10 = 0;
    puVar10[1] = 0;
    iVar8 = iRam200b8060;
    if (uVar3 != 0) {
      uVar3 = puVar6[2];
      if (uVar3 != 0) {
        uVar3 = 1;
      }
      *puVar6 = puVar10[0xd] | uVar3 << 0x1f;
    }
    FUN_0ca6c034(puVar10 + 0x16);
    puVar10[0x1f] = 0;
    iVar4 = FUN_0ca665ac(puVar10);
    if (iVar4 != 0) {
      FUN_0ca67360(iRam200b8060,iVar8);
    }
  }
LAB_0ca68062:
  uVar3 = 0;
LAB_0ca68064:
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority((uint)bVar11);
  }
  return uVar3;
}


