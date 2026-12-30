// FUN_0c1475d8 @ 0xc1475d8  (thumb)

undefined4 FUN_0c1475d8(uint param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 extraout_r1;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  byte bVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 *unaff_r4;
  int unaff_r9;
  bool bVar10;
  
  iVar3 = iRam200b24d4;
  if (iRam200b24d4 == 0) {
    FUN_0c124180(0x2cb2c2f8,0xf1,0,0x200b24d4,param_4);
    uVar2 = extraout_r1;
    puVar1 = unaff_r4;
    goto LAB_0c147684;
  }
  unaff_r9 = *(int *)(iRam200b24d4 + 8);
  if ((unaff_r9 == 0) || (0x3f < param_1)) {
    return 0xffffffea;
  }
  puVar1 = (undefined4 *)FUN_0c147f24(unaff_r9,param_1);
  if (param_3 == (undefined4 *)0x0) {
    if (param_2 == (int *)0x0) {
      return 0;
    }
    if ((param_1 == 0x11) && (param_2[3] << 0x1d < 0)) goto LAB_0c1476be;
LAB_0c14765c:
    iVar3 = *param_2;
    if (iVar3 == 0) {
      if (puVar1 == (undefined4 *)0x0) {
        return 0;
      }
LAB_0c14766e:
      puVar9 = *(undefined4 **)(unaff_r9 + 0x2ac);
      if (puVar9 != (undefined4 *)0x0) {
        if (puVar9 == puVar1) {
          *(undefined4 *)(unaff_r9 + 0x2ac) = *puVar1;
          if (*(undefined4 **)(unaff_r9 + 0x2b0) == puVar1) {
            *(undefined4 *)(unaff_r9 + 0x2b0) = 0;
          }
          else {
            *puVar1 = 0;
          }
        }
        else {
          uVar2 = 0;
          do {
            unaff_r4 = (undefined4 *)*puVar9;
            if ((unaff_r4 == puVar1) && (unaff_r4 = puVar1, *(int *)(unaff_r9 + 0x2ac) != 0)) {
              bVar10 = puVar1 == *(undefined4 **)(unaff_r9 + 0x2b0);
              if (bVar10) {
                uVar5 = 0;
              }
              else {
                uVar5 = *puVar1;
              }
              if (bVar10) {
                *(undefined4 **)(unaff_r9 + 0x2b0) = puVar9;
              }
              *puVar9 = uVar5;
              *puVar1 = uVar2;
              unaff_r4 = (undefined4 *)*puVar9;
            }
LAB_0c147684:
            puVar9 = unaff_r4;
          } while (unaff_r4 != (undefined4 *)0x0);
        }
      }
      if (((undefined4 *)0x200f6673 < puVar1) && (puVar1 < (undefined4 *)0x200f66e4)) {
        bVar7 = 0;
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          uVar2 = getBasePriority();
          bVar7 = (byte)uVar2;
        }
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          setBasePriority(0x80);
        }
        *puVar1 = 0;
        puVar9 = puVar1;
        if (puRam200f6668 != (undefined4 *)0x0) {
          *puRam200f666c = puVar1;
          puVar9 = puRam200f6668;
        }
        puRam200f6668 = puVar9;
        bVar10 = (bool)isCurrentModePrivileged();
        if (!bVar10) {
          puRam200f666c = puVar1;
          return 0;
        }
        setBasePriority((uint)bVar7);
        puRam200f666c = puVar1;
        return 0;
      }
      aod_alarm_cb(puVar1);
      return 0;
    }
    if (puVar1 == (undefined4 *)0x0) goto LAB_0c147726;
  }
  else {
    if (puVar1 != (undefined4 *)0x0) {
      *param_3 = puVar1[1];
      piVar8 = puVar1 + 2;
      uVar2 = puVar1[3];
      param_3[1] = *piVar8;
      param_3[2] = uVar2;
      param_3[3] = puVar1[4];
      if (param_2 == (int *)0x0) {
        return 0;
      }
      if ((param_1 != 0x11) || (-1 < param_2[3] << 0x1d)) {
        iVar3 = *param_2;
        if (iVar3 == 0) goto LAB_0c14766e;
        goto LAB_0c147638;
      }
LAB_0c1476be:
      bVar7 = 0;
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        uVar2 = getBasePriority();
        bVar7 = (byte)uVar2;
      }
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority(0x80);
      }
      iVar4 = *(int *)(iVar3 + 8);
      *(byte *)(iVar4 + 8) = *(byte *)(iVar4 + 8) | 1;
      FUN_0c142e00(*(undefined4 *)(iVar3 + 8));
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority((uint)bVar7);
      }
      goto LAB_0c14765c;
    }
    *param_3 = 0;
    param_3[3] = 0;
    FUN_0c12a4b0(param_3 + 1);
    if (param_2 == (int *)0x0) {
      return 0;
    }
    if ((param_1 == 0x11) && (param_2[3] << 0x1d < 0)) goto LAB_0c1476be;
    iVar3 = *param_2;
    if (iVar3 == 0) {
      return 0;
    }
LAB_0c147726:
    uVar6 = 0;
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      uVar6 = getBasePriority();
    }
    bVar7 = (byte)uVar6;
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      setBasePriority(0x80);
    }
    puVar1 = puRam200f6668;
    if (puRam200f6668 == (undefined4 *)0x0) {
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority(uVar6 & 0xff);
      }
LAB_0c1477cc:
      puVar1 = puRam200f6668;
      bVar7 = 0;
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        uVar2 = getBasePriority();
        bVar7 = (byte)uVar2;
      }
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority(0x80);
      }
      uVar6 = (uint)bRam200f6670;
      if (uVar6 == 0) {
        if (puRam200f6668 == (undefined4 *)0x0) {
          puRam200f6668 = (undefined4 *)0x200f6674;
          puRam200f6690 = puVar1;
LAB_0c147866:
          uRam200f6674 = 0x200f6690;
          puRam200f66ac = (undefined4 *)0x0;
          if (puRam200f6668 != (undefined4 *)0x0) goto LAB_0c1477fe;
          puRam200f66c8 = puRam200f6668;
          puRam200f6668 = (undefined4 *)0x200f66ac;
LAB_0c147882:
          puRam200f66ac = (undefined4 *)0x200f66c8;
        }
        else {
          uRam200f6674 = uVar6;
          *puRam200f666c = 0x200f6674;
          puRam200f6690 = (undefined4 *)0x0;
          if (puRam200f6668 != (undefined4 *)0x0) goto LAB_0c147866;
          puRam200f66ac = puRam200f6668;
          puRam200f6668 = (undefined4 *)0x200f6690;
LAB_0c1477fe:
          puRam200f6690 = (undefined4 *)0x200f66ac;
          puRam200f66c8 = (undefined4 *)0x0;
          if (puRam200f6668 != (undefined4 *)0x0) goto LAB_0c147882;
          puRam200f6668 = (undefined4 *)0x200f66c8;
        }
        uVar6 = 1;
        puRam200f666c = (undefined4 *)0x200f66c8;
        bRam200f6670 = 1;
      }
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority((uint)bVar7);
      }
      puVar1 = (undefined4 *)report_screen_on_count_power_event(0x1c,uVar6,0x200f6670,(uint)bVar7);
      if (puVar1 != (undefined4 *)0x0) {
        bVar7 = 0;
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          uVar2 = getBasePriority();
          bVar7 = (byte)uVar2;
        }
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          setBasePriority(0x80);
        }
        *puVar1 = 0;
        puVar9 = puVar1;
        if (puRam200f6668 != (undefined4 *)0x0) {
          *puRam200f666c = puVar1;
          puVar9 = puRam200f6668;
        }
        puRam200f6668 = puVar9;
        bVar10 = (bool)isCurrentModePrivileged();
        puRam200f666c = puVar1;
        if (bVar10) {
          setBasePriority((uint)bVar7);
        }
      }
      uVar6 = 0;
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        uVar6 = getBasePriority();
      }
      bVar7 = (byte)uVar6;
      bVar10 = (bool)isCurrentModePrivileged();
      if (bVar10) {
        setBasePriority(0x80);
      }
      puVar1 = puRam200f6668;
      if (puRam200f6668 == (undefined4 *)0x0) {
        bVar10 = (bool)isCurrentModePrivileged();
        if (bVar10) {
          setBasePriority(uVar6 & 0xff);
        }
        goto LAB_0c1477cc;
      }
    }
    puRam200f6668 = (undefined4 *)*puVar1;
    if (puRam200f6668 == (undefined4 *)0x0) {
      puRam200f666c = (undefined4 *)0x0;
    }
    *puVar1 = 0;
    bVar10 = (bool)isCurrentModePrivileged();
    if (bVar10) {
      setBasePriority((uint)bVar7);
    }
    *(char *)(puVar1 + 6) = (char)param_1;
    *puVar1 = 0;
    if (*(int *)(unaff_r9 + 0x2ac) != 0) {
      piVar8 = puVar1 + 2;
      **(undefined4 **)(unaff_r9 + 0x2b0) = puVar1;
      *(undefined4 **)(unaff_r9 + 0x2b0) = puVar1;
      goto LAB_0c147638;
    }
    *(undefined4 **)(unaff_r9 + 0x2ac) = puVar1;
    *(undefined4 **)(unaff_r9 + 0x2b0) = puVar1;
  }
  piVar8 = puVar1 + 2;
LAB_0c147638:
  puVar1[1] = iVar3;
  iVar3 = param_2[2];
  *piVar8 = param_2[1];
  piVar8[1] = iVar3;
  puVar1[4] = param_2[3];
  puVar1[5] = param_2[4];
  return 0;
}


