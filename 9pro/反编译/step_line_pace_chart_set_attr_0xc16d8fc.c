// step_line_pace_chart_set_attr @ 0xc16d8fc  (thumb)

undefined8 step_line_pace_chart_set_attr(int param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int extraout_r1;
  int *piVar4;
  uint *unaff_r7;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  
  if (param_1 != 0) {
LAB_0c16d9cc:
    FUN_0c14c0d0();
    uVar5 = 0;
    uVar3 = 6;
    goto LAB_0c16d920;
  }
  uVar9 = unaff_r7[4];
  uVar8 = unaff_r7[5];
  if ((int)(uint)(uVar9 == 0) <= (int)uVar8) {
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    if ((1 < (int)unaff_r7[0x10]) && (iVar1 = page_setting_ephemeris_title(), iVar1 != 0))
    goto LAB_0c16d9cc;
    iVar1 = func_0x0c442bbe();
    if (iVar1 != 0) {
      while( true ) {
        uVar6 = unaff_r7[2];
        uVar7 = unaff_r7[3];
        if ((int)(uint)(uVar6 < *unaff_r7) <= (int)uVar7) break;
        uVar2 = unaff_r7[1];
        piVar4 = *(int **)unaff_r7[0x11];
        if (0xfffffff4 < (uint)((undefined4 *)unaff_r7[0x11])[1]) {
          *piVar4 = *piVar4 + 1;
        }
        piVar4 = *(int **)(uVar2 + uVar6 * 8);
        if (0xfffffff4 < *(uint *)(uVar2 + uVar6 * 8 + 4)) {
          *piVar4 = *piVar4 + 1;
        }
        iVar1 = reset_setting();
        if (iVar1 != 0) goto LAB_0c16da18;
        unaff_r7[2] = uVar6 + 1;
        unaff_r7[3] = uVar7 + (0xfffffffe < uVar6);
      }
    }
    while( true ) {
      uVar6 = unaff_r7[2];
      uVar7 = unaff_r7[3];
      if ((int)((uVar7 - uVar8) - (uint)(uVar6 < uVar9)) < 0 ==
          (SBORROW4(uVar7,uVar8) != SBORROW4(uVar7 - uVar8,(uint)(uVar6 < uVar9)))) break;
      on_language_changed();
      if (extraout_r1 == 6) goto LAB_0c16d9cc;
      piVar4 = *(int **)unaff_r7[0x11];
      if (0xfffffff4 < (uint)((undefined4 *)unaff_r7[0x11])[1]) {
        *piVar4 = *piVar4 + 1;
      }
      iVar1 = reset_setting();
      if (iVar1 != 0) goto LAB_0c16da18;
      unaff_r7[2] = uVar6 + 1;
      unaff_r7[3] = uVar7 + (0xfffffffe < uVar6);
    }
  }
  uVar5 = 0;
  goto LAB_0c16d912;
LAB_0c16da18:
  uVar5 = 1;
LAB_0c16d912:
  FUN_0c14c0d0();
  uVar3 = 1;
LAB_0c16d920:
  return CONCAT44(uVar3,uVar5);
}


