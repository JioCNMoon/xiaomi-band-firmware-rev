// FUN_0c9f0aac @ 0xc9f0aac  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined4 FUN_0c9f0aac(uint *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  short sVar2;
  undefined1 uVar3;
  int iVar4;
  uint uVar5;
  int extraout_r1;
  uint uVar6;
  char cVar7;
  uint uVar8;
  uint *puVar9;
  uint *unaff_r5;
  int iVar10;
  uint *puVar11;
  
  uVar8 = param_1[4];
  puVar9 = *(uint **)(uVar8 + 0x20);
  if ((puVar9 == (uint *)0x0) || (uVar8 = (uint)*(short *)((int)puVar9 + 0x2e), (int)uVar8 < 1)) {
    FUN_0ca3dfe4(0x2ccf7688,0x120,0,uVar8,param_4);
LAB_0c9f0c56:
    FUN_0ca3dfe4(0x2ccf6e50,0x30d,0);
LAB_0c9f0c62:
    FUN_0ca3dfe4(0x2ccf6e50,0x2fb);
  }
  else {
    uVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    uVar6 = *puVar9;
    *puVar9 = uVar6 + 1;
    if (uVar6 + 1 == 0) goto LAB_0c9f0c62;
    if ((iRam200b8060 == 0) || (0x7e < *(short *)(iRam200b8060 + 0x50))) goto LAB_0c9f0c56;
    *(short *)(iRam200b8060 + 0x50) = *(short *)(iRam200b8060 + 0x50) + 1;
    sVar2 = *(short *)((int)puVar9 + 0x2e) + -1;
    *(short *)((int)puVar9 + 0x2e) = sVar2;
    if (sVar2 < 1) {
      if (((int)((uint)(byte)puVar9[0xb] << 0x1f) < 0) && (puVar9[0xe] != puVar9[0xf]))
      goto LAB_0c9f0b26;
      unaff_r5 = puVar9 + 0xc;
      FUN_0ca4209c(unaff_r5);
      *(undefined2 *)((int)puVar9 + 0x2a) = 0;
      if (-1 < (int)((uint)(byte)puVar9[0xb] << 0x1e)) goto LAB_0c9f0b26;
      uVar6 = *puVar9;
      if (uVar6 == 0) goto LAB_0c9f0cda;
      *puVar9 = uVar6 - 1;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar8 & 0xff);
      }
      if ((iRam200b8060 == 0) || (sVar2 = *(short *)(iRam200b8060 + 0x50), sVar2 < 1))
      goto LAB_0c9f0cf2;
      if (sVar2 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar2 + -1;
        goto LAB_0c9f0bb6;
      }
LAB_0c9f0cfe:
      FUN_0ca670d4();
LAB_0c9f0bb6:
      if ((*puVar9 & 0xffff) == 0) {
        FUN_0ca67c64(puVar9 + 1);
        FUN_0ca67c64(puVar9 + 5);
        FUN_0ca420b8(unaff_r5);
        FUN_0ca57f88(puVar9);
        return 0;
      }
      uVar3 = FUN_0ca3dfe4(0x2ccf7688,0x85);
      *(undefined1 *)(extraout_r1 + 0x1a) = uVar3;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar6 = *param_1;
    if ((int)(uVar6 << 0x1e) < 0) {
      cVar7 = *(char *)((int)puVar9 + 0x2a) + -1;
      *(char *)((int)puVar9 + 0x2a) = cVar7;
      if (cVar7 == '\0') {
        iVar4 = FUN_0ca28594(puVar9 + 0x11,4,0x10);
        puVar11 = puVar9 + 1;
        iVar10 = *puVar11 + 1;
        if ((int)*puVar11 < 1) {
          do {
            uVar6 = *puVar11;
            if ((int)(puVar9[2] << 0x1d) < 0) goto LAB_0c9f0ce6;
            if ((int)uVar6 < 0) {
LAB_0c9f0cd2:
              iVar4 = FUN_0ca67ffc(puVar11);
            }
            else if (uVar6 != 0x7fffffff) {
              ExclusiveAccess(puVar11);
              uVar5 = *puVar11;
              if (uVar5 == uVar6) {
                *puVar11 = uVar6 + 1;
                iVar4 = 0;
              }
              if (uVar5 != uVar6 || iVar4 != 0) goto LAB_0c9f0cd2;
            }
            iVar10 = iVar10 + 1;
          } while (iVar10 != 2);
        }
      }
      uVar6 = *param_1;
    }
    unaff_r5 = (uint *)(uVar6 << 0x1f);
    if ((((int)unaff_r5 < 0) &&
        (cVar7 = *(char *)((int)puVar9 + 0x2b) + -1, *(char *)((int)puVar9 + 0x2b) = cVar7,
        cVar7 == '\0')) && (-1 < (int)((uint)(byte)puVar9[0xb] << 0x1f))) {
      iVar4 = FUN_0ca28594(puVar9 + 0x11,4,8);
      unaff_r5 = puVar9 + 5;
      iVar10 = *unaff_r5 + 1;
      if ((int)*unaff_r5 < 1) {
        do {
          uVar6 = *unaff_r5;
          param_1 = unaff_r5;
          if ((int)(puVar9[6] << 0x1d) < 0) goto LAB_0c9f0ce6;
          if ((int)uVar6 < 0) {
LAB_0c9f0c42:
            iVar4 = FUN_0ca67ffc(unaff_r5);
          }
          else if (uVar6 != 0x7fffffff) {
            ExclusiveAccess(unaff_r5);
            uVar5 = *unaff_r5;
            if (uVar5 == uVar6) {
              *unaff_r5 = uVar6 + 1;
              iVar4 = 0;
            }
            if (uVar5 != uVar6 || iVar4 != 0) goto LAB_0c9f0c42;
          }
          iVar10 = iVar10 + 1;
        } while (iVar10 != 2);
      }
    }
LAB_0c9f0b26:
    uVar6 = *puVar9;
    if (uVar6 == 0) {
LAB_0c9f0cda:
      FUN_0ca3dfe4(0x2ccf6e50,0x48a,0,uVar6,param_4);
      param_1 = unaff_r5;
LAB_0c9f0ce6:
      FUN_0ca3dfe4(0x2ccdfc00,0x2a5,0);
      unaff_r5 = param_1;
LAB_0c9f0cf2:
      FUN_0ca3dfe4(0x2ccf7688,0x173,0);
      goto LAB_0c9f0cfe;
    }
    *puVar9 = uVar6 - 1;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar8 & 0xff);
    }
    if ((iRam200b8060 != 0) && (sVar2 = *(short *)(iRam200b8060 + 0x50), 0 < sVar2)) {
      if (sVar2 != 1) {
        *(short *)(iRam200b8060 + 0x50) = sVar2 + -1;
        return 0;
      }
      goto LAB_0c9f0c78;
    }
  }
  FUN_0ca3dfe4(0x2ccf7688,0x17a,0);
LAB_0c9f0c78:
  FUN_0ca670d4();
  return 0;
}


