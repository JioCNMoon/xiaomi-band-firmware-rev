// view_chart_dashed_line_render @ 0xc171e48  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c171fe8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined8 view_chart_dashed_line_render(undefined4 param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  longlong in_d0;
  undefined8 uVar11;
  longlong lVar12;
  int in_stack_00000000;
  int *in_stack_00000004;
  int in_stack_00000008;
  int *piStack_44;
  uint uStack_40;
  uint uStack_3c;
  undefined8 uStack_38;
  
  if (in_stack_00000000 == 0) {
    if (in_stack_00000008 == 0) {
      uVar5 = 0x3ff00000;
    }
    else {
      uVar5 = 0xbff00000;
    }
    uVar11 = FUN_0c48632c(0,uVar5,0,0);
    uVar9 = (uint)((ulonglong)uVar11 >> 0x20);
    uVar4 = uVar9 & 0x7fffffff;
    if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)((int)uVar11 == 0)) {
      iVar6 = uVar9 + 0x8007fff4;
      iVar7 = (int)uVar11;
      goto LAB_0c171e86;
    }
  }
  else {
    iVar7 = *in_stack_00000004;
    if (in_stack_00000004[1] == 0) {
      piVar10 = in_stack_00000004;
      for (iVar6 = 1; iVar6 < in_stack_00000000; iVar6 = iVar6 + 1) {
        iVar8 = piVar10[2];
        if (piVar10[3] != 0) {
          uStack_38 = FUN_0c486004();
          goto LAB_0c171eca;
        }
        if (in_stack_00000008 == 0) {
          if (iVar8 <= iVar7) {
            iVar7 = iVar8;
          }
        }
        else if (iVar7 < iVar8) {
          iVar7 = iVar8;
        }
        piVar10 = piVar10 + 2;
      }
      iVar6 = 0;
      goto LAB_0c171e86;
    }
    iVar7 = FUN_0c153df4(param_1,&uStack_38);
    if (iVar7 != 0) {
LAB_0c171f26:
      iVar7 = 0;
      iVar6 = 6;
      goto LAB_0c171e86;
    }
    iVar6 = 1;
LAB_0c171eca:
    piStack_44 = in_stack_00000004 + iVar6 * 2;
    for (; lVar2 = uStack_38, iVar6 < in_stack_00000000; iVar6 = iVar6 + 1) {
      iVar7 = FUN_0c153df4(param_1,&uStack_40,*piStack_44,piStack_44[1]);
      if (iVar7 != 0) goto LAB_0c171f26;
      uVar1 = (uint)uStack_38;
      uVar3 = uStack_38._4_4_;
      iVar7 = hal_codec_set_dac_hbf_bypass_cnt
                        ((uint)uStack_38,uStack_38._4_4_,(uint)uStack_38,uStack_38._4_4_);
      uVar9 = uStack_3c;
      uVar4 = uStack_40;
      if (iVar7 == 0) {
        iVar7 = hal_codec_set_dac_hbf_bypass_cnt(uStack_40,uStack_3c,uStack_40,uStack_3c);
        if (iVar7 == 0) {
          uVar5 = (undefined4)((ulonglong)in_d0 >> 0x20);
          if (in_stack_00000008 == 0) {
            iVar7 = FUN_0c4865a8(uVar1,uVar3,0,0);
            if ((iVar7 == 0) || (iVar7 = FUN_0c4865a8(uVar4,uVar9,0,0), iVar7 == 0)) {
              uStack_38 = FUN_0c4882c8(uVar1,uVar5,uVar4);
              in_d0 = uStack_38;
            }
            else {
              uStack_38 = CONCAT44(uVar3 | uVar9,uVar1 | uVar4);
              in_d0 = uStack_38;
            }
          }
          else {
            iVar7 = FUN_0c4865a8(uVar1,uVar3,0,0);
            if ((iVar7 == 0) || (iVar7 = FUN_0c4865a8(uVar4,uVar9,0,0), iVar7 == 0)) {
              uStack_38 = FUN_0c488270(uVar1,uVar5,uVar4);
              in_d0 = uStack_38;
            }
            else {
              uStack_38 = CONCAT44(uVar3 & uVar9,uVar1 & uVar4);
              in_d0 = uStack_38;
            }
          }
        }
        else {
          uStack_38 = CONCAT44(uVar9,uVar4);
        }
      }
      piStack_44 = piStack_44 + 2;
    }
    iVar8 = (uint)uStack_38;
    uVar4 = uStack_38._4_4_;
    iVar7 = FUN_0c486638();
    lVar12 = FUN_0c486004();
    iVar6 = 0;
    if (lVar12 == lVar2) goto LAB_0c171e86;
    uVar9 = uVar4 & 0x7fffffff;
    if (uVar9 < 0x7ff00000 || 0x7ff00000 - uVar9 < (uint)(iVar8 == 0)) {
      iVar6 = uVar4 + 0x8007fff4;
      iVar7 = iVar8;
      goto LAB_0c171e86;
    }
  }
  iVar6 = -0xc;
  iVar7 = 0;
LAB_0c171e86:
  return CONCAT44(iVar6,iVar7);
}


