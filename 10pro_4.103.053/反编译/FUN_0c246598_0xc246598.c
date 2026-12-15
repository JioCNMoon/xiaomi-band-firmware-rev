// FUN_0c246598 @ 0xc246598  (thumb)

ulonglong FUN_0c246598(int param_1)

{
  longlong lVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int extraout_r1;
  uint extraout_r1_00;
  int extraout_r1_01;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  undefined8 uVar11;
  longlong lVar12;
  ulonglong uVar13;
  int in_stack_00000000;
  longlong *in_stack_00000004;
  int in_stack_00000008;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  uVar10 = FUN_0c23f2f4();
  uVar4 = (undefined4)(uVar10 >> 0x20);
  piVar2 = (int *)uVar10;
  uVar11 = FUN_0c2244bc(param_1,&uStack_40,piVar2,uVar4);
  uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
  if ((int)uVar11 != 0) goto LAB_0c2466be;
  if (in_stack_00000008 == 0) {
    if (in_stack_00000000 < 1) {
      in_stack_00000008 = 1;
      iVar8 = in_stack_00000008;
    }
    else {
      uVar7 = *(uint *)((int)in_stack_00000004 + 4);
      lVar1 = *in_stack_00000004;
      lVar12 = *in_stack_00000004;
      if (uVar7 == 3) {
        in_stack_00000008 = 1;
        iVar8 = in_stack_00000008;
      }
      else {
        if (uVar7 < 0xfffffff5) {
          uVar5 = uVar7 + 0xb;
          if (0x11 < uVar5) {
LAB_0c246756:
            uVar6 = (undefined4)lVar1;
            iVar9 = (int)((ulonglong)lVar1 >> 0x20) + 0x7ff8000c;
            uVar11 = FUN_0ca9d940(uVar6,iVar9,uVar6,iVar9);
            uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
            iVar8 = in_stack_00000008;
            if ((int)uVar11 == 0) {
              uVar11 = FUN_0ca9d8f0(uVar6,iVar9,0,0xc1e00000);
              uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
              if ((int)uVar11 == 0) {
                uVar11 = FUN_0ca9d92c(uVar6,iVar9,0xffc00000,0x41dfffff);
                uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
                if ((int)uVar11 == 0) {
                  uVar11 = FUN_0ca9d96c(uVar6,iVar9);
                  uVar5 = (uint)((ulonglong)uVar11 >> 0x20);
                  iVar8 = (int)uVar11;
                }
                else {
                  in_stack_00000008 = 0x7fffffff;
                  iVar8 = in_stack_00000008;
                }
              }
              else {
                in_stack_00000008 = -0x80000000;
                iVar8 = in_stack_00000008;
              }
            }
            goto LAB_0c246640;
          }
          if ((int)uVar7 < 4) goto LAB_0c246600;
          if (uVar7 == 6) goto LAB_0c2466be;
        }
        else {
          **(int **)in_stack_00000004 = **(int **)in_stack_00000004 + 1;
        }
        do {
          do {
            lVar12 = FUN_0c2217d4(param_1);
            uVar7 = (uint)((ulonglong)lVar12 >> 0x20);
            uVar5 = uVar7;
            if (uVar7 == 6) goto LAB_0c2466be;
            uVar5 = uVar7 + 0xb;
            lVar1 = lVar12;
            if (0x11 < uVar5) goto LAB_0c246756;
          } while (3 < (int)uVar7);
LAB_0c246600:
          iVar8 = (int)lVar12;
        } while (lVar12 < 0);
      }
    }
  }
  else {
    if (*(int *)((int)in_stack_00000004 + 4) != -1) goto LAB_0c2466b6;
    uVar7 = (uint)*(ushort *)((int)*in_stack_00000004 + 6);
    if (uVar7 != 0xd) {
      if (uVar7 == 0x29) {
        if (*(char *)(*(int *)((int)*in_stack_00000004 + 0x20) + 0x10) == '\0') {
LAB_0c2466b6:
          FUN_0c22687c(param_1,0x2cbe1cf0);
          uVar5 = extraout_r1_00;
          goto LAB_0c2466be;
        }
      }
      else if (*(int *)(*(int *)(*(int *)(param_1 + 0x10) + 0x44) + uVar7 * 0x18 + 0x10) == 0)
      goto LAB_0c2466b6;
    }
    in_stack_00000008 = 1;
    iVar8 = in_stack_00000008;
  }
LAB_0c246640:
  in_stack_00000008 = iVar8;
  uVar13 = FUN_0c245914(param_1,uVar5,piVar2,uVar4,0);
  uVar5 = (uint)(uVar13 >> 0x20);
  piVar3 = (int *)uVar13;
  if (uVar5 != 6) {
    FUN_0c233338(param_1,uVar5,piVar3,uVar5,uVar10,uStack_40,uStack_3c,0,in_stack_00000008);
    if (extraout_r1 < 0) {
      iVar8 = extraout_r1;
      if ((0xfffffff4ffffffff < uVar10) && (iVar9 = *piVar2, *piVar2 = iVar9 + -1, iVar9 + -1 < 1))
      {
        FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar2,uVar4);
        iVar8 = extraout_r1_01;
      }
      if (uVar13 < 0xfffffff500000000) {
        return 0x600000000;
      }
      iVar9 = *piVar3;
      *piVar3 = iVar9 + -1;
      if (0 < iVar9 + -1) {
        return 0x600000000;
      }
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),iVar8,piVar3,uVar5);
      return 0x600000000;
    }
    if (uVar10 < 0xfffffff500000000) {
      return uVar13;
    }
    iVar8 = *piVar2;
    *piVar2 = iVar8 + -1;
    if (iVar8 + -1 < 1) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar2,uVar4);
      return uVar13;
    }
    return uVar13;
  }
LAB_0c2466be:
  if ((0xfffffff4ffffffff < uVar10) && (iVar8 = *piVar2, *piVar2 = iVar8 + -1, iVar8 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar5,piVar2,uVar4);
  }
  return 0x600000000;
}


