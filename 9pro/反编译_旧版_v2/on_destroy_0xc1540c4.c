// on_destroy @ 0xc1540c4  (thumb)

undefined4 on_destroy(undefined4 param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 extraout_r1;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uVar12 = *(ulonglong *)(param_2 + -0x10);
  uVar13 = *(ulonglong *)(param_2 + -8);
  iVar2 = param_2;
LAB_0c1540de:
  while( true ) {
    iVar7 = (int)(uVar13 >> 0x20);
    iVar9 = (int)uVar13;
    iVar8 = (int)(uVar12 >> 0x20);
    iVar10 = (int)uVar12;
    iVar5 = iVar8;
    if (0x11 < iVar8 + 0xbU) {
      iVar5 = 7;
    }
    iVar6 = iVar7;
    if (0x11 < iVar7 + 0xbU) {
      iVar6 = 7;
    }
    if (((iVar6 == iVar5) || ((iVar5 == 0 && (iVar6 == 7)))) || ((iVar6 == 0 && (iVar5 == 7)))) {
      uVar1 = reset_setting(param_1,iVar2,iVar10,iVar8,uVar13,0);
      goto LAB_0c15410e;
    }
    if (iVar5 == 2) break;
    if ((iVar6 == 2) && (iVar5 == 3)) goto LAB_0c15413c;
    iVar2 = iVar5 + 7;
    if (iVar2 != 0) goto LAB_0c154216;
    if ((iVar6 == 0) || (iVar6 == 7)) {
LAB_0c154150:
      uVar11 = reset_setting(param_1,&uStack_30,iVar10,iVar8);
      uVar3 = (undefined4)((ulonglong)uVar11 >> 0x20);
      if ((int)uVar11 != 0) goto LAB_0c154164;
      iVar2 = reset_setting(param_1,&uStack_38,iVar9,iVar7);
      if (iVar2 == 0) {
        uVar1 = func_0x0c4865a8(uStack_30,uStack_2c,uStack_38,uStack_34);
        if (uVar1 != 0) {
          uVar1 = 1;
        }
        goto LAB_0c15410e;
      }
      goto LAB_0c15416a;
    }
    iVar2 = iVar6 + 7;
    if (iVar2 == 0) goto LAB_0c154184;
    if (iVar6 == 1) goto LAB_0c154202;
LAB_0c154258:
    if (((iVar6 != -1) || (0xf < iVar5 + 8U)) ||
       (uVar1 = 0x8103 >> (iVar5 + 8U & 0xff), -1 < (int)(uVar1 << 0x1f))) goto LAB_0c154184;
    uVar13 = on_language_changed(param_1,uVar1,iVar9,iVar7,2);
    iVar2 = (int)(uVar13 >> 0x20);
    if (iVar2 == 6) {
      uVar3 = 6;
      uVar13 = uVar12;
LAB_0c154164:
      FUN_0c14c0d0(param_1,uVar3,(int)uVar13,(int)(uVar13 >> 0x20));
LAB_0c15416a:
      *(undefined4 *)(param_2 + -0x10) = 0;
      *(undefined4 *)(param_2 + -0xc) = 3;
      *(undefined4 *)(param_2 + -8) = 0;
      *(undefined4 *)(param_2 + -4) = 3;
      return 0xffffffff;
    }
  }
  if (iVar6 == 3) {
LAB_0c15413c:
    uVar1 = 1;
LAB_0c15410e:
    *(uint *)(param_2 + -0x10) = (uint)(uVar1 != param_3);
    *(undefined4 *)(param_2 + -0xc) = 1;
    return 0;
  }
  if (iVar6 == 2) {
LAB_0c154184:
    uVar4 = iVar8 + 1;
    if (((uVar4 == 0) && (uVar4 = (uint)(*(byte *)(iVar10 + 5) >> 7), uVar4 != 0)) &&
       (iVar6 - 2U < 2)) {
      uVar1 = 1;
    }
    else if (iVar7 == -1) {
      uVar1 = (uint)(*(byte *)(iVar9 + 5) >> 7);
      if (uVar1 != 0) {
        if (iVar5 - 2U < 2) {
          uVar1 = 1;
        }
        else {
          uVar1 = 0;
        }
      }
    }
    else {
      uVar1 = 0;
    }
    FUN_0c14c0d0(param_1,uVar4,iVar10,iVar8);
    FUN_0c14c0d0(param_1,extraout_r1,iVar9,iVar7);
    goto LAB_0c15410e;
  }
LAB_0c154216:
  if (iVar6 == -7) {
    if ((iVar5 == 0) || (iVar5 == 7)) goto LAB_0c154150;
    if (iVar5 == 1) goto LAB_0c1541fa;
  }
  else {
    if (iVar5 == 1) {
LAB_0c1541fa:
      uVar12 = uVar12 & 0xffffffff;
      goto LAB_0c1540de;
    }
    if (iVar6 == 1) {
LAB_0c154202:
      uVar13 = uVar13 & 0xffffffff;
      goto LAB_0c1540de;
    }
  }
  if (((iVar5 != -1) || (0xf < iVar6 + 8U)) ||
     (uVar1 = 0x8103 >> (iVar6 + 8U & 0xff), -1 < (int)(uVar1 << 0x1f))) goto LAB_0c154258;
  uVar12 = on_language_changed(param_1,uVar1,iVar10,iVar8,2);
  iVar2 = (int)(uVar12 >> 0x20);
  if (iVar2 == 6) {
    uVar3 = 6;
    goto LAB_0c154164;
  }
  goto LAB_0c1540de;
}


