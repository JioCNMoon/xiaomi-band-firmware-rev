// FUN_0c9365e8 @ 0xc9365e8  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0c936728) overlaps instruction at (ram,0x0c936726)
    */

uint FUN_0c9365e8(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  uint *puVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  byte bVar7;
  int unaff_r5;
  int iVar8;
  int unaff_r6;
  int iVar10;
  int in_r12;
  undefined8 *puVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  longlong lVar15;
  undefined1 auStack_48 [4];
  uint *apuStack_44 [2];
  int iStack_3c;
  uint uStack_24;
  undefined8 uStack_20;
  undefined4 uVar9;
  
  piVar12 = (int *)&uStack_20;
  puVar11 = &uStack_20;
  if (param_1 != 0) {
    iVar10 = param_1 + 0x98;
    iVar8 = param_1 + 0x898;
    func_0x0c596e18(iVar10,0,0x400);
    func_0x0c596e18(iVar8,0,0x400);
    if (cRam2011b386 == '\0') {
      FUN_0c9402bc();
      cRam2011b386 = '\x01';
    }
    uVar3 = FUN_0ca420f4(0x2011b3d0);
    if (uVar3 != 0) {
      uVar3 = FUN_0ca42108(0x2011b3d0,iRam2011b3dc,iVar8,0x400);
      iRam2011b3dc = iRam2011b3dc + uVar3;
      if (0 < (int)uVar3) {
        iVar8 = FUN_0c94276c(iVar8,uVar3);
        if (0 < iVar8) {
          FUN_0c942a68(iVar10,iVar8);
          (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0xc),iVar10,iVar8,0);
        }
        uStack_20 = 0;
        uVar3 = FUN_0ca6c144(1,param_1 + 0x18,0xc9365e9,param_1);
        return uVar3;
      }
    }
    do {
      bVar13 = uRam200ebbc8 == 0x7fffffff;
      if (bVar13) {
        bVar13 = (bool)hasExclusiveAccess(0x200ebbc8);
        if (bVar13) {
          uRam200ebbc8 = *(uint *)(iRam200b8060 + 0x34);
        }
        uVar3 = (uint)!bVar13;
        bVar13 = uVar3 == 0;
      }
      if (!bVar13) goto LAB_0c92eb88;
      do {
        if (((cRam2011ae80 == '\0') || (iRam2011ae84 == 0)) || (cRam2011acd8 == '\0')) {
LAB_0c92eb24:
          ExclusiveAccess(0x200ebbc8);
          bVar13 = uRam200ebbc8 == (uRam200ebbc8 & 0x7fffffff);
          if (bVar13) {
            uRam200ebbc8 = 0x7fffffff;
            uVar3 = 0;
          }
          if (bVar13 && uVar3 == 0) {
            return uVar3;
          }
          puVar2 = (uint *)0x200ebbc8;
          lVar15 = CONCAT44(uRam200ebbc8,0x200ebbc8);
          uVar3 = uRam200ebbcc & 4;
          bVar7 = 0;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            uVar9 = getBasePriority();
            bVar7 = (byte)uVar9;
          }
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(0x80);
          }
          uVar4 = uRam200ebbc8;
          if (uVar3 == 0) goto LAB_0ca68074;
          uVar4 = 0;
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            uVar4 = getCurrentExceptionNumber();
            uVar4 = uVar4 & 0x1f;
          }
          if (uVar4 == 0) {
            uVar4 = uRam200ebbc8 | 0x80000000;
            bVar13 = uRam200ebbc8 == 0xffffffff;
            uRam200ebbc8 = uVar4;
            if (bVar13) goto LAB_0ca68030;
          }
          else {
            lVar15 = FUN_0ca3dfe4(0x2ccff3c8,0x35,0);
          }
          puVar2 = (uint *)lVar15;
          uVar4 = (uint)((ulonglong)lVar15 >> 0x20) & 0x7fffffff;
          if (uVar4 != *(uint *)(iRam200b8060 + 0x34)) {
            uVar9 = 0xca680e9;
            uVar1 = FUN_0ca3dfe4(0x2ccff3c8,0x3f);
            *(undefined2 *)(uVar4 + 2) = uVar1;
            puVar2 = puRam00000087;
            uVar3 = 0xb;
            uStack_20 = CONCAT44(uVar9,&stack0xffffffe8);
            uVar5 = 0;
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              uVar5 = getBasePriority();
            }
            bVar13 = (bool)isCurrentModePrivileged();
            if (bVar13) {
              setBasePriority(0x80);
            }
            if (cRam00000053 != '\x05') goto LAB_0ca68106;
            uStack_24 = uVar4;
            if (puRam00000087 == (uint *)0x0) {
              FUN_0ca3dfe4(0x2ccff3f0,0x5a,0,uVar5);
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
                puVar2[3] = (uint)puRam0000000f;
              }
              else {
                *(uint **)(uRam0000000b + 4) = puRam0000000f;
              }
              uRam0000000b = 0;
              puRam0000000f = (uint *)0x0;
              uVar4 = puVar2[1] & 4;
              puVar6 = puVar2;
              if (uVar4 != 0) {
                puVar6 = (uint *)puVar2[2];
                if (puVar6 != (uint *)0x0) {
LAB_0ca68106:
                  bVar13 = (bool)isCurrentModePrivileged();
                  if (bVar13) {
                    setBasePriority(uVar5 & 0xff);
                  }
                  return uVar3;
                }
                puRam0000000f = (uint *)0x0;
                uRam0000000b = 0;
                uVar3 = *puVar2;
                *puVar2 = uVar3 & 0x7fffffff;
                if ((int)uVar3 < 0) goto LAB_0ca68106;
                FUN_0ca3dfe4(0x2ccff3f0,0x74,0,uVar5);
                uVar4 = extraout_r1;
              }
              if ((int)*puVar6 < 0) {
                uVar3 = *puVar6;
                *puVar6 = uVar3 + 1;
                bVar13 = (bool)isCurrentModePrivileged();
                if (bVar13) {
                  setBasePriority(uVar5 & 0xff);
                }
                return uVar3 + 1;
              }
            }
            FUN_0ca3dfe4(0x2ccff3f0,0x79,uVar4);
                    /* WARNING: Bad instruction - Truncating control flow here */
            halt_baddata();
          }
          if (lVar15 < 0) goto LAB_0ca68030;
          *puVar2 = 0x7fffffff;
          goto LAB_0ca68062;
        }
        uRam2011acda = 1;
        if (-1 < iRam2011acf0 << 0x1d) {
          if ((int)uRam2011acec < 0) {
            uVar3 = FUN_0ca67ffc(0x2011acec);
          }
          else if (uRam2011acec != 0x7fffffff) {
            ExclusiveAccess(0x2011acec);
            uVar3 = uRam2011acec;
            uRam2011acec = uRam2011acec + 1;
          }
          goto LAB_0c92eb24;
        }
        FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
LAB_0c92eb88:
        uVar4 = FUN_0ca67ca8(0x200ebbc8);
        uVar3 = uVar4;
      } while ((-1 < (int)uVar4) || ((uVar3 = uVar4 + 4, uVar3 != 0 && (uVar4 != 0xffffff83))));
    } while( true );
  }
  uVar3 = 0xc9366ab;
  uVar14 = FUN_0ca3dfe4(0x2cce1d14,0x1ef);
  if ((int)uVar14 == 0) {
    *(undefined1 *)(param_4 * 2) = 0;
  }
  else {
    *(int *)(unaff_r5 + 0x5c) = (int)((ulonglong)uVar14 >> 0x20);
    iVar8 = iRam2011b388;
    param_1 = param_1 + 4;
    if (unaff_r6 == 0) {
      uVar4 = 0xa5;
      iVar8 = param_1;
    }
    else {
      piVar12 = (int *)&uStack_20;
      if (param_1 == 0) goto LAB_0c93673c;
      uVar4 = 0x11;
      if (iRam2011b388 == 0) {
        return 0x11;
      }
      if (iRam2011b3cc == 0) {
        return 0x11;
      }
      puVar11 = (undefined8 *)auStack_48;
      iStack_3c = param_1;
      uStack_24 = uVar3;
      if (cRam2011b3c0 != '\0') {
        uVar3 = (**(code **)(*(int *)(*(int *)(iRam2011b388 + 0x10) + 8) + 4))
                          (*(undefined4 *)(*(int *)(iRam2011b388 + 0x10) + 4),0xc9362e9,0xc935fb5,1)
        ;
        if (uVar3 != 0) {
          uStack_24 = uVar3;
          uVar3 = FUN_0ca4efc4();
          if (uVar3 != 0) {
            apuStack_44[0] = &uStack_24;
            uVar3 = FUN_0c9fbb04(3,0,0x2cce1fb4,apuStack_44);
          }
          return uVar3;
        }
        uRam2011b3c8 = 1;
        uVar4 = (**(code **)(*(int *)(*(int *)(iVar8 + 0x10) + 8) + 0x10))
                          (*(undefined4 *)(*(int *)(iVar8 + 0x10) + 4),iRam2011b3cc,0xfff,0);
        cRam2011b3c0 = '\0';
        iVar8 = iRam2011b388;
        puVar11 = (undefined8 *)auStack_48;
        if (iRam2011b388 == 0) {
          cRam2011b3c0 = 0;
          return uVar4;
        }
      }
    }
    piVar12 = (int *)puVar11;
    if (*(int *)(iVar8 + 0x94) < 1) {
      return uVar4;
    }
  }
  param_1 = 0x5dc;
  unaff_r5 = 0;
  FUN_0ca6c348(1,0x2011b3a8);
LAB_0c93673c:
  *piVar12 = param_1;
  piVar12[1] = unaff_r5;
  uVar3 = FUN_0ca6c144(1,0x2011b3a8,0xc9360b1,0);
  return uVar3;
  while( true ) {
    ExclusiveAccess(0x200ebbc8);
    bVar13 = uRam200ebbc8 == uVar4;
    if (bVar13) {
      in_r12 = 0;
      uRam200ebbc8 = uVar4 + 1;
    }
    uVar4 = uVar5;
    if (bVar13 && in_r12 == 0) break;
LAB_0ca68074:
    uVar5 = uRam200ebbc8;
    if (uVar4 == 0x7fffffff) {
      uVar3 = 0xffffffb5;
      goto LAB_0ca68064;
    }
  }
  if ((int)uVar5 < 0) {
LAB_0ca68030:
    puVar6 = (uint *)puVar2[2];
    if (puVar6 != (uint *)0x0) {
      uVar4 = *puVar6;
      if (uVar4 == 0) {
        puVar2[2] = 0;
        puVar2[3] = 0;
      }
      else {
        puVar2[2] = uVar4;
        *(undefined4 *)(uVar4 + 4) = 0;
      }
      *puVar6 = 0;
      puVar6[1] = 0;
      iVar8 = iRam200b8060;
      if (uVar3 != 0) {
        uVar3 = puVar2[2];
        if (uVar3 != 0) {
          uVar3 = 1;
        }
        *puVar2 = puVar6[0xd] | uVar3 << 0x1f;
      }
      FUN_0ca6c034(puVar6 + 0x16);
      puVar6[0x1f] = 0;
      iVar10 = FUN_0ca665ac(puVar6);
      if (iVar10 != 0) {
        FUN_0ca67360(iRam200b8060,iVar8);
      }
    }
  }
LAB_0ca68062:
  uVar3 = 0;
LAB_0ca68064:
  bVar13 = (bool)isCurrentModePrivileged();
  if (bVar13) {
    setBasePriority((uint)bVar7);
  }
  return uVar3;
}


