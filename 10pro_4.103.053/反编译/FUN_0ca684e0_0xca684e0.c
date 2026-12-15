// FUN_0ca684e0 @ 0xca684e0  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0ca684e0(uint *param_1)

{
  int iVar1;
  undefined2 uVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  byte bVar11;
  int *piVar13;
  int in_r12;
  bool bVar14;
  undefined8 uVar15;
  undefined4 uVar12;
  
  piVar13 = (int *)0x200b8060;
  uVar9 = *(uint *)(iRam200b8060 + 0x34);
  uVar8 = *param_1;
  puVar5 = param_1;
  do {
    bVar14 = uVar8 == 0x7fffffff;
    if (bVar14) {
      bVar14 = (bool)hasExclusiveAccess(param_1);
      if (bVar14) {
        *param_1 = uVar9;
      }
      puVar5 = (uint *)(uint)!bVar14;
      bVar14 = puVar5 == (uint *)0x0;
    }
    if (!bVar14) goto LAB_0ca685e6;
    do {
      if (param_1[8] == *(uint *)(*piVar13 + 0x34)) {
        uVar9 = param_1[10];
        param_1[10] = uVar9 - 1;
        if ((int)(uVar9 - 1) < 1) {
          uVar9 = param_1[9];
          param_1[8] = 0xffffffff;
          if (0 < (int)uVar9) {
            piVar13 = (int *)0x0;
            puVar4 = param_1 + 4;
            while( true ) {
              uVar8 = *puVar4;
              puVar5 = (uint *)(param_1[5] << 0x1d);
              if ((int)puVar5 < 0) break;
              if ((int)uVar8 < 0) {
LAB_0ca68582:
                puVar5 = (uint *)FUN_0ca67ffc(puVar4);
                uVar9 = param_1[9];
              }
              else if (uVar8 != 0x7fffffff) {
                ExclusiveAccess(puVar4);
                uVar9 = *puVar4;
                if (uVar9 == uVar8) {
                  *puVar4 = uVar8 + 1;
                  puVar5 = (uint *)0x0;
                }
                if (uVar9 != uVar8 || puVar5 != (uint *)0x0) goto LAB_0ca68582;
                uVar9 = param_1[9];
              }
              piVar13 = (int *)((int)piVar13 + 1);
              if ((int)uVar9 <= (int)piVar13) goto LAB_0ca6851a;
            }
            goto LAB_0ca685d0;
          }
        }
LAB_0ca6851a:
        ExclusiveAccess(param_1);
        bVar14 = *param_1 == (*param_1 & 0x7fffffff);
        if (bVar14) {
          *param_1 = 0x7fffffff;
          puVar5 = (uint *)0x0;
        }
        if (bVar14 && puVar5 == (uint *)0x0) {
          return puVar5;
        }
        uVar9 = param_1[1] & 4;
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
        if (uVar9 == 0) {
          uVar8 = *param_1;
          goto LAB_0ca68074;
        }
        uVar8 = 0;
        bVar14 = (bool)isCurrentModePrivileged();
        if (bVar14) {
          uVar8 = getCurrentExceptionNumber();
          uVar8 = uVar8 & 0x1f;
        }
        if (uVar8 == 0) {
          uVar8 = *param_1;
          *param_1 = uVar8 | 0x80000000;
          if (uVar8 == 0xffffffff) goto LAB_0ca68030;
        }
        else {
          uVar15 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
          uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
          param_1 = (uint *)uVar15;
        }
        uVar10 = uVar8 & 0x7fffffff;
        if (uVar10 != *(uint *)(iRam200b8060 + 0x34)) {
          uVar12 = 0xca680e9;
          uVar2 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
          *(undefined2 *)(uVar10 + 2) = uVar2;
          puVar5 = puRam00000087;
          puVar4 = (uint *)0xb;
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
            FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar8,uVar9,uVar10,&stack0xffffffe8,uVar12);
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
            puVar7 = puVar5;
            if (uVar6 != 0) {
              puVar7 = (uint *)puVar5[2];
              if (puVar7 != (uint *)0x0) {
LAB_0ca68106:
                bVar14 = (bool)isCurrentModePrivileged();
                if (bVar14) {
                  setBasePriority(uVar8 & 0xff);
                }
                return puVar4;
              }
              puVar4 = (uint *)*puVar5;
              *puVar5 = (uint)puVar4 & 0x7fffffff;
              if ((int)puVar4 < 0) goto LAB_0ca68106;
              FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar8,uVar9,uVar10,&stack0xffffffe8,uVar12);
              uVar6 = extraout_r1;
            }
            if ((int)*puVar7 < 0) {
              uVar9 = *puVar7;
              *puVar7 = uVar9 + 1;
              bVar14 = (bool)isCurrentModePrivileged();
              if (bVar14) {
                setBasePriority(uVar8 & 0xff);
              }
              return (uint *)(uVar9 + 1);
            }
          }
          FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar6);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if ((int)uVar8 < 0) goto LAB_0ca68030;
        *param_1 = 0x7fffffff;
        goto LAB_0ca68062;
      }
      piVar13 = (int *)param_1[0xb];
      if (0 < (int)piVar13) {
        param_1[0xb] = (int)piVar13 - 1U;
        if (((int)piVar13 - 1U != 0) || (uVar9 = param_1[9], (int)uVar9 < 1)) goto LAB_0ca6851a;
        puVar4 = param_1 + 4;
        piVar13 = (int *)0x0;
        while (uVar8 = *puVar4, -1 < (int)(param_1[5] << 0x1d)) {
          if ((int)uVar8 < 0) {
LAB_0ca685c6:
            puVar5 = (uint *)FUN_0ca67ffc(puVar4);
            uVar9 = param_1[9];
          }
          else if (uVar8 != 0x7fffffff) {
            ExclusiveAccess(puVar4);
            uVar9 = *puVar4;
            if (uVar9 == uVar8) {
              *puVar4 = uVar8 + 1;
              puVar5 = (uint *)0x0;
            }
            if (uVar9 != uVar8 || puVar5 != (uint *)0x0) goto LAB_0ca685c6;
            uVar9 = param_1[9];
          }
          piVar13 = (int *)((int)piVar13 + 1);
          if ((int)uVar9 <= (int)piVar13) goto LAB_0ca6851a;
        }
LAB_0ca685d0:
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
      }
      FUN_0ca3dfe4(0x2ccff470,0xb1,0);
LAB_0ca685e6:
      puVar5 = (uint *)FUN_0ca67ca8(param_1);
    } while ((-1 < (int)puVar5) ||
            ((puVar5 != (uint *)0xfffffffc && (puVar5 != (uint *)0xffffff83))));
    uVar9 = *(uint *)(*piVar13 + 0x34);
    uVar8 = *param_1;
  } while( true );
  while( true ) {
    ExclusiveAccess(param_1);
    uVar10 = *param_1;
    bVar14 = uVar10 == uVar8;
    if (bVar14) {
      *param_1 = uVar8 + 1;
      in_r12 = 0;
    }
    uVar8 = uVar10;
    if (bVar14 && in_r12 == 0) break;
LAB_0ca68074:
    if (uVar8 == 0x7fffffff) {
      puVar5 = (uint *)0xffffffb5;
      goto LAB_0ca68064;
    }
  }
  if ((int)uVar10 < 0) {
LAB_0ca68030:
    puVar5 = (uint *)param_1[2];
    if (puVar5 != (uint *)0x0) {
      uVar8 = *puVar5;
      if (uVar8 == 0) {
        param_1[2] = 0;
        param_1[3] = 0;
      }
      else {
        param_1[2] = uVar8;
        *(undefined4 *)(uVar8 + 4) = 0;
      }
      *puVar5 = 0;
      puVar5[1] = 0;
      iVar1 = iRam200b8060;
      if (uVar9 != 0) {
        uVar9 = param_1[2];
        if (uVar9 != 0) {
          uVar9 = 1;
        }
        *param_1 = puVar5[0xd] | uVar9 << 0x1f;
      }
      FUN_0ca6c034(puVar5 + 0x16);
      puVar5[0x1f] = 0;
      iVar3 = FUN_0ca665ac(puVar5);
      if (iVar3 != 0) {
        FUN_0ca67360(iRam200b8060,iVar1);
      }
    }
  }
LAB_0ca68062:
  puVar5 = (uint *)0x0;
LAB_0ca68064:
  bVar14 = (bool)isCurrentModePrivileged();
  if (bVar14) {
    setBasePriority((uint)bVar11);
  }
  return puVar5;
}


