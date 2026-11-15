//  @ 0xc153eac  (thumb)

undefined4 FUN_0c153eac(void)

{
  int iVar1;
  int iVar2;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  
  if ((!in_CY || in_ZR) || ((unaff_r5 != 0 && (unaff_r5 + 0xbU < 0x12)))) {
    on_language_changed();
    if ((extraout_r1 != 6) && (on_language_changed(), extraout_r1_00 != 6)) {
      if ((extraout_r1 == -7) || (extraout_r1_00 == -7)) {
        uVar6 = FUN_0c1507f4();
        *(undefined8 *)(unaff_r4 + -0x10) = uVar6;
        if ((int)((ulonglong)uVar6 >> 0x20) != 6) {
          return 0;
        }
        goto LAB_0c153ede;
      }
      goto LAB_0c153f36;
    }
  }
  else {
LAB_0c153f36:
    iVar1 = reset_setting();
    if (iVar1 == 0) {
      iVar1 = reset_setting();
      if (iVar1 == 0) {
        lVar7 = func_0x0c485d6c(unaff_r7[2],unaff_r7[3],*unaff_r7,unaff_r7[1]);
        uVar3 = (uint)((ulonglong)lVar7 >> 0x20);
        iVar1 = (int)lVar7;
        iVar2 = func_0x0c486638();
        lVar8 = func_0x0c486004();
        if (lVar7 == lVar8) {
          iVar5 = 0;
          iVar1 = iVar2;
        }
        else {
          uVar4 = uVar3 & 0x7fffffff;
          if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(iVar1 == 0)) {
            iVar5 = uVar3 + 0x8007fff4;
          }
          else {
            iVar5 = -0xc;
            iVar1 = 0;
          }
        }
        *(int *)(unaff_r4 + -0x10) = iVar1;
        *(int *)(unaff_r4 + -0xc) = iVar5;
        return 0;
      }
      goto LAB_0c153ede;
    }
  }
  FUN_0c14c0d0();
LAB_0c153ede:
  *(undefined4 *)(unaff_r4 + -0x10) = 0;
  *(undefined4 *)(unaff_r4 + -0xc) = 3;
  *(undefined4 *)(unaff_r4 + -8) = 0;
  *(undefined4 *)(unaff_r4 + -4) = 3;
  return 0xffffffff;
}


