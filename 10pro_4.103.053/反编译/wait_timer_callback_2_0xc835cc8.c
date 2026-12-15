// wait_timer_callback_2 @ 0xc835cc8  (thumb)

int wait_timer_callback_2(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_a0 [132];
  
  if (param_1 == 0) {
    uVar2 = 0x2cc6ebdc;
LAB_0c835d8c:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded8ac,uVar2);
    return 0;
  }
  if (param_3 == 0) {
    uVar2 = 0x2cbef4a4;
    goto LAB_0c835d8c;
  }
  iVar4 = *(int *)(param_3 + 4);
  iVar3 = iVar4 + param_2 * 0x14;
  if (iVar3 == 0) {
    uVar2 = 0x2ccabcf4;
    goto LAB_0c835d06;
  }
  func_0x0c596e18(auStack_a0,0,0x80);
  cVar1 = *(char *)(iVar4 + param_2 * 0x14);
  if (cVar1 == '\x01') {
    uVar2 = FUN_0c5f6ed4(param_1);
    iVar4 = FUN_0c5f6f20(uVar2,auStack_a0,*(undefined4 *)(iVar3 + 4),0,*(undefined4 *)(iVar3 + 8),0,
                         *(undefined1 *)(iVar3 + 1));
LAB_0c835d52:
    if (iVar4 != 0) {
      func_0x0c595e50(iVar4,0xc835a11,7,iVar3);
      return iVar4;
    }
  }
  else if (cVar1 == '\x02') {
    FUN_0c835b78(*(undefined4 *)(iVar3 + 0x10),auStack_a0);
    uVar2 = FUN_0c5f6ed4(param_1);
    iVar4 = FUN_0c5f6f20(uVar2,auStack_a0,*(undefined4 *)(iVar3 + 4),0,0,0,9);
    FUN_0c835ad4();
    goto LAB_0c835d52;
  }
  uVar2 = 0x2cc87888;
LAB_0c835d06:
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded8ac,uVar2);
  FUN_0ca4ef40(3,0,0x2ccb3118,0x2ccb1358,0x2cded8ac,param_2);
  return 0;
}


