// FUN_0ca0f9b8 @ 0xca0f9b8  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0ca0f9b8(void)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  byte bVar10;
  int iVar12;
  int *piVar13;
  int in_r12;
  bool bVar14;
  longlong lVar15;
  undefined4 uVar11;
  
  uVar2 = 0x200ee574;
  piVar13 = (int *)0x200b8060;
  uVar7 = *(uint *)(iRam200b8060 + 0x34);
  bVar14 = uRam200ee574 == 0x7fffffff;
  do {
    if (bVar14) {
      bVar14 = (bool)hasExclusiveAccess(0x200ee574);
      if (bVar14) {
        uRam200ee574 = uVar7;
      }
      uVar2 = (uint)!bVar14;
      bVar14 = uVar2 == 0;
    }
    if (!bVar14) goto LAB_0ca6882e;
    do {
      if (iRam200ee59c < 1) {
LAB_0ca68816:
        FUN_0ca3dfe4(0x2ccff470,0x114,0);
      }
      else if (iRam200ee594 == *(int *)(*piVar13 + 0x34)) {
        iRam200ee59c = iRam200ee59c + -1;
        if ((iRam200ee59c == 0) && (iRam200ee594 = -1, 0 < iRam200ee598)) {
          piVar13 = (int *)0x200ee584;
          iVar12 = 0;
          iVar3 = iRam200ee598;
          while (-1 < iRam200ee588 << 0x1d) {
            if (iRam200ee584 < 0) {
              uVar2 = FUN_0ca67ffc(0x200ee584);
              iVar3 = iRam200ee598;
            }
            else if (iRam200ee584 != 0x7fffffff) {
              iRam200ee584 = iRam200ee584 + 1;
              ExclusiveAccess(0x200ee584);
              uVar2 = 0;
              iVar3 = iRam200ee598;
            }
            iVar12 = iVar12 + 1;
            if (iVar3 <= iVar12) goto LAB_0ca687a4;
          }
          FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
          goto LAB_0ca68816;
        }
LAB_0ca687a4:
        ExclusiveAccess(0x200ee574);
        bVar14 = uRam200ee574 == (uRam200ee574 & 0x7fffffff);
        if (bVar14) {
          uRam200ee574 = 0x7fffffff;
          uVar2 = 0;
        }
        lVar15 = CONCAT44(uRam200ee574,0x200ee574);
        if (bVar14 && uVar2 == 0) {
          return uVar2;
        }
        puVar5 = (uint *)0x200ee574;
        uVar2 = uRam200ee578 & 4;
        bVar10 = 0;
        bVar14 = (bool)isCurrentModePrivileged();
        if (bVar14) {
          uVar11 = getBasePriority();
          bVar10 = (byte)uVar11;
        }
        bVar14 = (bool)isCurrentModePrivileged();
        if (bVar14) {
          setBasePriority(0x80);
        }
        uVar7 = uRam200ee574;
        if (uVar2 == 0) goto LAB_0ca68074;
        uVar7 = 0;
        bVar14 = (bool)isCurrentModePrivileged();
        if (bVar14) {
          uVar7 = getCurrentExceptionNumber();
          uVar7 = uVar7 & 0x1f;
        }
        if (uVar7 == 0) {
          uVar7 = uRam200ee574 | 0x80000000;
          bVar14 = uRam200ee574 == 0xffffffff;
          puVar5 = (uint *)0x200ee574;
          uRam200ee574 = uVar7;
          if (bVar14) goto LAB_0ca68030;
        }
        else {
          lVar15 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
        }
        puVar5 = (uint *)lVar15;
        uVar7 = (uint)((ulonglong)lVar15 >> 0x20) & 0x7fffffff;
        if (uVar7 != *(uint *)(iRam200b8060 + 0x34)) {
          uVar11 = 0xca680e9;
          uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
          *(undefined2 *)(uVar7 + 2) = uVar1;
          puVar5 = puRam00000087;
          uVar4 = 0xb;
          uVar8 = 0;
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            uVar8 = getBasePriority();
          }
          bVar14 = (bool)isCurrentModePrivileged();
          if (bVar14) {
            setBasePriority(0x80);
          }
          if (cRam00000053 != '\x05') goto LAB_0ca68106;
          if (puRam00000087 == (uint *)0x0) {
            FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar8,uVar2,uVar7,&stack0xffffffe8,uVar11);
            uVar6 = extraout_r1_00;
          }
          else {
            if (puRam0000000f == (uint *)0x0) {
              puRam00000087[2] = uRam0000000b;
            }
            else {
              *puRam0000000f = uRam0000000b;
            }
            if (uRam0000000b == 0) {
              puVar5[3] = (uint)puRam0000000f;
            }
            else {
              *(uint **)(uRam0000000b + 4) = puRam0000000f;
            }
            uRam0000000b = 0;
            puRam0000000f = (uint *)0x0;
            uVar6 = puVar5[1] & 4;
            puVar9 = puVar5;
            if (uVar6 != 0) {
              puVar9 = (uint *)puVar5[2];
              if (puVar9 != (uint *)0x0) {
LAB_0ca68106:
                bVar14 = (bool)isCurrentModePrivileged();
                if (bVar14) {
                  setBasePriority(uVar8 & 0xff);
                }
                return uVar4;
              }
              uVar4 = *puVar5;
              *puVar5 = uVar4 & 0x7fffffff;
              if ((int)uVar4 < 0) goto LAB_0ca68106;
              FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar8,uVar2,uVar7,&stack0xffffffe8,uVar11);
              uVar6 = extraout_r1;
            }
            if ((int)*puVar9 < 0) {
              uVar2 = *puVar9;
              *puVar9 = uVar2 + 1;
              bVar14 = (bool)isCurrentModePrivileged();
              if (bVar14) {
                setBasePriority(uVar8 & 0xff);
              }
              return uVar2 + 1;
            }
          }
          FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar6);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (lVar15 < 0) goto LAB_0ca68030;
        *puVar5 = 0x7fffffff;
        goto LAB_0ca68062;
      }
      FUN_0ca3dfe4(0x2ccff470,0x115,0);
LAB_0ca6882e:
      uVar7 = FUN_0ca67ca8(0x200ee574);
      uVar2 = uVar7;
    } while ((-1 < (int)uVar7) || ((uVar2 = uVar7 + 4, uVar2 != 0 && (uVar7 != 0xffffff83))));
    uVar7 = *(uint *)(*piVar13 + 0x34);
    bVar14 = uRam200ee574 == 0x7fffffff;
  } while( true );
  while( true ) {
    ExclusiveAccess(0x200ee574);
    bVar14 = uRam200ee574 == uVar7;
    if (bVar14) {
      in_r12 = 0;
      uRam200ee574 = uVar7 + 1;
    }
    uVar7 = uVar4;
    if (bVar14 && in_r12 == 0) break;
LAB_0ca68074:
    uVar4 = uRam200ee574;
    if (uVar7 == 0x7fffffff) {
      uVar2 = 0xffffffb5;
      goto LAB_0ca68064;
    }
  }
  if ((int)uVar4 < 0) {
LAB_0ca68030:
    puVar9 = (uint *)puVar5[2];
    if (puVar9 != (uint *)0x0) {
      uVar7 = *puVar9;
      if (uVar7 == 0) {
        puVar5[2] = 0;
        puVar5[3] = 0;
      }
      else {
        puVar5[2] = uVar7;
        *(undefined4 *)(uVar7 + 4) = 0;
      }
      *puVar9 = 0;
      puVar9[1] = 0;
      iVar12 = iRam200b8060;
      if (uVar2 != 0) {
        uVar2 = puVar5[2];
        if (uVar2 != 0) {
          uVar2 = 1;
        }
        *puVar5 = puVar9[0xd] | uVar2 << 0x1f;
      }
      FUN_0ca6c034(puVar9 + 0x16);
      puVar9[0x1f] = 0;
      iVar3 = FUN_0ca665ac(puVar9);
      if (iVar3 != 0) {
        FUN_0ca67360(iRam200b8060,iVar12);
      }
    }
  }
LAB_0ca68062:
  uVar2 = 0;
LAB_0ca68064:
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority((uint)bVar10);
  }
  return uVar2;
}


