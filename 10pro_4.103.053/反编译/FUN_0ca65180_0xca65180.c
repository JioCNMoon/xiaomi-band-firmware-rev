// FUN_0ca65180 @ 0xca65180  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s0xfffffff0 : 0x0ca65286 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

int FUN_0ca65180(int *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  bool bVar2;
  int *piVar3;
  undefined2 uVar4;
  int iVar5;
  int **ppiVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  byte bVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  undefined4 unaff_r4;
  int *piVar16;
  undefined4 in_cr2;
  undefined4 in_cr4;
  undefined4 in_cr12;
  undefined4 in_cr15;
  undefined8 uVar17;
  undefined4 uStack_18;
  uint in_stack_fffffff0;
  
  iVar7 = iRam200b8060;
  piVar8 = (int *)param_1[0x1f];
  uStack_18 = param_4;
  if (piVar8 == (int *)0x0) {
    FUN_0ca3dfe4(0x2ccfeeb4,0x4f);
LAB_0ca65202:
    FUN_0ca3dfe4(0x2ccfeeb4,0x5b,0);
  }
  else {
    if ((char)param_1[0x12] != '\a') {
      if (0 < (short)piVar8[4]) {
        *(short *)(piVar8 + 4) = (short)piVar8[4] + -1;
        iVar13 = *param_1;
        piVar16 = (int *)param_1[1];
        if (piVar16 == (int *)0x0) {
          piVar8[2] = iVar13;
        }
        else {
          *piVar16 = iVar13;
        }
        if (iVar13 == 0) {
          piVar8[3] = (int)piVar16;
          goto LAB_0ca651ae;
        }
        goto LAB_0ca651ac;
      }
      goto LAB_0ca65202;
    }
    if (0 < *(short *)((int)piVar8 + 0x12)) {
      *(short *)((int)piVar8 + 0x12) = *(short *)((int)piVar8 + 0x12) + -1;
      iVar13 = *param_1;
      piVar16 = (int *)param_1[1];
      if (piVar16 == (int *)0x0) {
        *piVar8 = iVar13;
      }
      else {
        *piVar16 = iVar13;
      }
      if (iVar13 == 0) {
        piVar8[1] = (int)piVar16;
        goto LAB_0ca651ae;
      }
LAB_0ca651ac:
      *(int **)(iVar13 + 4) = piVar16;
LAB_0ca651ae:
      *(undefined2 *)((int)param_1 + 0x52) = param_2;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[0x1f] = 0;
      iVar5 = FUN_0ca665ac();
      iVar13 = iRam200b8060;
      if (iVar5 == 0) {
        return 0;
      }
      if (iVar7 == 0) {
        iVar7 = FUN_0ca67af4(iRam200b8060);
        uVar15 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          uVar15 = getCurrentExceptionNumber();
          uVar15 = uVar15 & 0x1f;
        }
        if (uVar15 == 0) {
          software_interrupt(0);
          bVar2 = (bool)isCurrentModePrivileged();
          if (bVar2) {
            getCurrentExceptionNumber();
          }
          return 1;
        }
      }
      else {
        FUN_0ca67a9c(iVar7);
        iVar7 = FUN_0ca67af4(iVar13);
        uVar15 = 0;
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          uVar15 = getCurrentExceptionNumber();
          uVar15 = uVar15 & 0x1f;
        }
        if (uVar15 == 0) {
          iVar7 = 2;
          software_interrupt(0);
        }
      }
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        getCurrentExceptionNumber();
      }
      return iVar7;
    }
  }
  uVar4 = FUN_0ca3dfe4(0x2ccfeeb4,0x55,0);
  *(undefined2 *)(iVar7 + 2) = uVar4;
  iVar7 = 0xb;
  coprocessor_function(0xc,0xb,6,in_cr2,in_cr4,in_cr15);
  uVar15 = (uint)bRam00000053;
  if (uVar15 == 7) {
    if (iRam00000087 != 0) {
      uVar15 = (uint)*(short *)(iRam00000087 + 0x12);
      if (0 < (int)uVar15) {
        *(short *)(iRam00000087 + 0x12) = *(short *)(iRam00000087 + 0x12) + -1;
        return iVar7;
      }
    }
    FUN_0ca3dfe4(0x2ccfeedc,0x4c,0);
  }
  else {
    if (uVar15 != 8) {
      return iVar7;
    }
    if (iRam00000087 != 0) {
      uVar15 = (uint)*(short *)(iRam00000087 + 0x10);
      if (0 < (int)uVar15) {
        *(short *)(iRam00000087 + 0x10) = *(short *)(iRam00000087 + 0x10) + -1;
        return iVar7;
      }
    }
  }
  uVar9 = 0;
  uVar17 = FUN_0ca3dfe4(0x2ccfeedc,0x56);
  iVar7 = (int)((ulonglong)uVar17 >> 0x20);
  piVar8 = (int *)uVar17;
  coprocessor_function(0xc,0xd,6,in_cr2,in_cr12,in_cr15);
  if (((&uStack_18 != (undefined4 *)0x0) && (999999999 < in_stack_fffffff0)) ||
     (piVar8 == (int *)0x0)) {
    return -0x16;
  }
  if (piVar8[4] == 0) {
    return -9;
  }
  iVar13 = *(int *)(piVar8[4] + 0x20);
  if (iVar7 == 0) {
    return -0x16;
  }
  if (iVar13 == 0) {
    return -0x16;
  }
  if (0xfe < uVar15) {
    return -0x16;
  }
  if (-1 < *piVar8 << 0x1e) {
    return -9;
  }
  if (*(byte *)(iVar13 + 0x24) < uVar9) {
    return -0x5a;
  }
  uVar14 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar14 = getBasePriority();
  }
  bVar12 = (byte)uVar14;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  ppiVar6 = piRam201350e0;
  if (piRam201350e0 == &piRam201350e0) {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar14 & 0xff);
    }
    uVar14 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar14 = getCurrentExceptionNumber();
      uVar14 = uVar14 & 0x1f;
    }
    if (uVar14 != 0) {
      uVar14 = 0;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        uVar14 = getBasePriority();
      }
      bVar12 = (byte)uVar14;
      bVar2 = (bool)isCurrentModePrivileged();
      if (bVar2) {
        setBasePriority(0x80);
      }
      ppiVar6 = piRam201350d8;
      if (piRam201350d8 == &piRam201350d8) {
        bVar2 = (bool)isCurrentModePrivileged();
        if (!bVar2) {
          return -0xc;
        }
        setBasePriority(uVar14 & 0xff);
        return -0xc;
      }
      goto LAB_0ca652dc;
    }
    ppiVar6 = (int **)FUN_0ca57fd4(uVar9 + 0xb);
    if (ppiVar6 == (int **)0x0) {
      return -0xc;
    }
    *(undefined1 *)(ppiVar6 + 2) = 1;
  }
  else {
LAB_0ca652dc:
    piVar16 = ppiVar6[1];
    (*ppiVar6)[1] = (int)piVar16;
    *piVar16 = (int)*ppiVar6;
    *ppiVar6 = (int *)0x0;
    ppiVar6[1] = (int *)0x0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar12);
    }
  }
  func_0x0cbbb388((int)ppiVar6 + 0xb,iVar7,uVar9);
  *(char *)((int)ppiVar6 + 9) = (char)uVar15;
  *(char *)((int)ppiVar6 + 10) = (char)uVar9;
  uVar9 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar9 = getBasePriority();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  if (*(short *)(iVar13 + 0x22) < *(short *)(iVar13 + 0x20)) {
    iVar7 = 0;
LAB_0ca65322:
    piVar8 = (int *)(iVar13 + 0x18);
    piVar16 = (int *)*piVar8;
    if (piVar8 == piVar16) {
LAB_0ca653e2:
      *ppiVar6 = piVar16;
      ppiVar6[1] = piVar8;
      *(int ***)(*(int *)(iVar13 + 0x18) + 4) = ppiVar6;
      sVar1 = *(short *)(iVar13 + 0x22);
      *(int ***)(iVar13 + 0x18) = ppiVar6;
      *(short *)(iVar13 + 0x22) = sVar1 + 1;
    }
    else {
      piVar3 = piVar16;
      piVar11 = (int *)0x0;
      do {
        piVar10 = piVar3;
        if (*(byte *)((int)piVar10 + 9) < uVar15) {
          if (piVar11 == (int *)0x0) goto LAB_0ca653e2;
          break;
        }
        piVar11 = piVar10;
        piVar3 = (int *)*piVar10;
      } while ((int *)*piVar10 != piVar8);
      *ppiVar6 = (int *)*piVar11;
      ppiVar6[1] = piVar11;
      *(int ***)(*piVar11 + 4) = ppiVar6;
      *piVar11 = (int)ppiVar6;
      sVar1 = *(short *)(iVar13 + 0x22);
      *(short *)(iVar13 + 0x22) = sVar1 + 1;
    }
    if (sVar1 == 0) {
      FUN_0ca28594(iVar13 + 0x60,4,1);
    }
    FUN_0ca65798(iVar13);
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar9 & 0xff);
    }
    return iVar7;
  }
  uVar14 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar14 = getCurrentExceptionNumber();
    uVar14 = uVar14 & 0x1f;
  }
  if ((uVar14 == 0) && (-1 < *piVar8 << 0x19)) {
    iVar7 = FUN_0ca6567c(iVar13,&uStack_18,uStack_18,unaff_r4);
    if (-1 < iVar7) goto LAB_0ca65322;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar9 & 0xff);
    }
  }
  else {
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(uVar9 & 0xff);
    }
    iVar7 = -0xb;
  }
  FUN_0ca65c84(ppiVar6);
  return iVar7;
}


