// FUN_0c3a88d4 @ 0xc3a88d4  (thumb)

undefined4
FUN_0c3a88d4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4,uint *param_5,
            undefined4 *param_6,char param_7,char param_8)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (param_7 == '\0') {
    if (param_4 == 6) {
      FUN_0c3a8060(3,0x2cc0c6fc,0x2cc0c6ec,0xb6,*param_6);
      return 0;
    }
  }
  else if (param_7 == '\x02') {
    uVar10 = FUN_0c25c7d8(param_2);
    if ((int)uVar10 == 0) {
      FUN_0c3a8060(3,0x2cc0c730,0x2cc0c6ec,0xc0);
      return 0;
    }
    uVar11 = FUN_0c23303c(param_2,(int)((ulonglong)uVar10 >> 0x20),param_3,param_4,0x2cd026e8);
    uVar5 = (undefined4)(uVar11 >> 0x20);
    piVar1 = (int *)uVar11;
    puVar9 = (uint *)((int)param_5 + param_6[3]);
    iVar6 = param_6[4];
    FUN_0c2231a0(param_2,&uStack_30,piVar1);
    if (0xfffffff4ffffffff < uVar11) {
      FUN_0c271450(param_2,extraout_r1,piVar1,uVar5);
      iVar2 = *piVar1;
      *piVar1 = iVar2 + -1;
      if (iVar2 + -1 < 1) {
        FUN_0c217620(param_2,extraout_r1_01,piVar1,uVar5);
      }
    }
    *puVar9 = uStack_30;
    iVar2 = FUN_0c3a8ef8(*(undefined1 *)((int)param_6 + 9),0);
    iVar3 = FUN_0c3a0884(0,iVar2 * uStack_30);
    *(int *)((int)param_5 + iVar6) = iVar3;
    func_0x0c596e18(iVar3,0,iVar2 * uStack_30);
    if (*puVar9 == 0) {
      return 1;
    }
    iVar8 = 0;
    uVar7 = 0;
    iVar3 = extraout_r1_00;
    while( true ) {
      uVar11 = FUN_0c224460(param_2,iVar3,param_3,param_4,uVar7);
      uVar5 = (undefined4)(uVar11 >> 0x20);
      piVar1 = (int *)uVar11;
      iVar3 = FUN_0c3a88d4(param_1,param_2,piVar1,uVar5,*(int *)((int)param_5 + iVar6) + iVar8,
                           param_6,3,0);
      if (0xfffffff4ffffffff < uVar11) {
        FUN_0c271450(param_2,iVar3,piVar1,uVar5);
        iVar4 = *piVar1;
        *piVar1 = iVar4 + -1;
        if (iVar4 + -1 < 1) {
          FUN_0c217620(param_2,iVar3,piVar1,uVar5);
        }
      }
      if (iVar3 == 0) break;
      uVar7 = uVar7 + 1;
      iVar8 = iVar8 + iVar2;
      if (*puVar9 <= uVar7) {
        return 1;
      }
    }
    FUN_0c3a8060(3,0x2cc0c764,0x2cc0c6ec,0xd4,*param_6,uVar7);
    return 0;
  }
  switch(*(undefined1 *)((int)param_6 + 9)) {
  case 0:
  case 1:
  case 2:
  case 6:
  case 7:
    if (param_8 != '\0') {
      param_5 = (uint *)((int)param_5 + param_6[4]);
    }
    FUN_0c2231a0(param_2,param_5,param_3,param_4);
    break;
  case 3:
  case 4:
  case 5:
  case 8:
  case 9:
    if (param_8 != '\0') {
      param_5 = (uint *)((int)param_5 + param_6[4]);
    }
    FUN_0c221ca0(param_2,param_5,param_3,param_4);
    break;
  case 10:
    if (param_8 != '\0') {
      param_5 = (uint *)((int)param_5 + param_6[4]);
    }
    FUN_0c221f34(param_2,&uStack_30,param_3,param_4);
    uVar7 = FUN_0ca9d9fc(uStack_30,uStack_2c);
    *param_5 = uVar7;
    break;
  case 0xb:
    if (param_8 != '\0') {
      param_5 = (uint *)((int)param_5 + param_6[4]);
    }
    FUN_0c221f34(param_2,param_5,param_3,param_4);
    break;
  case 0xc:
    if (param_8 != '\0') {
      param_5 = (uint *)((int)param_5 + param_6[4]);
    }
    iVar6 = FUN_0c21a49c(param_2,param_2,param_3,param_4);
    if (iVar6 != 0) {
      iVar6 = 1;
    }
    *(char *)param_5 = (char)iVar6;
    break;
  case 0xd:
    if (param_8 != '\0') {
      param_5 = (uint *)((int)param_5 + param_6[4]);
    }
    uStack_30 = 0;
    FUN_0c2231a0(param_2,&uStack_30,param_3,param_4);
    *param_5 = uStack_30;
    break;
  case 0xe:
    if (param_8 != '\0') {
      param_5 = (uint *)((int)param_5 + param_6[4]);
    }
    uVar5 = FUN_0c230ba0(param_2,0,param_3,param_4,0);
    iVar6 = func_0x0c5975d8();
    uVar7 = FUN_0c3a0884(0,iVar6 + 1);
    func_0x0c595e30(uVar7,uVar5,iVar6 + 1);
    *param_5 = uVar7;
    FUN_0c215034(param_2,uVar5);
    break;
  case 0xf:
    if (param_8 != '\0') {
      param_5 = (uint *)((int)param_5 + param_6[4]);
    }
    if (param_4 == -7) {
      uStack_30 = 0;
      uVar5 = FUN_0c230ba0(param_2,&uStack_30,param_3,0xfffffff9,0);
      uVar7 = FUN_0c3a0884(0,uStack_30);
      func_0x0c595e30(uVar7,uVar5,uStack_30);
      FUN_0c215034(param_2,uVar5);
      *param_5 = uStack_30;
      param_5[1] = uVar7;
    }
    else {
      uStack_30 = 0;
      iVar6 = FUN_0c2703ec(param_2,&uStack_30);
      if ((uStack_30 != 0) && (iVar6 != 0)) {
        uVar7 = FUN_0c3a0884(0);
        func_0x0c595e30(uVar7,iVar6,uStack_30);
        *param_5 = uStack_30;
        param_5[1] = uVar7;
      }
    }
    break;
  case 0x10:
    if (param_8 != '\0') {
      param_5 = (uint *)((int)param_5 + param_6[4]);
    }
    iVar6 = FUN_0c3a861c(param_1,param_2,param_3,param_4,param_6[5],param_5);
    if (iVar6 == 0) {
      FUN_0c3a8060(3,0x2cc0c4c4,0x2cc0c6ec,0xe4,*param_6);
      return 0;
    }
  }
  return 1;
}


