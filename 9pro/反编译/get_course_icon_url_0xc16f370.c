// get_course_icon_url @ 0xc16f370  (thumb)

ulonglong get_course_icon_url(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *unaff_r4;
  uint uVar3;
  int unaff_r7;
  int iVar4;
  undefined4 *unaff_r10;
  undefined8 uVar5;
  ulonglong uVar6;
  
  *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(param_3 + 0x30);
  uVar3 = unaff_r10[3];
  if (uVar3 < *(uint *)(unaff_r7 + 4)) {
    iVar4 = 0;
    unaff_r10[3] = uVar3 + 1;
    *unaff_r4 = 0;
    if (*(char *)(unaff_r10 + 2) == '\0') {
      if ((int)uVar3 < 0) {
        uVar5 = func_0x0c485fe4(uVar3);
        uVar3 = (uint)((ulonglong)uVar5 >> 0x20);
        uVar1 = uVar3 & 0x7fffffff;
        if (uVar1 < 0x7ff00000 || 0x7ff00000 - uVar1 < (uint)((int)uVar5 == 0)) {
          uVar6 = CONCAT44(uVar3 + 0x8007fff4,(int)uVar5);
        }
        else {
          uVar6 = 0xfffffff400000000;
        }
      }
      else {
        uVar6 = (ulonglong)uVar3;
      }
    }
    else {
      uVar6 = on_language_changed();
      if ((int)(uVar6 >> 0x20) == 6) {
        uVar6 = 0x600000000;
      }
      else if (*(char *)(unaff_r10 + 2) != '\x01') {
        if ((int)uVar3 < 0) {
          uVar5 = func_0x0c485fe4(uVar3);
          uVar1 = (uint)((ulonglong)uVar5 >> 0x20);
          uVar3 = (uint)uVar5;
          uVar2 = uVar1 & 0x7fffffff;
          if (uVar2 < 0x7ff00000 || 0x7ff00000 - uVar2 < (uint)(uVar3 == 0)) {
            iVar4 = uVar1 + 0x8007fff4;
          }
          else {
            uVar3 = 0;
            iVar4 = -0xc;
          }
        }
        *(ulonglong *)(unaff_r7 + 0x10) = uVar6;
        *(uint *)(unaff_r7 + 8) = uVar3;
        *(int *)(unaff_r7 + 0xc) = iVar4;
        uVar6 = sport_course_type_get_by_order();
        FUN_0c14c0d0();
        FUN_0c14c0d0();
      }
    }
  }
  else {
    FUN_0c14c0d0();
    *unaff_r10 = 0;
    unaff_r10[1] = 3;
    *unaff_r4 = 1;
    uVar6 = 0x300000000;
  }
  return uVar6;
}


