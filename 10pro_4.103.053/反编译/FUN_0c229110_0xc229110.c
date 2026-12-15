// FUN_0c229110 @ 0xc229110  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c2293ac) */

int * FUN_0c229110(int param_1,uint param_2,int param_3,int param_4,undefined4 param_5,
                  undefined4 *param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint extraout_r1;
  undefined4 extraout_r1_00;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  longlong *unaff_r5;
  undefined4 uVar9;
  int iVar10;
  uint in_lr;
  undefined8 uVar11;
  undefined8 extraout_d7;
  longlong lVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined4 uVar15;
  
  if ((param_4 != -1) || (*(short *)(param_3 + 6) != 10)) {
LAB_0c2291f0:
    FUN_0c22687c(param_1,0x2cbe2364);
    return (int *)0x0;
  }
  piVar5 = *(int **)(param_3 + 0x20);
  uVar6 = *(uint *)(param_3 + 0x24);
  if (uVar6 == 0) goto LAB_0c229156;
  param_2 = uVar6 + 0xb;
  if (param_2 < 0x12) goto LAB_0c2291f0;
  if (uVar6 < 0xfffffff5) {
LAB_0c229156:
    piVar5 = (int *)*param_6;
    uVar6 = param_6[1];
    if (uVar6 < 0xfffffff5) {
      if (2 < uVar6) {
        if (0x11 < uVar6 + 0xb) {
          uVar11 = CONCAT44(uVar6 + 0x7ff8000c,piVar5);
          goto LAB_0c22917a;
        }
        goto LAB_0c2291ce;
      }
    }
    else {
      *piVar5 = *piVar5 + 1;
LAB_0c2291ce:
      uVar11 = FUN_0c2217d4(param_1,param_2,piVar5);
      iVar1 = (int)((ulonglong)uVar11 >> 0x20);
      if (iVar1 == 6) {
        return (int *)0x0;
      }
      piVar5 = (int *)(iVar1 + 0xb);
      if ((int *)0x11 < piVar5) {
        uVar11 = CONCAT44(iVar1 + 0x7ff8000c,(int)uVar11);
        goto LAB_0c22917a;
      }
      if (iVar1 != 0) goto LAB_0c229292;
    }
    uVar11 = FUN_0ca9d338();
LAB_0c22917a:
    uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
    uVar15 = (undefined4)uVar11;
    iVar1 = FUN_0ca9d918(uVar15,uVar9,0xc2dc0000,0xc33eb208);
    if ((iVar1 == 0) || (iVar1 = FUN_0ca9d904(uVar15,uVar9,0xc2dc0000,0x433eb208), iVar1 == 0)) {
      lVar12 = 0x7ff8000000000000;
    }
    else {
      uVar11 = FUN_0ca9f950(uVar15);
      lVar12 = FUN_0ca9d0a0((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0,0);
    }
    uVar6 = (uint)((ulonglong)lVar12 >> 0x20);
    piVar5 = (int *)lVar12;
    if (*(short *)(param_3 + 6) != 10) {
      piVar5 = (int *)FUN_0c226198(param_1,4,0x2cbe2364);
      return piVar5;
    }
    if ((0xfffffff4 < *(uint *)(param_3 + 0x24)) &&
       (iVar1 = **(int **)(param_3 + 0x20) + -1, **(int **)(param_3 + 0x20) = iVar1, iVar1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10));
    }
    piVar2 = (int *)FUN_0ca9d96c(piVar5,uVar6);
    lVar13 = FUN_0ca9d338();
    if (lVar12 != lVar13) {
      if (0x7fefffff < (uVar6 & 0x7fffffff) &&
          (uint)(piVar5 == (int *)0x0) <= 0x7ff00000 - (uVar6 & 0x7fffffff)) {
        *(undefined4 *)(param_3 + 0x20) = 0;
        *(undefined4 *)(param_3 + 0x24) = 0xfffffff4;
        return (int *)0x0;
      }
      *(int **)(param_3 + 0x20) = piVar5;
      *(uint *)(param_3 + 0x24) = uVar6 + 0x8007fff4;
      if (0xfffffff4 < uVar6 + 0x8007fff4) {
        *piVar5 = *piVar5 + 1;
        return piVar5;
      }
      return piVar5;
    }
    *(int **)(param_3 + 0x20) = piVar2;
    *(undefined4 *)(param_3 + 0x24) = 0;
    return piVar2;
  }
  *piVar5 = *piVar5 + 1;
  FUN_0c2217d4();
  if (extraout_r1 == 6) {
    return (int *)0x0;
  }
  param_2 = extraout_r1;
  if ((0x11 < extraout_r1 + 0xb) || (extraout_r1 == 0)) goto LAB_0c229156;
LAB_0c229292:
  FUN_0ca47fd4();
  vrev(extraout_d7,2);
  *piVar5 = (int)piVar5;
  piVar5[1] = 100;
  piVar5[2] = param_3;
  piVar5[3] = (int)param_6;
  piVar5[4] = (int)&stack0xffffffe0;
  uRam0000006c = 100;
  uRam00000064 = extraout_r1_00;
  piRam00000068 = piVar5;
  iRam00000070 = param_3;
  iRam00000074 = param_1;
  *piVar5 = (int)piVar5;
  piVar5[1] = 100;
  piVar5[2] = param_3;
  piVar5[3] = (int)param_6;
  piVar5[4] = (int)&stack0xffffffe0;
  uVar6 = in_lr >> 0x18;
  uVar15 = 0;
  uVar14 = FUN_0c21a550();
  iVar1 = (int)(uVar14 >> 0x20);
  piVar5 = (int *)uVar14;
  if (iVar1 == 6) {
    return piVar5;
  }
  uVar7 = *(uint *)((int)unaff_r5 + 4);
  lVar12 = *unaff_r5;
  lVar13 = *unaff_r5;
  if (uVar7 < 0xfffffff5) {
    uVar4 = uVar7 + 0xb;
    lVar13 = *unaff_r5;
    if (uVar4 < 0x12) {
      if (3 < (int)uVar7) {
        if (uVar7 != 6) goto LAB_0c229374;
LAB_0c229394:
        if ((0xfffffff4ffffffff < uVar14) && (iVar8 = *piVar5, *piVar5 = iVar8 + -1, iVar8 + -1 < 1)
           ) {
          FUN_0c2149a4(*(undefined4 *)(uVar6 + 0x10),uVar4,piVar5,iVar1,uVar15);
        }
        return (int *)0x0;
      }
      goto LAB_0c2292ec;
    }
LAB_0c229326:
    uVar15 = (undefined4)lVar13;
    iVar10 = (int)((ulonglong)lVar13 >> 0x20) + 0x7ff8000c;
    iVar3 = FUN_0ca9d940(uVar15,iVar10,uVar15,iVar10);
    iVar8 = 0;
    if (iVar3 != 0) goto LAB_0c2292f4;
    iVar8 = FUN_0ca9d8f0(uVar15,iVar10,0,0xc1e00000);
    if ((iVar8 == 0) && (iVar8 = FUN_0ca9d92c(uVar15,iVar10,0xffc00000,0x41dfffff), iVar8 == 0)) {
      iVar8 = FUN_0ca9d96c(uVar15,iVar10);
      goto LAB_0c2292f0;
    }
  }
  else {
    **(int **)unaff_r5 = **(int **)unaff_r5 + 1;
    lVar12 = lVar13;
LAB_0c2292ec:
    while (iVar8 = (int)lVar12, lVar12 < 0) {
LAB_0c229374:
      do {
        lVar12 = FUN_0c2217d4(uVar6);
        iVar8 = (int)((ulonglong)lVar12 >> 0x20);
        uVar4 = iVar8 + 0xb;
        if (iVar8 == 6) goto LAB_0c229394;
        lVar13 = lVar12;
        if (0x11 < uVar4) goto LAB_0c229326;
      } while (0x3ffffffff < lVar12);
    }
LAB_0c2292f0:
    if (-1 < iVar8) {
LAB_0c2292f4:
      if (iVar8 < (int)(piVar5[1] & 0x7fffffffU)) {
        if (*(char *)((int)piVar5 + 7) < '\0') {
          piVar2 = (int *)(uint)*(ushort *)((int)piVar5 + iVar8 * 2 + 0x10);
          if (((piVar2 + -0x3600 < (int *)0x400) && (iVar8 + 1 < (int)(piVar5[1] & 0x7fffffffU))) &&
             (uVar7 = (uint)*(ushort *)((int)piVar5 + iVar8 * 2 + 0x12), uVar7 - 0xdc00 < 0x400)) {
            piVar2 = (int *)((uVar7 & 0x3ff | ((uint)piVar2 & 0x3ff) << 10) + 0x10000);
          }
        }
        else {
          piVar2 = (int *)(uint)*(byte *)((int)piVar5 + iVar8 + 0x10);
        }
        uVar15 = 0;
        goto LAB_0c229304;
      }
    }
  }
  piVar2 = (int *)0x0;
  uVar15 = 3;
LAB_0c229304:
  if ((0xfffffff4ffffffff < uVar14) && (iVar8 = *piVar5, *piVar5 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(uVar6 + 0x10),uVar15,piVar5,iVar1);
    return piVar2;
  }
  return piVar2;
}


