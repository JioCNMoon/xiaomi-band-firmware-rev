// FUN_0ca6876c @ 0xca6876c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0ca6876c(uint *param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint *puVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte bVar9;
  int iVar11;
  uint *puVar12;
  int in_r12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 uVar10;
  
  puVar12 = (uint *)0x200b8060;
  uVar7 = *(uint *)(iRam200b8060 + 0x34);
  uVar6 = *param_1;
  puVar3 = param_1;
  do {
    bVar13 = uVar6 == 0x7fffffff;
    if (bVar13) {
      bVar13 = (bool)hasExclusiveAccess(param_1);
      if (bVar13) {
        *param_1 = uVar7;
      }
      puVar3 = (uint *)(uint)!bVar13;
      bVar13 = puVar3 == (uint *)0x0;
    }
    if (!bVar13) goto LAB_0ca6882e;
    do {
      if ((int)param_1[10] < 1) {
LAB_0ca68816:
        FUN_0ca3dfe4(0x2ccff470,0x114,0);
      }
      else if (param_1[8] == *(uint *)(*puVar12 + 0x34)) {
        uVar7 = param_1[10] - 1;
        param_1[10] = uVar7;
        if (uVar7 == 0) {
          uVar7 = param_1[9];
          param_1[8] = 0xffffffff;
          if (0 < (int)uVar7) {
            puVar12 = param_1 + 4;
            iVar11 = 0;
            while (uVar6 = *puVar12, -1 < (int)(param_1[5] << 0x1d)) {
              if ((int)uVar6 < 0) {
LAB_0ca68800:
                puVar3 = (uint *)FUN_0ca67ffc(puVar12);
                uVar7 = param_1[9];
              }
              else if (uVar6 != 0x7fffffff) {
                ExclusiveAccess(puVar12);
                uVar7 = *puVar12;
                if (uVar7 == uVar6) {
                  *puVar12 = uVar6 + 1;
                  puVar3 = (uint *)0x0;
                }
                if (uVar7 != uVar6 || puVar3 != (uint *)0x0) goto LAB_0ca68800;
                uVar7 = param_1[9];
              }
              iVar11 = iVar11 + 1;
              if ((int)uVar7 <= iVar11) goto LAB_0ca687a4;
            }
            FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
            goto LAB_0ca68816;
          }
        }
LAB_0ca687a4:
        ExclusiveAccess(param_1);
        bVar13 = *param_1 == (*param_1 & 0x7fffffff);
        if (bVar13) {
          *param_1 = 0x7fffffff;
          puVar3 = (uint *)0x0;
        }
        if (bVar13 && puVar3 == (uint *)0x0) {
          return puVar3;
        }
        uVar7 = param_1[1] & 4;
        bVar9 = 0;
        bVar13 = (bool)isCurrentModePrivileged();
        if (bVar13) {
          uVar10 = getBasePriority();
          bVar9 = (byte)uVar10;
        }
        bVar13 = (bool)isCurrentModePrivileged();
        if (bVar13) {
          setBasePriority(0x80);
        }
        if (uVar7 == 0) {
          uVar6 = *param_1;
          goto LAB_0ca68074;
        }
        uVar6 = 0;
        bVar13 = (bool)isCurrentModePrivileged();
        if (bVar13) {
          uVar6 = getCurrentExceptionNumber();
          uVar6 = uVar6 & 0x1f;
        }
        if (uVar6 == 0) {
          uVar6 = *param_1;
          *param_1 = uVar6 | 0x80000000;
          if (uVar6 == 0xffffffff) goto LAB_0ca68030;
        }
        else {
          uVar14 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
          uVar6 = (uint)((ulonglong)uVar14 >> 0x20);
          param_1 = (uint *)uVar14;
        }
        uVar8 = uVar6 & 0x7fffffff;
        if (uVar8 != *(uint *)(iRam200b8060 + 0x34)) {
          uVar10 = 0xca680e9;
          uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
          *(undefined2 *)(uVar8 + 2) = uVar1;
          puVar3 = puRam00000087;
          puVar12 = (uint *)0xb;
          uVar6 = 0;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            uVar6 = getBasePriority();
          }
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(0x80);
          }
          if (cRam00000053 != '\x05') goto LAB_0ca68106;
          if (puRam00000087 == (uint *)0x0) {
            FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar6,uVar7,uVar8,&stack0xffffffe8,uVar10);
            uVar4 = extraout_r1_00;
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
            uVar4 = puVar3[1] & 4;
            puVar5 = puVar3;
            if (uVar4 != 0) {
              puVar5 = (uint *)puVar3[2];
              if (puVar5 != (uint *)0x0) {
LAB_0ca68106:
                bVar13 = (bool)isCurrentModePrivileged();
                if (bVar13) {
                  setBasePriority(uVar6 & 0xff);
                }
                return puVar12;
              }
              puVar12 = (uint *)*puVar3;
              *puVar3 = (uint)puVar12 & 0x7fffffff;
              if ((int)puVar12 < 0) goto LAB_0ca68106;
              FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar6,uVar7,uVar8,&stack0xffffffe8,uVar10);
              uVar4 = extraout_r1;
            }
            if ((int)*puVar5 < 0) {
              uVar7 = *puVar5;
              *puVar5 = uVar7 + 1;
              bVar13 = (bool)isCurrentModePrivileged();
              if (bVar13) {
                setBasePriority(uVar6 & 0xff);
              }
              return (uint *)(uVar7 + 1);
            }
          }
          FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if ((int)uVar6 < 0) goto LAB_0ca68030;
        *param_1 = 0x7fffffff;
        goto LAB_0ca68062;
      }
      FUN_0ca3dfe4(0x2ccff470,0x115,0);
LAB_0ca6882e:
      puVar5 = (uint *)FUN_0ca67ca8(param_1);
      puVar3 = puVar5;
    } while ((-1 < (int)puVar5) ||
            ((puVar3 = puVar5 + 1, puVar3 != (uint *)0x0 && (puVar5 != (uint *)0xffffff83))));
    uVar7 = *(uint *)(*puVar12 + 0x34);
    uVar6 = *param_1;
  } while( true );
  while( true ) {
    ExclusiveAccess(param_1);
    uVar8 = *param_1;
    bVar13 = uVar8 == uVar6;
    if (bVar13) {
      *param_1 = uVar6 + 1;
      in_r12 = 0;
    }
    uVar6 = uVar8;
    if (bVar13 && in_r12 == 0) break;
LAB_0ca68074:
    if (uVar6 == 0x7fffffff) {
      puVar3 = (uint *)0xffffffb5;
      goto LAB_0ca68064;
    }
  }
  if ((int)uVar8 < 0) {
LAB_0ca68030:
    puVar3 = (uint *)param_1[2];
    if (puVar3 != (uint *)0x0) {
      uVar6 = *puVar3;
      if (uVar6 == 0) {
        param_1[2] = 0;
        param_1[3] = 0;
      }
      else {
        param_1[2] = uVar6;
        *(undefined4 *)(uVar6 + 4) = 0;
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      iVar11 = iRam200b8060;
      if (uVar7 != 0) {
        uVar7 = param_1[2];
        if (uVar7 != 0) {
          uVar7 = 1;
        }
        *param_1 = puVar3[0xd] | uVar7 << 0x1f;
      }
      FUN_0ca6c034(puVar3 + 0x16);
      puVar3[0x1f] = 0;
      iVar2 = FUN_0ca665ac(puVar3);
      if (iVar2 != 0) {
        FUN_0ca67360(iRam200b8060,iVar11);
      }
    }
  }
LAB_0ca68062:
  puVar3 = (uint *)0x0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar9);
  }
  return puVar3;
}


