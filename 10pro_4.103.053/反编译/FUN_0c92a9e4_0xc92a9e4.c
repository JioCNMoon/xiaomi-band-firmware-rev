// FUN_0c92a9e4 @ 0xc92a9e4  (thumb)

/* WARNING: Control flow encountered bad instruction data */

uint * FUN_0c92a9e4(uint *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int iVar3;
  uint *puVar4;
  uint *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  byte bVar12;
  int iVar14;
  uint *puVar15;
  bool bVar16;
  undefined8 uVar17;
  int iStack_18;
  undefined4 uVar13;
  
  iStack_18 = param_4;
  FUN_0ca68624();
  puVar10 = param_1 + ((uint)(param_3 * 0x61c88647) >> 0x1c) * 2;
  puVar2 = (undefined4 *)puVar10[0xc];
  if (puVar2 == (undefined4 *)0x0) goto LAB_0c92aa32;
  puVar6 = (undefined4 *)*puVar2;
  if (puVar2[3] != param_4 || puVar2[2] != param_3) {
    do {
      puVar2 = puVar6;
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c92aa32;
      puVar6 = (undefined4 *)*puVar2;
    } while (puVar2[3] != param_4 || puVar2[2] != param_3);
  }
  puVar2 = (undefined4 *)puVar2[1];
  if (puVar2 == (undefined4 *)0x0) {
    puVar10[0xc] = (uint)puVar6;
    if (puVar6 == (undefined4 *)0x0) goto LAB_0c92aa46;
LAB_0c92aa2c:
    puVar6[1] = puVar2;
  }
  else {
    *puVar2 = puVar6;
    if (puVar6 != (undefined4 *)0x0) goto LAB_0c92aa2c;
LAB_0c92aa46:
    puVar10[0xd] = (uint)puVar2;
  }
  FUN_0ca57f88();
LAB_0c92aa32:
  puVar15 = (uint *)0x200b8060;
  uVar9 = *(uint *)(iRam200b8060 + 0x34);
  uVar8 = *param_1;
  puVar4 = param_1;
  do {
    bVar16 = uVar8 == 0x7fffffff;
    if (bVar16) {
      bVar16 = (bool)hasExclusiveAccess(param_1);
      if (bVar16) {
        *param_1 = uVar9;
      }
      puVar4 = (uint *)(uint)!bVar16;
      bVar16 = puVar4 == (uint *)0x0;
    }
    if (!bVar16) goto LAB_0ca6882e;
    do {
      if ((int)param_1[10] < 1) {
LAB_0ca68816:
        FUN_0ca3dfe4(0x2ccff470,0x114,0);
      }
      else if (param_1[8] == *(uint *)(*puVar15 + 0x34)) {
        uVar9 = param_1[10] - 1;
        param_1[10] = uVar9;
        if (uVar9 == 0) {
          uVar9 = param_1[9];
          param_1[8] = 0xffffffff;
          if (0 < (int)uVar9) {
            puVar15 = param_1 + 4;
            iVar14 = 0;
            while (uVar8 = *puVar15, -1 < (int)(param_1[5] << 0x1d)) {
              if ((int)uVar8 < 0) {
LAB_0ca68800:
                puVar4 = (uint *)FUN_0ca67ffc(puVar15);
                uVar9 = param_1[9];
              }
              else if (uVar8 != 0x7fffffff) {
                ExclusiveAccess(puVar15);
                uVar9 = *puVar15;
                if (uVar9 == uVar8) {
                  *puVar15 = uVar8 + 1;
                  puVar4 = (uint *)0x0;
                }
                if (uVar9 != uVar8 || puVar4 != (uint *)0x0) goto LAB_0ca68800;
                uVar9 = param_1[9];
              }
              iVar14 = iVar14 + 1;
              if ((int)uVar9 <= iVar14) goto LAB_0ca687a4;
            }
            FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
            goto LAB_0ca68816;
          }
        }
LAB_0ca687a4:
        ExclusiveAccess(param_1);
        bVar16 = *param_1 == (*param_1 & 0x7fffffff);
        if (bVar16) {
          *param_1 = 0x7fffffff;
          puVar4 = (uint *)0x0;
        }
        if (bVar16 && puVar4 == (uint *)0x0) {
          return puVar4;
        }
        uVar9 = param_1[1] & 4;
        bVar12 = 0;
        bVar16 = (bool)isCurrentModePrivileged();
        if (bVar16) {
          uVar13 = getBasePriority();
          bVar12 = (byte)uVar13;
        }
        bVar16 = (bool)isCurrentModePrivileged();
        if (bVar16) {
          setBasePriority(0x80);
        }
        if (uVar9 == 0) {
          uVar8 = *param_1;
          goto LAB_0ca68074;
        }
        uVar8 = 0;
        bVar16 = (bool)isCurrentModePrivileged();
        if (bVar16) {
          uVar8 = getCurrentExceptionNumber();
          uVar8 = uVar8 & 0x1f;
        }
        if (uVar8 == 0) {
          uVar8 = *param_1;
          *param_1 = uVar8 | 0x80000000;
          if (uVar8 == 0xffffffff) goto LAB_0ca68030;
        }
        else {
          uVar17 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
          uVar8 = (uint)((ulonglong)uVar17 >> 0x20);
          param_1 = (uint *)uVar17;
        }
        uVar11 = uVar8 & 0x7fffffff;
        if (uVar11 != *(uint *)(iRam200b8060 + 0x34)) {
          uVar13 = 0xca680e9;
          uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
          *(undefined2 *)(uVar11 + 2) = uVar1;
          puVar10 = puRam00000087;
          puVar4 = (uint *)0xb;
          uVar8 = 0;
          bVar16 = (bool)isCurrentModePrivileged();
          if (bVar16) {
            uVar8 = getBasePriority();
          }
          bVar16 = (bool)isCurrentModePrivileged();
          if (bVar16) {
            setBasePriority(0x80);
          }
          if (cRam00000053 != '\x05') goto LAB_0ca68106;
          if (puRam00000087 == (uint *)0x0) {
            FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar8,uVar9,uVar11,&iStack_18,uVar13);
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
              puVar10[3] = (uint)puRam0000000f;
            }
            else {
              *(uint **)(uRam0000000b + 4) = puRam0000000f;
            }
            uRam0000000b = 0;
            puRam0000000f = (uint *)0x0;
            uVar7 = puVar10[1] & 4;
            puVar15 = puVar10;
            if (uVar7 != 0) {
              puVar15 = (uint *)puVar10[2];
              if (puVar15 != (uint *)0x0) {
LAB_0ca68106:
                bVar16 = (bool)isCurrentModePrivileged();
                if (bVar16) {
                  setBasePriority(uVar8 & 0xff);
                }
                return puVar4;
              }
              puVar4 = (uint *)*puVar10;
              *puVar10 = (uint)puVar4 & 0x7fffffff;
              if ((int)puVar4 < 0) goto LAB_0ca68106;
              FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar8,uVar9,uVar11,&iStack_18,uVar13);
              uVar7 = extraout_r1;
            }
            if ((int)*puVar15 < 0) {
              uVar9 = *puVar15;
              *puVar15 = uVar9 + 1;
              bVar16 = (bool)isCurrentModePrivileged();
              if (bVar16) {
                setBasePriority(uVar8 & 0xff);
              }
              return (uint *)(uVar9 + 1);
            }
          }
          FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar7);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        if ((int)uVar8 < 0) goto LAB_0ca68030;
        *param_1 = 0x7fffffff;
        goto LAB_0ca68062;
      }
      FUN_0ca3dfe4(0x2ccff470,0x115,0);
LAB_0ca6882e:
      puVar5 = (uint *)FUN_0ca67ca8(param_1);
      puVar4 = puVar5;
    } while ((-1 < (int)puVar5) ||
            ((puVar4 = puVar5 + 1, puVar4 != (uint *)0x0 && (puVar5 != (uint *)0xffffff83))));
    uVar9 = *(uint *)(*puVar15 + 0x34);
    uVar8 = *param_1;
  } while( true );
  while( true ) {
    ExclusiveAccess(param_1);
    uVar11 = *param_1;
    bVar16 = uVar11 == uVar8;
    if (bVar16) {
      *param_1 = uVar8 + 1;
      puVar10 = (uint *)0x0;
    }
    uVar8 = uVar11;
    if (bVar16 && puVar10 == (uint *)0x0) break;
LAB_0ca68074:
    if (uVar8 == 0x7fffffff) {
      puVar10 = (uint *)0xffffffb5;
      goto LAB_0ca68064;
    }
  }
  if ((int)uVar11 < 0) {
LAB_0ca68030:
    puVar10 = (uint *)param_1[2];
    if (puVar10 != (uint *)0x0) {
      uVar8 = *puVar10;
      if (uVar8 == 0) {
        param_1[2] = 0;
        param_1[3] = 0;
      }
      else {
        param_1[2] = uVar8;
        *(undefined4 *)(uVar8 + 4) = 0;
      }
      *puVar10 = 0;
      puVar10[1] = 0;
      iVar14 = iRam200b8060;
      if (uVar9 != 0) {
        uVar9 = param_1[2];
        if (uVar9 != 0) {
          uVar9 = 1;
        }
        *param_1 = puVar10[0xd] | uVar9 << 0x1f;
      }
      FUN_0ca6c034(puVar10 + 0x16);
      puVar10[0x1f] = 0;
      iVar3 = FUN_0ca665ac(puVar10);
      if (iVar3 != 0) {
        FUN_0ca67360(iRam200b8060,iVar14);
      }
    }
  }
LAB_0ca68062:
  puVar10 = (uint *)0x0;
LAB_0ca68064:
  bVar16 = (bool)isCurrentModePrivileged();
  if (bVar16) {
    setBasePriority((uint)bVar12);
  }
  return puVar10;
}


