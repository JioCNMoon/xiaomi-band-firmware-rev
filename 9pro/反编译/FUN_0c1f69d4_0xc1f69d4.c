//  @ 0xc1f69d4  (thumb)

void FUN_0c1f69d4(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  
  if ((param_2 != 0) && (*(int *)(param_1 + 0x50) != 0)) {
    vibrate_custom_timer_cb();
  }
  iVar5 = *(int *)(param_1 + 0x54);
  if (param_3 == 0) {
    if (iVar5 != 0) {
      vibrate_custom_timer_cb(iVar5,0);
      func_0x0c1bba44(*(undefined4 *)(param_1 + 0x54),1);
    }
  }
  else {
    if (iVar5 == 0) {
      uVar1 = FUN_0c1debbc(*(undefined4 *)(param_1 + 0x4c));
      *(undefined4 *)(param_1 + 0x54) = uVar1;
      iVar5 = func_0x0c1ba7f6(param_1,0x90000);
      iVar2 = func_0x0c1ba7f6(param_1,0xa0000);
      uVar1 = func_0x0c1ba7e8(param_1,0xa0000);
      uVar3 = func_0x0c1d1dec(param_1,0xa0000);
      uVar4 = func_0x0c1ba810(param_1,0xa0000);
      func_0x0c1c305a(*(undefined4 *)(param_1 + 0x54),iVar2,0);
      func_0x0c1c304a(*(undefined4 *)(param_1 + 0x54),uVar1,0);
      func_0x0c1c303a(*(undefined4 *)(param_1 + 0x54),uVar3,0);
      func_0x0c1c307a(*(undefined4 *)(param_1 + 0x54),uVar4,0);
      get_connect_state(*(undefined4 *)(param_1 + 0x54),1);
      func_0x0c1baf58(*(undefined4 *)(param_1 + 0x54),(int)*(short *)(param_1 + 0x58),
                      (int)*(short *)(iVar2 + 8));
      func_0x0c1bafe2(*(undefined4 *)(param_1 + 0x54),1,0,(int)(short)(*(short *)(iVar5 + 8) + 2));
    }
    vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x54),param_3);
    func_0x0c1bbaba(*(undefined4 *)(param_1 + 0x54),1);
  }
  return;
}


