// FUN_0c3c6de4 @ 0xc3c6de4  (thumb)

void FUN_0c3c6de4(int param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar4 = *(uint *)(param_1 + 0x44);
  if ((param_2 <= *(uint *)(param_1 + 0x44)) &&
     (uVar4 = *(uint *)(param_1 + 0x40), *(uint *)(param_1 + 0x40) < param_2)) {
    uVar4 = param_2;
  }
  *(uint *)(param_1 + 0x3c) = uVar4;
  uVar1 = FUN_0c1c073c(param_1,0);
  uVar3 = uVar4 / *(uint *)(param_1 + 0x4c);
  switch(*(undefined1 *)(param_1 + 0x38)) {
  case 1:
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_1c = 0;
    FUN_0c486028((float)uVar4 / (float)*(uint *)(param_1 + 0x4c));
    FUN_0c068350(&uStack_24,0xc,0x2c76a429);
    vibrate_custom_timer_cb(uVar1,&uStack_24);
    goto LAB_0c3c6e58;
  case 2:
    uVar4 = uVar3 / 0x3c;
    uVar5 = uVar3 % 0x3c;
    break;
  case 3:
    uVar4 = uVar3 / 0xe10;
    uVar5 = (uVar3 % 0xe10) / 0x3c;
    break;
  case 4:
    uVar5 = uVar3 % 0x3c;
    uVar4 = (uVar3 % 0xe10) / 0x3c;
    uVar2 = 0x2c74e716;
    goto code_r0x0c3c6e8c;
  default:
    check_support_language(uVar1,0x2c69c717);
    goto LAB_0c3c6e58;
  }
  uVar4 = uVar4 & 0xff;
  uVar2 = 0x2c68acbf;
code_r0x0c3c6e8c:
  check_support_language(uVar1,uVar2,uVar4,uVar5);
LAB_0c3c6e58:
  if (*(int *)(param_1 + 0x3c) == *(int *)(param_1 + 0x44)) {
    FUN_0c1bef78(*(undefined4 *)(param_1 + 0x28),0x80);
    uVar1 = *(undefined4 *)(param_1 + 0x24);
  }
  else {
    if (*(int *)(param_1 + 0x3c) != *(int *)(param_1 + 0x40)) {
      FUN_0c1bef78(*(undefined4 *)(param_1 + 0x24),0x80);
      FUN_0c1bef78(*(undefined4 *)(param_1 + 0x28),0x80);
      return;
    }
    FUN_0c1bef78(*(undefined4 *)(param_1 + 0x24),0x80);
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  start_sport_cb(uVar1,0x80);
  return;
}


