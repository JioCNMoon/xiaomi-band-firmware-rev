// FUN_0c222608 @ 0xc222608  (thumb)

undefined8 FUN_0c222608(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  uint extraout_r1;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *unaff_r4;
  int iVar8;
  int iVar9;
  int unaff_r6;
  undefined8 extraout_d7;
  undefined8 extraout_d7_00;
  longlong lVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong *plStack_54;
  
  uVar6 = *(uint *)(param_2 + -4);
  if (uVar6 < 3) {
    lVar14 = FUN_0ca9d338(*(undefined4 *)(param_2 + -8));
LAB_0c22262e:
    iVar8 = (int)((ulonglong)lVar14 >> 0x20);
    uVar4 = (undefined4)lVar14;
    switch(param_3) {
    case 0x8c:
      lVar14 = CONCAT44(iVar8 + -0x80000000,uVar4);
      break;
    case 0x8d:
      break;
    case 0x8e:
      lVar14 = FUN_0ca9d09c(uVar4,iVar8,0,0x3ff00000);
      break;
    case 0x8f:
      lVar14 = FUN_0ca9d0a0(uVar4,iVar8,0,0x3ff00000);
      break;
    default:
      goto LAB_0c2226d2;
    }
    uVar7 = (uint)((ulonglong)lVar14 >> 0x20);
    iVar8 = (int)lVar14;
    iVar2 = FUN_0ca9d96c();
    lVar10 = FUN_0ca9d338();
    uVar6 = (uint)((ulonglong)lVar10 >> 0x20);
    if (lVar14 == lVar10) {
      iVar9 = 0;
      iVar8 = iVar2;
    }
    else {
      uVar6 = uVar7 & 0x7fffffff;
      if (uVar6 < 0x7ff00000 || 0x7ff00000 - uVar6 < (uint)(iVar8 == 0)) {
        iVar9 = uVar7 + 0x8007fff4;
      }
      else {
        iVar8 = 0;
        iVar9 = -0xc;
      }
    }
    uVar4 = 0;
LAB_0c222660:
    *(int *)(param_2 + -8) = iVar8;
    *(int *)(param_2 + -4) = iVar9;
    return CONCAT44(uVar6,uVar4);
  }
  if (0x11 < uVar6 + 0xb) {
    lVar14 = CONCAT44(uVar6 + 0x7ff8000c,*(undefined4 *)(param_2 + -8));
    goto LAB_0c22262e;
  }
  uVar11 = FUN_0c2217d4();
  iVar8 = (int)((ulonglong)uVar11 >> 0x20);
  if (iVar8 == 6) {
    iVar8 = 0;
    iVar9 = 3;
    uVar4 = 0xffffffff;
    uVar6 = 6;
    goto LAB_0c222660;
  }
  if (0x11 < iVar8 + 0xbU) {
    lVar14 = CONCAT44(iVar8 + 0x7ff8000c,(int)uVar11);
    goto LAB_0c22262e;
  }
  if (iVar8 == 0) {
    lVar14 = FUN_0ca9d338();
    goto LAB_0c22262e;
  }
LAB_0c2226d2:
  FUN_0ca47fd4();
  uVar1 = *(undefined1 *)(unaff_r6 + 0x1f);
  vrev(extraout_d7,2);
  if (param_4 < 1) {
    uVar4 = 0;
    uVar5 = 0;
    goto LAB_0c222816;
  }
  piVar3 = (int *)*unaff_r4;
  uVar6 = unaff_r4[1];
  if (uVar6 < 0xfffffff5) {
    if (uVar6 < 3) {
LAB_0c22272c:
      uVar12 = FUN_0ca9d338();
      uVar6 = (uint)(uVar12 >> 0x20);
      goto LAB_0c222734;
    }
    if (uVar6 + 0xb < 0x12) goto LAB_0c22270c;
    uVar12 = CONCAT44(uVar6 + 0x7ff8000c,piVar3);
    if (param_4 == 1) goto LAB_0c2227c4;
LAB_0c222738:
    iVar8 = 1;
    do {
      piVar3 = (int *)unaff_r4[2];
      uVar7 = unaff_r4[3];
      if (uVar7 < 0xfffffff5) {
        if (uVar7 < 3) goto LAB_0c22275e;
        if (uVar7 + 0xb < 0x12) goto LAB_0c222746;
      }
      else {
        *piVar3 = *piVar3 + 1;
LAB_0c222746:
        uVar11 = FUN_0c2217d4(uVar1,uVar6,piVar3);
        iVar9 = (int)((ulonglong)uVar11 >> 0x20);
        piVar3 = (int *)uVar11;
        if (iVar9 == 6) goto LAB_0c222822;
        if (iVar9 + 0xbU < 0x12) {
          if (iVar9 != 0) goto LAB_0c22285c;
LAB_0c22275e:
          piVar3 = (int *)FUN_0ca9d338();
        }
        else {
          plStack_54 = (longlong *)(iVar9 + 0x7ff8000c);
        }
      }
      uVar12 = FUN_0caa09e8((int)uVar12,(int)(uVar12 >> 0x20),piVar3);
      iVar8 = iVar8 + 1;
      uVar6 = extraout_r1;
      unaff_r4 = unaff_r4 + 2;
    } while (iVar8 < param_4);
  }
  else {
    *piVar3 = *piVar3 + 1;
LAB_0c22270c:
    uVar11 = FUN_0c2217d4(uVar1,uVar6,piVar3,uVar6);
    uVar6 = (uint)((ulonglong)uVar11 >> 0x20);
    if (uVar6 == 6) {
LAB_0c222822:
      uVar4 = 0;
      uVar5 = 6;
      goto LAB_0c222816;
    }
    if (uVar6 + 0xb < 0x12) {
      if (uVar6 != 0) {
LAB_0c22285c:
        FUN_0ca47fd4();
        vrev(extraout_d7_00,2);
        uVar6 = *(uint *)((int)plStack_54 + 4);
        lVar14 = *plStack_54;
        lVar10 = *plStack_54;
        if (uVar6 < 0xfffffff5) {
          lVar10 = *plStack_54;
          if (0x11 < uVar6 + 0xb) {
LAB_0c2228a4:
            uVar4 = (undefined4)lVar10;
            iVar9 = (int)((ulonglong)lVar10 >> 0x20) + 0x7ff8000c;
            iVar8 = FUN_0ca9d940(uVar4,iVar9,uVar4,iVar9);
            if (iVar8 != 0) {
              return 0x100000000;
            }
            iVar8 = FUN_0ca9d8f0(uVar4,iVar9,0,0xc1e00000);
            if (iVar8 != 0) {
              return 0x100000000;
            }
            iVar8 = FUN_0ca9d92c(uVar4,iVar9,0xffc00000,0x41dfffff);
            if (iVar8 != 0) {
              return 0x100000000;
            }
            iVar8 = FUN_0ca9d96c(uVar4,iVar9);
            goto LAB_0c22288c;
          }
          if (3 < (int)uVar6) {
            if (uVar6 != 6) goto LAB_0c2228f0;
            return 0x600000000;
          }
        }
        else {
          **(int **)plStack_54 = **(int **)plStack_54 + 1;
          lVar14 = lVar10;
        }
        while (iVar8 = (int)lVar14, lVar14 < 0) {
LAB_0c2228f0:
          do {
            lVar14 = FUN_0c2217d4((char)((uint)unaff_r6 >> 0x18));
            iVar8 = (int)((ulonglong)lVar14 >> 0x20);
            if (iVar8 == 6) {
              return 0x600000000;
            }
            lVar10 = lVar14;
            if (0x11 < iVar8 + 0xbU) goto LAB_0c2228a4;
          } while (0x3ffffffff < lVar14);
        }
LAB_0c22288c:
        if ((1 < iVar8 - 1U) && (iVar8 != 4)) {
          return 0x100000000;
        }
        return 0x100000001;
      }
      goto LAB_0c22272c;
    }
    uVar12 = CONCAT44(uVar6 + 0x7ff8000c,(int)uVar11);
LAB_0c222734:
    if (param_4 != 1) goto LAB_0c222738;
LAB_0c2227c4:
    uVar12 = ((ulonglong)((uint)(uVar12 >> 0x20) & 0x7fffffff) << 0x20) + (uVar12 & 0xffffffff);
  }
  uVar6 = (uint)(uVar12 >> 0x20);
  iVar8 = (int)uVar12;
  uVar4 = FUN_0ca9d96c(iVar8,uVar6);
  uVar13 = FUN_0ca9d338();
  if (uVar13 == uVar12) {
    uVar5 = 0;
  }
  else {
    uVar4 = 0;
    if ((uVar6 & 0x7fffffff) < 0x7ff00000 || 0x7ff00000 - (uVar6 & 0x7fffffff) < (uint)(iVar8 == 0))
    {
      return CONCAT44(uVar6 + 0x8007fff4,iVar8);
    }
    uVar5 = 0xfffffff4;
  }
LAB_0c222816:
  return CONCAT44(uVar5,uVar4);
}


