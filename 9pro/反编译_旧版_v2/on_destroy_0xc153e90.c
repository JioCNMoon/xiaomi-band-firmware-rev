// on_destroy @ 0xc153e90  (thumb)

undefined4 on_destroy(undefined4 param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  longlong lVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  puVar1 = (undefined8 *)(param_2 + -0x10);
  iVar7 = *(int *)(param_2 + -0xc);
  puVar2 = (undefined8 *)(param_2 + -8);
  uVar8 = *(undefined4 *)puVar2;
  iVar6 = *(int *)(param_2 + -4);
  uVar11 = *puVar2;
  if (((iVar7 == 0) || (0x11 < iVar7 + 0xbU)) &&
     ((uVar9 = *puVar1, uVar10 = *puVar2, iVar6 == 0 ||
      (uVar9 = *puVar1, uVar10 = uVar11, 0x11 < iVar6 + 0xbU)))) {
LAB_0c153f36:
    uVar11 = reset_setting(param_1,&uStack_30,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
    uVar8 = (undefined4)((ulonglong)uVar11 >> 0x20);
    if ((int)uVar11 == 0) {
      iVar6 = reset_setting(param_1,&uStack_38,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
      if (iVar6 == 0) {
        lVar12 = func_0x0c485d6c(uStack_30,uStack_2c,uStack_38,uStack_34);
        uVar3 = (uint)((ulonglong)lVar12 >> 0x20);
        iVar6 = (int)lVar12;
        iVar7 = func_0x0c486638();
        lVar13 = func_0x0c486004();
        if (lVar12 == lVar13) {
          iVar5 = 0;
          iVar6 = iVar7;
        }
        else {
          uVar4 = uVar3 & 0x7fffffff;
          if (uVar4 < 0x7ff00000 || 0x7ff00000 - uVar4 < (uint)(iVar6 == 0)) {
            iVar5 = uVar3 + 0x8007fff4;
          }
          else {
            iVar5 = -0xc;
            iVar6 = 0;
          }
        }
        *(int *)(param_2 + -0x10) = iVar6;
        *(int *)(param_2 + -0xc) = iVar5;
        return 0;
      }
      goto LAB_0c153ede;
    }
  }
  else {
    uVar9 = on_language_changed(param_1,param_2,*(undefined4 *)puVar1,iVar7,2);
    iVar7 = (int)((ulonglong)uVar9 >> 0x20);
    if (iVar7 == 6) {
      uVar8 = 6;
      uVar10 = uVar11;
    }
    else {
      uVar10 = on_language_changed(param_1,iVar7,uVar8,iVar6,2);
      iVar6 = (int)((ulonglong)uVar10 >> 0x20);
      if (iVar6 != 6) {
        if ((iVar7 == -7) || (iVar6 == -7)) {
          uVar11 = FUN_0c1507f4(param_1,iVar6,(int)uVar9,iVar7,uVar10);
          *(undefined8 *)(param_2 + -0x10) = uVar11;
          if ((int)((ulonglong)uVar11 >> 0x20) != 6) {
            return 0;
          }
          goto LAB_0c153ede;
        }
        goto LAB_0c153f36;
      }
      uVar8 = 6;
      uVar10 = uVar9;
    }
  }
  FUN_0c14c0d0(param_1,uVar8,(int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
LAB_0c153ede:
  *(undefined4 *)(param_2 + -0x10) = 0;
  *(undefined4 *)(param_2 + -0xc) = 3;
  *(undefined4 *)(param_2 + -8) = 0;
  *(undefined4 *)(param_2 + -4) = 3;
  return 0xffffffff;
}


