// FUN_0ca69888 @ 0xca69888  (thumb)

undefined4 FUN_0ca69888(undefined4 *param_1,int *param_2)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  int iVar10;
  int unaff_r6;
  byte bVar11;
  uint uVar12;
  undefined4 unaff_r9;
  undefined8 uVar13;
  
  if ((param_1 == (undefined4 *)0x0) || (param_2 == (int *)0x0)) {
    FUN_0ca3dfe4(0x2ccff550,0x1e2,0);
    return 0xfffffffd;
  }
  if ((int)(param_1[0x13] << 0x17) < 0) {
    return 0xfffffffd;
  }
  if (*param_2 == 0) {
    return 0;
  }
  uVar12 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar12 = getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iVar3 = FUN_0ca46540(param_1 + 0x20,*param_2);
  if (iVar3 == 1) {
    if ((*(char *)(param_1 + 0x12) == '\x06') &&
       (iVar3 = FUN_0ca46540(param_1 + 0x22,*param_2), iVar3 != 0)) {
      FUN_0ca694c0(param_1,param_2);
      goto LAB_0ca695ce;
    }
    puVar4 = puRam20135564;
    iVar5 = param_1[2];
    iVar3 = unaff_r6;
    if (iVar5 == 0) goto LAB_0ca6978e;
    if (0x1f < *param_2 - 0x20U) {
      uVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar9 = getBasePriority();
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      piVar6 = *(int **)(iVar5 + 0x30);
      if (piVar6 == (int *)0x0) {
        param_1 = (undefined4 *)(uVar9 & 0xff);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(param_1);
        }
      }
      else {
        do {
          if (piVar6[1] == *param_2) break;
          piVar6 = (int *)*piVar6;
        } while (piVar6 != (int *)0x0);
        param_1 = (undefined4 *)(uVar9 & 0xff);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(param_1);
        }
        if (piVar6 != (int *)0x0) {
          iVar3 = param_2[1];
          iVar5 = param_2[2];
          iVar7 = param_2[3];
          piVar6[1] = *param_2;
          piVar6[2] = iVar3;
          piVar6[3] = iVar5;
          piVar6[4] = iVar7;
          iVar3 = param_2[5];
          iVar5 = param_2[6];
          piVar6[5] = param_2[4];
          piVar6[6] = iVar3;
          piVar6[7] = iVar5;
          goto LAB_0ca695ce;
        }
      }
    }
    uVar9 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar9 = getCurrentExceptionNumber();
      uVar9 = uVar9 & 0x1f;
    }
    if (uVar9 == 0) {
      uVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar9 = getBasePriority();
      }
      bVar11 = (byte)uVar9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (puRam20135564 == (undefined4 *)0x0) {
        uVar9 = uVar9 & 0xff;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar9);
        }
        puVar4 = (undefined4 *)FUN_0ca57fd4(0x24,0x20135564,iVar5,uVar9);
        if (puVar4 == (undefined4 *)0x0) {
LAB_0ca6985c:
          iVar5 = 0;
          uVar13 = FUN_0ca3dfe4(0x2ccff550,0x17d);
LAB_0ca69868:
          *(undefined4 **)((int)((ulonglong)uVar13 >> 0x20) + 4) = param_1;
          puVar4 = (undefined4 *)uVar13;
          goto LAB_0ca697da;
        }
        *(undefined1 *)(puVar4 + 8) = 1;
      }
      else {
LAB_0ca69736:
        if ((undefined4 *)*puRam20135564 == (undefined4 *)0x0) {
          uRam20135568 = 0;
        }
        puVar2 = (undefined4 *)*puRam20135564;
        *puRam20135564 = 0;
        puRam20135564 = puVar2;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar11);
        }
      }
    }
    else {
      uVar9 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar9 = getBasePriority();
      }
      bVar11 = (byte)uVar9;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      if (puRam20135564 != (undefined4 *)0x0) goto LAB_0ca69736;
      uVar13 = CONCAT44(0x2013555c,puRam2013555c);
      uVar9 = uVar9 & 0xff;
      if (puRam2013555c == (undefined4 *)0x0) {
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar9);
        }
        goto LAB_0ca6985c;
      }
      param_1 = (undefined4 *)*puRam2013555c;
      puVar4 = puRam2013555c;
      puRam2013555c = param_1;
      if (param_1 == (undefined4 *)0x0) goto LAB_0ca69868;
LAB_0ca697da:
      *puVar4 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar9);
      }
    }
    iVar3 = param_2[1];
    iVar7 = param_2[2];
    iVar10 = param_2[3];
    puVar4[1] = *param_2;
    puVar4[2] = iVar3;
    puVar4[3] = iVar7;
    puVar4[4] = iVar10;
    iVar3 = param_2[5];
    iVar7 = param_2[6];
    puVar4[5] = param_2[4];
    puVar4[6] = iVar3;
    puVar4[7] = iVar7;
    bVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      bVar11 = (byte)uVar8;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    *puVar4 = 0;
    if (*(int *)(iVar5 + 0x30) == 0) {
      *(undefined4 **)(iVar5 + 0x30) = puVar4;
    }
    else {
      **(undefined4 **)(iVar5 + 0x34) = puVar4;
    }
    *(undefined4 **)(iVar5 + 0x34) = puVar4;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar11);
    }
LAB_0ca695ce:
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(uVar12 & 0xff);
    }
    return 0;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(uVar12 & 0xff);
  }
  uVar12 = FUN_0ca69040(param_1[2],*param_2);
  if (param_1[2] == 0) {
    FUN_0ca3dfe4(0x2ccff550,0x79);
LAB_0ca6978e:
    bVar11 = (byte)uVar12;
    FUN_0ca3dfe4(0x2ccff550,0x15b);
  }
  else {
    if ((uVar12 == 0) || (*(int *)(uVar12 + 4) == 0)) {
LAB_0ca696a0:
      unaff_r9 = 0;
    }
    else {
      puVar4 = (undefined4 *)FUN_0ca68cf8();
      if (puVar4 != (undefined4 *)0x0) {
        puVar4[1] = *(undefined4 *)(uVar12 + 4);
        uVar8 = *(undefined4 *)(uVar12 + 0xc);
        puVar4[2] = *(undefined4 *)(uVar12 + 8);
        puVar4[3] = uVar8;
        if (-1 < *(int *)(uVar12 + 0x10) << 0x1a) {
          FUN_0ca4646c(puVar4 + 2,*param_2);
        }
        iVar10 = param_2[1];
        iVar7 = param_2[2];
        iVar5 = param_2[3];
        puVar4[4] = *param_2;
        puVar4[5] = iVar10;
        puVar4[6] = iVar7;
        puVar4[7] = iVar5;
        iVar7 = param_2[5];
        iVar5 = param_2[6];
        puVar4[8] = param_2[4];
        puVar4[10] = iVar5;
        puVar4[9] = iVar7;
        puVar4[10] = *(undefined4 *)(uVar12 + 0x14);
        uVar12 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar12 = getBasePriority();
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        *puVar4 = 0;
        if (param_1[0x25] == 0) {
          param_1[0x25] = puVar4;
        }
        else {
          *(undefined4 **)param_1[0x26] = puVar4;
        }
        param_1[0x26] = puVar4;
        puVar4 = puRam200b8060;
        if (param_1[0x24] == 0) {
          param_1[0x24] = 0xca68e71;
          if (param_1 != puVar4) {
LAB_0ca69802:
            FUN_0c9e1f2c(param_1);
            goto LAB_0ca69698;
          }
          uVar9 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar9 = getCurrentExceptionNumber();
            uVar9 = uVar9 & 0x1f;
          }
          if (uVar9 != 0) goto LAB_0ca69802;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(uVar12 & 0xff);
          }
          FUN_0ca68e70(param_1);
          bVar11 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar8 = getBasePriority();
            bVar11 = (byte)uVar8;
          }
          uVar12 = (uint)bVar11;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          param_1[0x24] = 0;
        }
        else {
LAB_0ca69698:
          uVar12 = uVar12 & 0xff;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar12);
        }
        goto LAB_0ca696a0;
      }
      unaff_r9 = 0xfffffff4;
    }
    bVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      bVar11 = (byte)uVar8;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (*(char *)(param_1 + 0x12) != '\x06') goto LAB_0ca696b6;
  }
  FUN_0ca694c0(param_1,param_2);
LAB_0ca696b6:
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar11);
  }
  if (iVar3 == 0) {
    bVar11 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
      bVar11 = (byte)uVar8;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (*(byte *)(param_1 + 0x12) == 5) {
      FUN_0ca682e4(param_1,4);
    }
    else if (*(byte *)(param_1 + 0x12) - 7 < 2) {
      FUN_0ca65180(param_1,4);
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar11);
    }
    return unaff_r9;
  }
  if (iVar3 < 0) {
    unaff_r9 = 0xffffffea;
  }
  return unaff_r9;
}


