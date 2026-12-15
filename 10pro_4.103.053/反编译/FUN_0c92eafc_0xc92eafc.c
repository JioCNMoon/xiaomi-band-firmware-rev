// FUN_0c92eafc @ 0xc92eafc  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint FUN_0c92eafc(uint param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  undefined2 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  byte bVar11;
  int in_r12;
  bool bVar13;
  longlong lVar14;
  undefined1 auStack_18 [8];
  undefined4 uVar12;
  
  do {
    bVar13 = uRam200ebbc8 == param_4;
    if (bVar13) {
      bVar13 = (bool)hasExclusiveAccess(0x200ebbc8);
      if (bVar13) {
        uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
      }
      param_1 = (uint)!bVar13;
      bVar13 = param_1 == 0;
    }
    if (!bVar13) goto LAB_0c92eb88;
    do {
      if (((cRam2011ae80 == '\0') || (iRam2011ae84 == 0)) || (cRam2011acd8 == '\0')) {
LAB_0c92eb24:
        ExclusiveAccess(0x200ebbc8);
        bVar13 = uRam200ebbc8 == (uRam200ebbc8 & 0x7fffffff);
        if (bVar13) {
          uRam200ebbc8 = 0x7fffffff;
          param_1 = 0;
        }
        if (bVar13 && param_1 == 0) {
          return param_1;
        }
        puVar3 = (uint *)0x200ebbc8;
        lVar14 = CONCAT44(uRam200ebbc8,0x200ebbc8);
        uVar8 = uRam200ebbcc & 4;
        bVar11 = 0;
        bVar13 = (bool)isCurrentModePrivileged();
        if (bVar13) {
          uVar12 = getBasePriority();
          bVar11 = (byte)uVar12;
        }
        bVar13 = (bool)isCurrentModePrivileged();
        if (bVar13) {
          setBasePriority(0x80);
        }
        uVar7 = uRam200ebbc8;
        if (uVar8 == 0) goto LAB_0ca68074;
        uVar7 = 0;
        bVar13 = (bool)isCurrentModePrivileged();
        if (bVar13) {
          uVar7 = getCurrentExceptionNumber();
          uVar7 = uVar7 & 0x1f;
        }
        if (uVar7 == 0) {
          uVar7 = uRam200ebbc8 | 0x80000000;
          bVar13 = uRam200ebbc8 == 0xffffffff;
          uRam200ebbc8 = uVar7;
          if (bVar13) goto LAB_0ca68030;
        }
        else {
          lVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
        }
        puVar3 = (uint *)lVar14;
        uVar7 = (uint)((ulonglong)lVar14 >> 0x20) & 0x7fffffff;
        if (uVar7 != *(uint *)(iRam200b8060 + 0x34)) {
          uVar12 = 0xca680e9;
          uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
          *(undefined2 *)(uVar7 + 2) = uVar2;
          puVar3 = puRam00000087;
          uVar5 = 0xb;
          uVar9 = 0;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            uVar9 = getBasePriority();
          }
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(0x80);
          }
          if (cRam00000053 != '\x05') goto LAB_0ca68106;
          if (puRam00000087 == (uint *)0x0) {
            FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar9,uVar8,uVar7,auStack_18,uVar12);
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
              puVar3[3] = (uint)puRam0000000f;
            }
            else {
              *(uint **)(uRam0000000b + 4) = puRam0000000f;
            }
            uRam0000000b = 0;
            puRam0000000f = (uint *)0x0;
            uVar6 = puVar3[1] & 4;
            puVar10 = puVar3;
            if (uVar6 != 0) {
              puVar10 = (uint *)puVar3[2];
              if (puVar10 != (uint *)0x0) {
LAB_0ca68106:
                bVar13 = (bool)isCurrentModePrivileged();
                if (bVar13) {
                  setBasePriority(uVar9 & 0xff);
                }
                return uVar5;
              }
              uVar5 = *puVar3;
              *puVar3 = uVar5 & 0x7fffffff;
              if ((int)uVar5 < 0) goto LAB_0ca68106;
              FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar9,uVar8,uVar7,auStack_18,uVar12);
              uVar6 = extraout_r1;
            }
            if ((int)*puVar10 < 0) {
              uVar8 = *puVar10;
              *puVar10 = uVar8 + 1;
              bVar13 = (bool)isCurrentModePrivileged();
              if (bVar13) {
                setBasePriority(uVar9 & 0xff);
              }
              return uVar8 + 1;
            }
          }
          FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar6);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if (lVar14 < 0) goto LAB_0ca68030;
        *puVar3 = 0x7fffffff;
        goto LAB_0ca68062;
      }
      uRam2011acda = 1;
      if (-1 < iRam2011acf0 << 0x1d) {
        if ((int)uRam2011acec < 0) {
          param_1 = FUN_0ca67ffc(0x2011acec);
        }
        else if (uRam2011acec != 0x7fffffff) {
          ExclusiveAccess(0x2011acec);
          param_1 = uRam2011acec;
          uRam2011acec = uRam2011acec + 1;
        }
        goto LAB_0c92eb24;
      }
      FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c92eb88:
      uVar8 = FUN_0ca67ca8(0x200ebbc8);
      param_1 = uVar8;
    } while ((-1 < (int)uVar8) || ((param_1 = uVar8 + 4, param_1 != 0 && (uVar8 != 0xffffff83))));
    param_4 = 0x7fffffff;
  } while( true );
  while( true ) {
    ExclusiveAccess(0x200ebbc8);
    bVar13 = uRam200ebbc8 == uVar7;
    if (bVar13) {
      in_r12 = 0;
      uRam200ebbc8 = uVar7 + 1;
    }
    uVar7 = uVar5;
    if (bVar13 && in_r12 == 0) break;
LAB_0ca68074:
    uVar5 = uRam200ebbc8;
    if (uVar7 == 0x7fffffff) {
      uVar8 = 0xffffffb5;
      goto LAB_0ca68064;
    }
  }
  if ((int)uVar5 < 0) {
LAB_0ca68030:
    puVar10 = (uint *)puVar3[2];
    if (puVar10 != (uint *)0x0) {
      uVar7 = *puVar10;
      if (uVar7 == 0) {
        puVar3[2] = 0;
        puVar3[3] = 0;
      }
      else {
        puVar3[2] = uVar7;
        *(undefined4 *)(uVar7 + 4) = 0;
      }
      *puVar10 = 0;
      puVar10[1] = 0;
      iVar1 = iRam200b8060;
      if (uVar8 != 0) {
        uVar8 = puVar3[2];
        if (uVar8 != 0) {
          uVar8 = 1;
        }
        *puVar3 = puVar10[0xd] | uVar8 << 0x1f;
      }
      FUN_0ca6c034(puVar10 + 0x16);
      puVar10[0x1f] = 0;
      iVar4 = FUN_0ca665ac(puVar10);
      if (iVar4 != 0) {
        FUN_0ca67360(iRam200b8060,iVar1);
      }
    }
  }
LAB_0ca68062:
  uVar8 = 0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar11);
  }
  return uVar8;
}


