// chart_point_value_get_by_type @ 0xc16f326  (thumb)

ulonglong chart_point_value_get_by_type(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 extraout_r1;
  int iVar6;
  uint uVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  undefined4 *in_stack_00000008;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  ulonglong uStack_30;
  
  piVar1 = (int *)FUN_0c15235c();
  if (piVar1 == (int *)0x0) goto LAB_0c16f35e;
  iVar6 = *piVar1;
  if (piVar1[1] == 3) {
LAB_0c16f390:
    *in_stack_00000008 = 1;
    uVar9 = 0x300000000;
  }
  else {
    uVar3 = *(ushort *)(iVar6 + 6) - 0x15 & 0xffff;
    if (uVar3 < 9) {
      if (*(char *)(*(int *)(*(int *)(*(int *)(iVar6 + 0x28) + 0xc) + 0x28) + 4) == '\0') {
        uStack_3c = *(uint *)(iVar6 + 0x30);
LAB_0c16f374:
        uVar7 = piVar1[3];
        if (uVar7 < uStack_3c) {
          iVar6 = 0;
          piVar1[3] = uVar7 + 1;
          *in_stack_00000008 = 0;
          if ((char)piVar1[2] != '\0') {
            uStack_30 = on_language_changed(param_1,uVar3,*piVar1,piVar1[1],uVar7);
            iVar4 = (int)(uStack_30 >> 0x20);
            uVar2 = (undefined4)uStack_30;
            if (iVar4 == 6) {
              return 0x600000000;
            }
            if ((char)piVar1[2] == '\x01') {
              return uStack_30;
            }
            if ((int)uVar7 < 0) {
              uVar8 = func_0x0c485fe4(uVar7);
              uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
              uVar7 = (uint)uVar8;
              uVar5 = uVar3 & 0x7fffffff;
              if (uVar5 < 0x7ff00000 || 0x7ff00000 - uVar5 < (uint)(uVar7 == 0)) {
                iVar6 = uVar3 + 0x8007fff4;
              }
              else {
                uVar7 = 0;
                iVar6 = -0xc;
              }
            }
            uStack_38 = uVar7;
            iStack_34 = iVar6;
            uVar9 = sport_course_type_get_by_order(param_1,2,&uStack_38);
            FUN_0c14c0d0(param_1,(int)(uVar9 >> 0x20),uVar2,iVar4);
            FUN_0c14c0d0(param_1,extraout_r1,uVar7,iVar6);
            return uVar9;
          }
          if (-1 < (int)uVar7) {
            return (ulonglong)uVar7;
          }
          uVar8 = func_0x0c485fe4(uVar7);
          uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
          uVar7 = uVar3 & 0x7fffffff;
          if (uVar7 < 0x7ff00000 || 0x7ff00000 - uVar7 < (uint)((int)uVar8 == 0)) {
            return CONCAT44(uVar3 + 0x8007fff4,(int)uVar8);
          }
          return 0xfffffff400000000;
        }
        FUN_0c14c0d0(param_1,uVar3,*piVar1,piVar1[1]);
        *piVar1 = 0;
        piVar1[1] = 3;
        goto LAB_0c16f390;
      }
      func_0x0c17afc4(param_1);
    }
    else {
      uVar8 = handle_ctl_result(param_1,&uStack_3c,iVar6,piVar1[1],param_2);
      uVar3 = (uint)((ulonglong)uVar8 >> 0x20);
      if ((int)uVar8 == 0) goto LAB_0c16f374;
    }
LAB_0c16f35e:
    *in_stack_00000008 = 0;
    uVar9 = 0x600000000;
  }
  return uVar9;
}


