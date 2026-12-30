// FUN_0c3be0ac @ 0xc3be0ac  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3be0ac(undefined4 param_1,undefined4 param_2)

{
  undefined2 uVar1;
  char cVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined1 uVar8;
  uint uVar9;
  uint unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  FUN_0c130d20(param_1,param_2,0x2cb7aefc);
  iVar4 = FUN_0c31af80(0x2cb7af18,1);
  if (iVar4 < 0) {
    FUN_0c130d20(6,0x2cb7af2c,0x2cb7aefc,1);
  }
  uVar9 = *(uint *)(unaff_r5 + 0x34);
  uVar5 = 1 << (unaff_r4 & 0xff);
  uVar8 = *(undefined1 *)(unaff_r5 + 0x9f);
  *(uint *)(unaff_r5 + 0x34) = uVar9 | uVar5;
  *(undefined1 *)(unaff_r5 + 0x9f) = 1;
  if (unaff_r4 == 0) {
    store_demo();
    store_demo();
    cVar2 = *(char *)(unaff_r5 + 0xa0);
    *(undefined1 *)(unaff_r5 + 0x128) = 1;
  }
  else {
    if (unaff_r4 == 2) {
      store_demo();
    }
    else {
      *(uint *)(unaff_r5 + 0x34) = uVar9 & ~uVar5;
      *(undefined1 *)(unaff_r5 + 0x9f) = uVar8;
    }
    cVar2 = *(char *)(unaff_r5 + 0xa0);
    *(undefined1 *)(unaff_r5 + 0x128) = 1;
  }
  if (cVar2 == '\0') {
    store_demo();
    uVar3 = uRam2cb7af80;
    uVar7 = uRam2cb7af7c;
    uVar6 = uRam2cb7af78;
    *unaff_r7 = uRam2cb7af74;
    unaff_r7[1] = uVar6;
    unaff_r7[2] = uVar7;
    unaff_r7[3] = uVar3;
    uVar3 = uRam2cb7af90;
    uVar7 = uRam2cb7af8c;
    uVar6 = uRam2cb7af88;
    unaff_r7[4] = uRam2cb7af84;
    unaff_r7[5] = uVar6;
    unaff_r7[6] = uVar7;
    unaff_r7[7] = uVar3;
    uVar6 = uRam2cb7af98;
    unaff_r7[8] = uRam2cb7af94;
    *(char *)(unaff_r7 + 9) = (char)uVar6;
    func_0x0c4c8980(unaff_r7 + 10,0,0x7f);
    FUN_0c31adb0();
    iVar4 = sgateway(unaff_r7 + 10,0,10);
    if (iVar4 == 0) {
      uVar8 = 2;
    }
    else {
      uVar8 = iVar4 == 1;
    }
    *(undefined1 *)(unaff_r5 + 0x1d) = uVar8;
    FUN_0c130d20(6,0x2cb7af64,0x2cb7aefc,uVar8);
    hr_mode_state();
    *(undefined1 *)(unaff_r5 + 0x118) = 0;
    *(undefined1 *)(unaff_r5 + 0xa0) = 1;
    *(undefined1 *)(unaff_r5 + 0x9e) = 3;
    *(undefined1 *)(unaff_r5 + 0xf4) = 1;
    *(undefined4 *)(unaff_r5 + 0x98) = 0;
  }
  uVar3 = uRam2cd138c8;
  uVar7 = uRam2cd138c4;
  uVar6 = uRam2cd138c0;
  unaff_r7[10] = uRam2cd138bc;
  unaff_r7[0xb] = uVar6;
  unaff_r7[0xc] = uVar7;
  unaff_r7[0xd] = uVar3;
  uVar6 = unaff_r7[0xb];
  uVar7 = unaff_r7[0xc];
  uVar1 = *(undefined2 *)(unaff_r7 + 0xd);
  *(undefined4 *)(unaff_r5 + 300) = unaff_r7[10];
  *(undefined4 *)(unaff_r5 + 0x130) = uVar6;
  *(undefined4 *)(unaff_r5 + 0x134) = uVar7;
  *(undefined2 *)(unaff_r5 + 0x138) = uVar1;
  return;
}


