//  @ 0xc39bea4  (thumb)

void FUN_0c39bea4(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 *puStack_28;
  int iStack_24;
  undefined *puStack_20;
  int iStack_1c;
  
  uStack_34 = 0;
  uStack_30 = 0;
  if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1f) < 0) {
    uVar6 = *(uint *)(param_1 + 0x244);
    iVar8 = *(int *)(param_1 + 0x248);
  }
  else {
    iVar8 = param_1 + 0x241;
    uVar6 = (uint)(*(byte *)(param_1 + 0x240) >> 1);
  }
  iVar1 = func_0x0c076fb6(iVar8,uVar6 + iVar8,0x2c624630);
  if ((uVar6 + iVar8 == iVar1) || (iVar1 != iVar8)) {
    iVar8 = func_0x0c3a07b2(*(undefined4 *)(param_1 + 0x264),iVar8,&uStack_34,&uStack_30);
    FUN_0c3990b4(param_1,iVar8,uStack_34,uStack_30);
    if (iVar8 != 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1f) < 0) {
        iVar8 = *(int *)(param_1 + 0x248);
      }
      else {
        iVar8 = param_1 + 0x241;
      }
      FUN_0c3972a8(param_1,iVar8);
      goto LAB_0c39c05a;
    }
LAB_0c39bf68:
    if ((int)((uint)*(byte *)(param_1 + 0x24c) << 0x1f) < 0) {
      iVar8 = *(int *)(param_1 + 0x254);
    }
    else {
      iVar8 = param_1 + 0x24d;
    }
    iVar8 = FUN_0c3972a8(param_1,iVar8);
  }
  else {
    puVar7 = *(undefined4 **)(param_1 + 4);
    uStack_2c = 0;
    func_0x0c4349c0(&puStack_28);
    puStack_28 = &uStack_2c;
    if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1f) < 0) {
      iStack_24 = *(int *)(param_1 + 0x248);
    }
    else {
      iStack_24 = param_1 + 0x241;
    }
    puStack_20 = &UNK_0c419125;
    iStack_1c = param_1;
    if (*(int *)(param_1 + 0x2a4) != 0) {
      FUN_0c398e48(1,0x2c744c60,0x2c744b1f);
      func_0x0c0908f0(*(undefined4 *)(param_1 + 0x2a4));
      *(undefined4 *)(param_1 + 0x2a4) = 0;
    }
    func_0x0c1d9674();
    uVar2 = func_0x0c092414(*puVar7,&puStack_28,param_1 + 0x2a4);
    switch(uVar2) {
    case 0:
      FUN_0c398e48(2,0x2c744c60,0x2c744c95,uVar2);
      FUN_0c3990b4(param_1,0,0);
      if ((int)((uint)*(byte *)(param_1 + 0x24c) << 0x1f) < 0) {
        iVar8 = *(int *)(param_1 + 0x254);
      }
      else {
        iVar8 = param_1 + 0x24d;
      }
      FUN_0c3972a8(param_1,iVar8);
      goto LAB_0c39bfbc;
    case 1:
      FUN_0c398e48(1,0x2c744c60,0x2c744cae,uVar2);
      goto LAB_0c39bfee;
    case 2:
      if ((int)((uint)*(byte *)(param_1 + 0x240) << 0x1f) < 0) {
        iVar8 = *(int *)(param_1 + 0x248);
      }
      else {
        iVar8 = param_1 + 0x241;
      }
      FUN_0c398e48(1,0x2c744c60,0x2c744c6e,iVar8);
      goto LAB_0c39bf68;
    case 3:
      uVar3 = 1;
      uVar5 = 0x2c744c81;
      uVar2 = uStack_2c;
      break;
    default:
      uVar3 = 2;
      uVar5 = 0x2c744cb9;
    }
    FUN_0c398e48(uVar3,0x2c744c60,uVar5,uVar2);
LAB_0c39bfee:
    iVar8 = func_0x0c3a07b2(*(undefined4 *)(param_1 + 0x264),uStack_2c,&uStack_34,&uStack_30);
    FUN_0c3972a8(param_1,uStack_2c);
    FUN_0c3990b4(param_1,iVar8,uStack_34,uStack_30);
  }
  if (iVar8 != 0) {
LAB_0c39c05a:
    iVar8 = FUN_0c39bc68(param_1,0xab);
    iVar1 = FUN_0c39bc68(param_1,0x42);
    if ((iVar8 == 0) || (iVar1 == 0)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined1 *)(param_1 + 0x259);
    }
    app_widget_manager_view_is_bound(param_1,uVar4);
    return;
  }
LAB_0c39bfbc:
  FUN_0c3973da(param_1,0x100);
  iVar8 = *(int *)(*(int *)(param_1 + 0x264) + 0x1c);
  if (iVar8 == 0) {
    return;
  }
  func_0x0c1d8710(iVar8,&UNK_0c416917);
  func_0x0c1dee00(iVar8,0);
  return;
}


