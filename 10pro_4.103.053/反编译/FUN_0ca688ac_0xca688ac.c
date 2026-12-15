// FUN_0ca688ac @ 0xca688ac  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0ca688ac(uint param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int *piVar7;
  undefined4 *puVar8;
  byte bVar9;
  uint *puVar10;
  undefined4 *puVar11;
  int *unaff_r4;
  int *piVar12;
  undefined4 *unaff_r6;
  uint unaff_r8;
  int unaff_r9;
  uint in_r12;
  int *piVar13;
  int *piVar14;
  bool bVar15;
  undefined8 uVar16;
  
  piVar7 = piRam200b8060;
  if (piRam200b8060 == (int *)0x0) {
    uVar16 = FUN_0ca3dfe4(0x2ccff498,0xff,0,0x200b8060,param_4);
    param_1 = in_r12;
    goto LAB_0ca68b3e;
  }
  unaff_r9 = piRam200b8060[2];
  if ((unaff_r9 == 0) || (0x3f < param_1)) {
    return 0xffffffea;
  }
  puVar2 = (undefined4 *)FUN_0ca69040(unaff_r9,param_1);
  if (param_3 == (undefined4 *)0x0) {
    if (param_2 == (int *)0x0) {
      return 0;
    }
    if ((param_1 == 0x11) && (param_2[3] << 0x1d < 0)) goto LAB_0ca68a06;
    iVar4 = *param_2;
joined_r0x0ca6894a:
    if (iVar4 == 0) {
      if (puVar2 == (undefined4 *)0x0) goto LAB_0ca6895c;
LAB_0ca68a34:
      uVar5 = 0;
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        uVar5 = getBasePriority();
      }
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        setBasePriority(0x80);
      }
      puVar11 = *(undefined4 **)(unaff_r9 + 0x28);
      if (puVar11 != (undefined4 *)0x0) {
        if (puVar11 == puVar2) {
          *(undefined4 *)(unaff_r9 + 0x28) = *puVar2;
          if (*(undefined4 **)(unaff_r9 + 0x2c) == puVar2) {
            *(undefined4 *)(unaff_r9 + 0x2c) = 0;
          }
          else {
            *puVar2 = 0;
          }
        }
        else {
          do {
            puVar8 = (undefined4 *)*puVar11;
            if ((puVar8 == puVar2) && (puVar8 = puVar2, *(int *)(unaff_r9 + 0x28) != 0)) {
              bVar15 = puVar2 == *(undefined4 **)(unaff_r9 + 0x2c);
              if (bVar15) {
                uVar3 = 0;
              }
              else {
                uVar3 = *puVar2;
              }
              if (bVar15) {
                *(undefined4 **)(unaff_r9 + 0x2c) = puVar11;
              }
              *puVar11 = uVar3;
              *puVar2 = 0;
              puVar8 = (undefined4 *)*puVar11;
            }
            puVar11 = puVar8;
          } while (puVar8 != (undefined4 *)0x0);
        }
      }
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        setBasePriority(uVar5 & 0xff);
      }
      if ((puVar2 < (undefined4 *)0x201350fc) || ((undefined4 *)0x2013516b < puVar2)) {
        FUN_0ca57f88(puVar2,uVar5);
      }
      else {
        bVar9 = 0;
        bVar15 = (bool)isCurrentModePrivileged();
        if (bVar15) {
          uVar3 = getBasePriority();
          bVar9 = (byte)uVar3;
        }
        bVar15 = (bool)isCurrentModePrivileged();
        if (bVar15) {
          setBasePriority(0x80);
        }
        *puVar2 = 0;
        puVar11 = puVar2;
        if (puRam20135580 != (undefined4 *)0x0) {
          *puRam20135584 = puVar2;
          puVar11 = puRam20135580;
        }
        puRam20135580 = puVar11;
        bVar15 = (bool)isCurrentModePrivileged();
        puRam20135584 = puVar2;
        if (bVar15) {
          setBasePriority((uint)bVar9);
        }
      }
LAB_0ca6895c:
      unaff_r8 = 0;
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        unaff_r8 = getBasePriority();
      }
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        setBasePriority(0x80);
      }
      piVar6 = *(int **)(unaff_r9 + 0x30);
      if (piVar6 == (int *)0x0) {
        bVar15 = (bool)isCurrentModePrivileged();
        if (bVar15) {
          setBasePriority(unaff_r8 & 0xff);
        }
      }
      else {
        unaff_r4 = (int *)0x0;
        uVar1 = 0;
        do {
          unaff_r6 = (undefined4 *)((ulonglong)uVar1 >> 0x20);
          uVar16 = CONCAT44(piVar6,(int)uVar1);
          piVar7 = (int *)*piVar6;
          if (piVar6[1] == param_1) {
            piVar13 = *(int **)(unaff_r9 + 0x30);
            piVar12 = unaff_r4;
            if (piVar13 != (int *)0x0) {
              if (piVar13 == piVar6) {
                *(int **)(unaff_r9 + 0x30) = piVar7;
                if (*(int **)(unaff_r9 + 0x34) == piVar6) {
LAB_0ca68b3e:
                  *(undefined4 *)(unaff_r9 + 0x34) = 0;
                  piVar12 = unaff_r4;
                }
              }
              else {
                do {
                  while (piVar14 = piVar13, piVar13 = (int *)*piVar14, piVar13 == piVar6) {
                    if (*(int *)(unaff_r9 + 0x30) != 0) {
                      bVar15 = *(int **)(unaff_r9 + 0x34) == piVar6;
                      if (bVar15) {
                        iVar4 = 0;
                      }
                      else {
                        iVar4 = *piVar6;
                      }
                      if (bVar15) {
                        *(int **)(unaff_r9 + 0x34) = piVar14;
                      }
                      *piVar14 = iVar4;
                      *piVar6 = (int)uVar1;
                      piVar13 = (int *)*piVar14;
                      if ((int *)*piVar14 == (int *)0x0) goto LAB_0ca689be;
                    }
                  }
                } while (piVar13 != (int *)0x0);
              }
            }
LAB_0ca689be:
            unaff_r4 = (int *)((ulonglong)uVar16 >> 0x20);
            *unaff_r4 = (int)uVar16;
            uVar1 = uVar16;
            if (piVar12 != (int *)0x0) {
              *unaff_r6 = unaff_r4;
              unaff_r4 = piVar12;
            }
          }
          piVar6 = piVar7;
        } while (piVar6 != (int *)0x0);
        bVar15 = (bool)isCurrentModePrivileged();
        if (bVar15) {
          setBasePriority(unaff_r8 & 0xff);
        }
        while (unaff_r4 != (int *)0x0) {
          iVar4 = *unaff_r4;
          FUN_0ca692dc(unaff_r4);
          unaff_r4 = (int *)iVar4;
        }
      }
      return 0;
    }
    if (puVar2 == (undefined4 *)0x0) goto LAB_0ca68ae2;
  }
  else {
    if (puVar2 != (undefined4 *)0x0) {
      *param_3 = puVar2[1];
      piVar6 = puVar2 + 2;
      uVar3 = puVar2[3];
      param_3[1] = *piVar6;
      param_3[2] = uVar3;
      param_3[3] = puVar2[4];
      param_3[4] = puVar2[5];
      if (param_2 == (int *)0x0) {
        return 0;
      }
      if ((param_1 == 0x11) && (param_2[3] << 0x1d < 0)) goto LAB_0ca68a06;
      iVar4 = *param_2;
      if (iVar4 != 0) goto LAB_0ca6891c;
      goto LAB_0ca68a34;
    }
    *param_3 = 0;
    param_3[3] = 0;
    FUN_0ca464f4(param_3 + 1);
    if (param_2 == (int *)0x0) {
      return 0;
    }
    if ((param_1 == 0x11) && (param_2[3] << 0x1d < 0)) {
LAB_0ca68a06:
      puVar10 = (uint *)(piVar7[2] + 8);
      *puVar10 = *puVar10 | 1;
      FUN_0ca62580(piVar7[2]);
      iVar4 = *param_2;
      goto joined_r0x0ca6894a;
    }
    iVar4 = *param_2;
    if (iVar4 == 0) goto LAB_0ca6895c;
LAB_0ca68ae2:
    uVar5 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      uVar5 = getBasePriority();
    }
    bVar9 = (byte)uVar5;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      setBasePriority(0x80);
    }
    puVar2 = puRam20135580;
    if (puRam20135580 == (undefined4 *)0x0) {
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        setBasePriority(uVar5 & 0xff);
      }
LAB_0ca68b92:
      puVar2 = puRam20135580;
      bVar9 = 0;
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        uVar3 = getBasePriority();
        bVar9 = (byte)uVar3;
      }
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        setBasePriority(0x80);
      }
      uVar5 = (uint)bRam201350f8;
      if (uVar5 == 0) {
        if (puRam20135580 == (undefined4 *)0x0) {
          puRam20135580 = (undefined4 *)0x201350fc;
          puRam20135118 = puVar2;
LAB_0ca68c2c:
          uRam201350fc = 0x20135118;
          puRam20135134 = (undefined4 *)0x0;
          if (puRam20135580 != (undefined4 *)0x0) goto LAB_0ca68bc4;
          puRam20135150 = puRam20135580;
          puRam20135580 = (undefined4 *)0x20135134;
LAB_0ca68c48:
          puRam20135134 = (undefined4 *)0x20135150;
        }
        else {
          uRam201350fc = uVar5;
          *puRam20135584 = 0x201350fc;
          puRam20135118 = (undefined4 *)0x0;
          if (puRam20135580 != (undefined4 *)0x0) goto LAB_0ca68c2c;
          puRam20135134 = puRam20135580;
          puRam20135580 = (undefined4 *)0x20135118;
LAB_0ca68bc4:
          puRam20135118 = (undefined4 *)0x20135134;
          puRam20135150 = (undefined4 *)0x0;
          if (puRam20135580 != (undefined4 *)0x0) goto LAB_0ca68c48;
          puRam20135580 = (undefined4 *)0x20135150;
        }
        uVar5 = 1;
        puRam20135584 = (undefined4 *)0x20135150;
        bRam201350f8 = 1;
      }
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        setBasePriority((uint)bVar9);
      }
      puVar2 = (undefined4 *)FUN_0ca57fd4(0x1c,uVar5,0x201350f8,(uint)bVar9);
      if (puVar2 != (undefined4 *)0x0) {
        bVar9 = 0;
        bVar15 = (bool)isCurrentModePrivileged();
        if (bVar15) {
          uVar3 = getBasePriority();
          bVar9 = (byte)uVar3;
        }
        bVar15 = (bool)isCurrentModePrivileged();
        if (bVar15) {
          setBasePriority(0x80);
        }
        *puVar2 = 0;
        puVar11 = puVar2;
        if (puRam20135580 != (undefined4 *)0x0) {
          *puRam20135584 = puVar2;
          puVar11 = puRam20135580;
        }
        puRam20135580 = puVar11;
        bVar15 = (bool)isCurrentModePrivileged();
        puRam20135584 = puVar2;
        if (bVar15) {
          setBasePriority((uint)bVar9);
        }
      }
      uVar5 = 0;
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        uVar5 = getBasePriority();
      }
      bVar9 = (byte)uVar5;
      bVar15 = (bool)isCurrentModePrivileged();
      if (bVar15) {
        setBasePriority(0x80);
      }
      puVar2 = puRam20135580;
      if (puRam20135580 == (undefined4 *)0x0) {
        bVar15 = (bool)isCurrentModePrivileged();
        if (bVar15) {
          setBasePriority(uVar5 & 0xff);
        }
        goto LAB_0ca68b92;
      }
    }
    puRam20135580 = (undefined4 *)*puVar2;
    if (puRam20135580 == (undefined4 *)0x0) {
      puRam20135584 = (undefined4 *)0x0;
    }
    *puVar2 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      setBasePriority((uint)bVar9);
    }
    *(char *)(puVar2 + 6) = (char)param_1;
    bVar9 = 0;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      uVar3 = getBasePriority();
      bVar9 = (byte)uVar3;
    }
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      setBasePriority(0x80);
    }
    *puVar2 = 0;
    if (*(int *)(unaff_r9 + 0x28) == 0) {
      *(undefined4 **)(unaff_r9 + 0x28) = puVar2;
    }
    else {
      **(undefined4 **)(unaff_r9 + 0x2c) = puVar2;
    }
    *(undefined4 **)(unaff_r9 + 0x2c) = puVar2;
    bVar15 = (bool)isCurrentModePrivileged();
    if (bVar15) {
      setBasePriority((uint)bVar9);
    }
  }
  piVar6 = puVar2 + 2;
LAB_0ca6891c:
  puVar2[1] = iVar4;
  iVar4 = param_2[2];
  *piVar6 = param_2[1];
  piVar6[1] = iVar4;
  puVar2[4] = param_2[3];
  puVar2[5] = param_2[4];
  return 0;
}


