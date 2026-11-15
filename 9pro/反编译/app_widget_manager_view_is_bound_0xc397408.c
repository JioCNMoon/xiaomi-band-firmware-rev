// app_widget_manager_view_is_bound @ 0xc397408  (thumb)

void app_widget_manager_view_is_bound
               (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  
  iVar5 = *(int *)(*(int *)(param_1 + 0x264) + 0x1c);
  if (iVar5 == 0) {
    return;
  }
  iVar7 = (int)*(short *)(iVar5 + 0x2c);
  if (iVar7 < 1) {
    return;
  }
  iVar5 = (int)*(short *)(iVar5 + 0x2e);
  if (iVar5 < 1) {
    return;
  }
  uVar8 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = func_0x0c418618(uVar8);
  iVar2 = func_0x0c4335f8(uVar8);
  iVar6 = (int)(short)(iVar1 << 1);
  iVar2 = iVar2 - iVar6;
  iVar1 = func_0x0c433608(uVar8);
  iVar1 = iVar1 - iVar6;
  uVar3 = (iVar1 * 0x100) / iVar5 & 0xffff;
  uVar4 = (iVar2 * 0x100) / iVar7 & 0xffff;
  switch(param_2) {
  case 0:
    if (iVar2 * iVar5 - iVar1 * iVar7 == 0 || iVar2 * iVar5 < iVar1 * iVar7) {
      uVar3 = uVar4;
    }
    break;
  case 1:
    if (iVar2 * iVar5 - iVar1 * iVar7 != 0 && iVar1 * iVar7 <= iVar2 * iVar5) {
      uVar3 = uVar4;
    }
    break;
  case 2:
    uVar3 = 0x100;
    break;
  case 3:
    if ((iVar2 < iVar7) || (iVar1 < iVar5)) {
      uVar8 = 0;
    }
    else {
      uVar8 = 2;
    }
    app_widget_manager_view_is_bound(param_1,uVar8,uVar4,iVar1,param_4);
  default:
    goto LAB_0c397480;
  }
  FUN_0c3973da(param_1,uVar3);
LAB_0c397480:
  return;
}


