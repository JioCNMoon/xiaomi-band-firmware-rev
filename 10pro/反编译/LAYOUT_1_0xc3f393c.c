// LAYOUT_1 @ 0xc3f393c  (thumb)

undefined4 LAYOUT_1(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_38 [36];
  
  if ((param_1 == 0) || (10 < param_2 - 1U)) {
    FUN_0c5ed170(1,0x2cb84888,0x2cd18850,param_2);
    uVar1 = 0xffffffff;
  }
  else {
    iVar2 = param_1 + param_2 * 8;
    if (*(int *)(iVar2 + 4) != 0) {
      aod_alarm_cb();
      *(undefined4 *)(iVar2 + 4) = 0;
      *(undefined2 *)(param_1 + param_2 * 8) = 0;
    }
    FUN_0c5ed170(3,0x2cb849d4,0x2cd18850,*(undefined4 *)(param_2 * 4 + 0x2cd1880c));
    if (param_2 == 6) {
      return 0;
    }
    FUN_0c12a8bc(auStack_38,0x20,0x2cb848e8,param_2);
    uVar1 = FUN_0c5ecb94(auStack_38);
  }
  return uVar1;
}


