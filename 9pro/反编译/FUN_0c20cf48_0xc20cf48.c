// FUN_0c20cf48 @ 0xc20cf48  (thumb)

void FUN_0c20cf48(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iStack_34;
  undefined1 auStack_30 [16];
  
  if (*(int *)(param_1 + 0x38) == 0) {
    uVar3 = 0x2c695ebc;
LAB_0c20cf5e:
    FUN_0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696c29,uVar3);
    return;
  }
  if (*(int *)(param_1 + 0x2c) == 0) {
    uVar3 = 0x2c692fc4;
    goto LAB_0c20cf5e;
  }
  iVar5 = *(int *)(param_1 + 0x3c);
  FUN_0c1bba44(*(int *)(param_1 + 0x38),1);
  if (iVar5 != 0) {
LAB_0c20d02a:
    vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x38),0x2c6ba5dc);
    return;
  }
  FUN_0c1baf58(*(undefined4 *)(param_1 + 0x38),0x18,0x20);
  FUN_0c2eee14(*(undefined4 *)(param_1 + 0x38),0x200c9cac,0xff,0);
  iVar4 = *(int *)(iRam200ca9cc + 0x14) + 0x76c;
  if (iVar4 != param_2) goto LAB_0c20d02a;
  iVar1 = FUN_0c207860(iVar4,param_3,param_4);
  iStack_34 = iVar5;
  func_0x0c4349c0(auStack_30,0,0x10);
  FUN_0c068300(&iStack_34,0x2c695ed0,iVar4,param_3,param_4);
  iVar5 = FUN_0c20cdec(&iStack_34,iVar1);
  uVar3 = *(undefined4 *)(param_1 + 0x38);
  if ((iVar1 == 0) || (iVar1 == 6)) {
    if (iVar5 != 2) goto LAB_0c20d002;
  }
  else if (iVar5 == 1) {
LAB_0c20d002:
    uVar2 = FUN_0c0645e0(0x2c695edb);
    vibrate_custom_timer_cb(uVar3,uVar2);
    FUN_0c1bbaba(*(undefined4 *)(param_1 + 0x38),1);
    goto LAB_0c20d018;
  }
  vibrate_custom_timer_cb(uVar3,0x2c6ba5dc);
LAB_0c20d018:
  watch_sport_swim_outdoor(*(undefined4 *)(param_1 + 0x38),*(undefined4 *)(param_1 + 0x2c),0x14,7,0)
  ;
  return;
}


