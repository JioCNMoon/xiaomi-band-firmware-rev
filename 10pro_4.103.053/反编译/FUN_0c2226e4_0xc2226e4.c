// FUN_0c2226e4 @ 0xc2226e4  (thumb)

undefined8 FUN_0c2226e4(undefined4 param_1)

{
  longlong lVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint extraout_r1;
  undefined4 uVar6;
  undefined4 extraout_r1_00;
  undefined4 uVar7;
  uint uVar8;
  int unaff_r5;
  int iVar9;
  undefined4 unaff_r6;
  undefined8 extraout_d7;
  undefined8 uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  int in_stack_00000000;
  undefined4 *in_stack_00000004;
  int **ppiVar14;
  int **ppiVar15;
  int *piStack_38;
  longlong *plStack_34;
  
  ppiVar15 = &piStack_38;
  if (in_stack_00000000 < 1) {
    uVar3 = 0;
    uVar6 = 0;
    goto LAB_0c222816;
  }
  piVar2 = (int *)*in_stack_00000004;
  uVar5 = in_stack_00000004[1];
  if (uVar5 < 0xfffffff5) {
    if (uVar5 < 3) {
LAB_0c22272c:
      uVar11 = FUN_0ca9d338();
      uVar5 = (uint)(uVar11 >> 0x20);
      goto LAB_0c222734;
    }
    if (uVar5 + 0xb < 0x12) goto LAB_0c22270c;
    uVar11 = CONCAT44(uVar5 + 0x7ff8000c,piVar2);
    if (in_stack_00000000 == 1) goto LAB_0c2227c4;
LAB_0c222738:
    unaff_r5 = 1;
    do {
      piVar2 = (int *)in_stack_00000004[2];
      uVar8 = in_stack_00000004[3];
      if (uVar8 < 0xfffffff5) {
        if (uVar8 < 3) goto LAB_0c22275e;
        if (uVar8 + 0xb < 0x12) goto LAB_0c222746;
      }
      else {
        *piVar2 = *piVar2 + 1;
LAB_0c222746:
        uVar10 = FUN_0c2217d4(param_1,uVar5,piVar2);
        iVar4 = (int)((ulonglong)uVar10 >> 0x20);
        piVar2 = (int *)uVar10;
        if (iVar4 == 6) goto LAB_0c222822;
        if (iVar4 + 0xbU < 0x12) {
          if (iVar4 != 0) goto LAB_0c22285c;
LAB_0c22275e:
          piVar2 = (int *)FUN_0ca9d338();
        }
        else {
          plStack_34 = (longlong *)(iVar4 + 0x7ff8000c);
          piStack_38 = piVar2;
        }
      }
      uVar11 = FUN_0caa09e8((int)uVar11,(int)(uVar11 >> 0x20),piVar2);
      unaff_r5 = unaff_r5 + 1;
      uVar5 = extraout_r1;
      in_stack_00000004 = in_stack_00000004 + 2;
    } while (unaff_r5 < in_stack_00000000);
  }
  else {
    *piVar2 = *piVar2 + 1;
LAB_0c22270c:
    uVar10 = FUN_0c2217d4(param_1,uVar5,piVar2,uVar5);
    uVar5 = (uint)((ulonglong)uVar10 >> 0x20);
    if (uVar5 == 6) {
LAB_0c222822:
      uVar3 = 0;
      uVar6 = 6;
      goto LAB_0c222816;
    }
    if (uVar5 + 0xb < 0x12) {
      if (uVar5 != 0) {
LAB_0c22285c:
        uVar6 = 0xc222861;
        FUN_0ca47fd4();
        vrev(extraout_d7,2);
        uVar5 = *(uint *)((int)plStack_34 + 4);
        lVar13 = *plStack_34;
        lVar1 = *plStack_34;
        uVar3 = extraout_r1_00;
        if (uVar5 < 0xfffffff5) {
          ppiVar14 = &piStack_38;
          lVar1 = *plStack_34;
          if (0x11 < uVar5 + 0xb) {
LAB_0c2228a4:
            uVar7 = (undefined4)lVar1;
            iVar9 = (int)((ulonglong)lVar1 >> 0x20) + 0x7ff8000c;
            iVar4 = FUN_0ca9d940(uVar7,iVar9,uVar7,iVar9,uVar3,unaff_r5,ppiVar14,uVar6);
            if (iVar4 != 0) {
              return 0x100000000;
            }
            iVar4 = FUN_0ca9d8f0(uVar7,iVar9,0,0xc1e00000);
            if (iVar4 != 0) {
              return 0x100000000;
            }
            iVar4 = FUN_0ca9d92c(uVar7,iVar9,0xffc00000,0x41dfffff);
            if (iVar4 != 0) {
              return 0x100000000;
            }
            iVar4 = FUN_0ca9d96c(uVar7,iVar9);
            goto LAB_0c22288c;
          }
          if (3 < (int)uVar5) {
            ppiVar15 = &piStack_38;
            if (uVar5 != 6) goto LAB_0c2228f0;
            return 0x600000000;
          }
        }
        else {
          **(int **)plStack_34 = **(int **)plStack_34 + 1;
          ppiVar15 = &piStack_38;
          lVar13 = lVar1;
        }
        while (iVar4 = (int)lVar13, lVar13 < 0) {
LAB_0c2228f0:
          do {
            lVar13 = FUN_0c2217d4((char)((uint)unaff_r6 >> 0x18));
            iVar4 = (int)((ulonglong)lVar13 >> 0x20);
            if (iVar4 == 6) {
              return 0x600000000;
            }
            ppiVar14 = ppiVar15;
            lVar1 = lVar13;
            if (0x11 < iVar4 + 0xbU) goto LAB_0c2228a4;
          } while (0x3ffffffff < lVar13);
        }
LAB_0c22288c:
        if ((1 < iVar4 - 1U) && (iVar4 != 4)) {
          return 0x100000000;
        }
        return 0x100000001;
      }
      goto LAB_0c22272c;
    }
    uVar11 = CONCAT44(uVar5 + 0x7ff8000c,(int)uVar10);
LAB_0c222734:
    if (in_stack_00000000 != 1) goto LAB_0c222738;
LAB_0c2227c4:
    uVar11 = ((ulonglong)((uint)(uVar11 >> 0x20) & 0x7fffffff) << 0x20) + (uVar11 & 0xffffffff);
  }
  uVar5 = (uint)(uVar11 >> 0x20);
  iVar4 = (int)uVar11;
  uVar3 = FUN_0ca9d96c(iVar4,uVar5);
  uVar12 = FUN_0ca9d338();
  if (uVar12 == uVar11) {
    uVar6 = 0;
  }
  else {
    uVar3 = 0;
    if ((uVar5 & 0x7fffffff) < 0x7ff00000 || 0x7ff00000 - (uVar5 & 0x7fffffff) < (uint)(iVar4 == 0))
    {
      return CONCAT44(uVar5 + 0x8007fff4,iVar4);
    }
    uVar6 = 0xfffffff4;
  }
LAB_0c222816:
  return CONCAT44(uVar6,uVar3);
}


