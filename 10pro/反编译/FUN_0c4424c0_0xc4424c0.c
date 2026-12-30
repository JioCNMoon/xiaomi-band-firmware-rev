// FUN_0c4424c0 @ 0xc4424c0  (thumb)

void FUN_0c4424c0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  func_0x0c4c8980(param_1,0,0x28);
  switch(param_2) {
  case 0:
    param_1[2] = 0x2cb962e4;
    param_1[3] = 0x2cb962e4;
    uVar1 = FUN_0c125c38(0x2cb96318);
    param_1[4] = uVar1;
    uVar1 = FUN_0c125c38(0x2cb96330);
    param_1[5] = uVar1;
    uVar1 = FUN_0c125c38(0x2cb96348);
    param_1[6] = uVar1;
    readjust_scroll(&uStack_18,9);
    *param_1 = uStack_18;
    param_1[1] = uStack_14;
    param_1[9] = &UNK_0c502695;
    return;
  case 1:
    param_1[2] = 0x2cb9635c;
    param_1[3] = 0x2cb9635c;
    uVar1 = FUN_0c125c38(0x2cb9638c);
    uVar2 = 4;
    break;
  case 2:
    param_1[2] = 0x2cb9639c;
    param_1[3] = 0x2cb9639c;
    uVar1 = FUN_0c125c38(0x2cb963d0);
    param_1[4] = uVar1;
    uVar1 = FUN_0c125c38(0x2cb963e8);
    param_1[5] = uVar1;
    uVar1 = FUN_0c125c38(0x2cb96400);
    uVar2 = 5;
    break;
  case 3:
    param_1[2] = 0x2cb96414;
    param_1[3] = 0x2cb96414;
    uVar1 = FUN_0c125c38(0x2cb9644c);
    param_1[6] = uVar1;
    return;
  case 4:
    param_1[2] = 0x2cb96460;
    param_1[3] = 0x2cb96460;
    uVar1 = FUN_0c125c38(0x2cb96494);
    param_1[6] = uVar1;
    return;
  case 5:
    param_1[2] = 0x2cb964a4;
    param_1[3] = 0x2cb964a4;
    uVar1 = FUN_0c125c38(0x2cb964d8);
    param_1[6] = uVar1;
    return;
  case 6:
    param_1[2] = 0x2cb964ec;
    param_1[3] = 0x2cb964ec;
    uVar1 = FUN_0c125c38(0x2cb96520);
    param_1[6] = uVar1;
    return;
  case 7:
    param_1[2] = 0x2cb96530;
    param_1[3] = 0x2cb96530;
    uVar1 = FUN_0c125c38(0x2cb96564);
    param_1[4] = uVar1;
    uVar1 = FUN_0c125c38(0x2cb9657c);
    param_1[5] = uVar1;
    uVar1 = FUN_0c125c38(0x2cb96598);
    uVar2 = 6;
    break;
  case 8:
    param_1[2] = 0x2cb965ac;
    param_1[3] = 0x2cb965ac;
    uVar1 = FUN_0c125c38(0x2cb965dc);
    param_1[4] = uVar1;
    uVar1 = FUN_0c125c38(0x2cb965f0);
    param_1[5] = uVar1;
    uVar1 = FUN_0c125c38(0x2cb96608);
    uVar2 = 0x16;
    break;
  default:
    goto LAB_0c442518;
  }
  param_1[6] = uVar1;
  readjust_scroll(&uStack_18,uVar2);
  *param_1 = uStack_18;
  param_1[1] = uStack_14;
LAB_0c442518:
  return;
}


