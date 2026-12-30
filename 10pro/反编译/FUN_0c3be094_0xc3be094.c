// FUN_0c3be094 @ 0xc3be094  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3be094(int param_1,undefined4 param_2,uint param_3)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined1 auStack_98 [12];
  undefined2 uStack_8c;
  
  if (param_3 == 3) {
    *(undefined1 *)(param_1 + 0xa0) = 1;
    store_demo(param_1,_FUN_0c3be2a0,0,0,0);
    uStack_c0 = uRam2cb7af74;
    uStack_bc = uRam2cb7af78;
    uStack_b8 = uRam2cb7af7c;
    uStack_b4 = uRam2cb7af80;
    uStack_b0 = uRam2cb7af84;
    uStack_ac = uRam2cb7af88;
    uStack_a8 = uRam2cb7af8c;
    uStack_a4 = uRam2cb7af90;
    uStack_a0 = uRam2cb7af94;
    uStack_9c = (undefined1)uRam2cb7af98;
    func_0x0c4c8980(auStack_98,0,0x7f);
    FUN_0c31adb0(&uStack_c0,auStack_98,auStack_98);
    iVar4 = sgateway(auStack_98,0,10);
    if (iVar4 == 0) {
      uVar5 = 2;
    }
    else {
      uVar5 = iVar4 == 1;
    }
    *(undefined1 *)(param_1 + 0x1d) = uVar5;
    FUN_0c130d20(6,0x2cb7af40,0x2cb7aefc,uVar5);
    store_demo(param_1,0x2cd112e4,0,0,1);
  }
  else {
    FUN_0c130d20(3,0x2cb7af58,0x2cb7aefc,param_3);
    iVar4 = FUN_0c31af80(0x2cb7af18,1);
    if (iVar4 < 0) {
      FUN_0c130d20(6,0x2cb7af2c,0x2cb7aefc,1);
    }
    uVar7 = *(uint *)(param_1 + 0x34);
    uVar6 = 1 << (param_3 & 0xff);
    uVar5 = *(undefined1 *)(param_1 + 0x9f);
    *(uint *)(param_1 + 0x34) = uVar7 | uVar6;
    *(undefined1 *)(param_1 + 0x9f) = 1;
    if (param_3 == 0) {
      store_demo(param_1,0x2ccf2eec,0,0,0);
      store_demo(param_1,0x2ccf2ecc,0,0,0);
      cVar1 = *(char *)(param_1 + 0xa0);
      *(undefined1 *)(param_1 + 0x128) = 1;
    }
    else {
      if (param_3 == 2) {
        store_demo(param_1,0x2cd112e4,0,0,1);
      }
      else {
        *(uint *)(param_1 + 0x34) = uVar7 & ~uVar6;
        *(undefined1 *)(param_1 + 0x9f) = uVar5;
      }
      cVar1 = *(char *)(param_1 + 0xa0);
      *(undefined1 *)(param_1 + 0x128) = 1;
    }
    if (cVar1 == '\0') {
      store_demo(param_1,_FUN_0c3be2a0,0,0,0);
      uStack_c0 = uRam2cb7af74;
      uStack_bc = uRam2cb7af78;
      uStack_b8 = uRam2cb7af7c;
      uStack_b4 = uRam2cb7af80;
      uStack_b0 = uRam2cb7af84;
      uStack_ac = uRam2cb7af88;
      uStack_a8 = uRam2cb7af8c;
      uStack_a4 = uRam2cb7af90;
      uStack_a0 = uRam2cb7af94;
      uStack_9c = (undefined1)uRam2cb7af98;
      func_0x0c4c8980(auStack_98,0,0x7f);
      FUN_0c31adb0(&uStack_c0,auStack_98,auStack_98);
      iVar4 = sgateway(auStack_98,0,10);
      if (iVar4 == 0) {
        uVar5 = 2;
      }
      else {
        uVar5 = iVar4 == 1;
      }
      *(undefined1 *)(param_1 + 0x1d) = uVar5;
      FUN_0c130d20(6,0x2cb7af64,0x2cb7aefc,uVar5);
      hr_mode_state(param_1,*(undefined4 *)(param_1 + 0x3c));
      *(undefined1 *)(param_1 + 0x118) = 0;
      *(undefined1 *)(param_1 + 0xa0) = 1;
      *(undefined1 *)(param_1 + 0x9e) = 3;
      *(undefined1 *)(param_1 + 0xf4) = 1;
      *(undefined4 *)(param_1 + 0x98) = 0;
    }
  }
  uVar3 = uRam2cd138c4;
  uVar2 = uRam2cd138c0;
  uStack_8c = (undefined2)uRam2cd138c8;
  *(undefined4 *)(param_1 + 300) = uRam2cd138bc;
  *(undefined4 *)(param_1 + 0x130) = uVar2;
  *(undefined4 *)(param_1 + 0x134) = uVar3;
  *(undefined2 *)(param_1 + 0x138) = uStack_8c;
  return;
}


