// FUN_0c3be274 @ 0xc3be274  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3be274(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  int unaff_r5;
  undefined4 *unaff_r7;
  
  store_demo();
  *(undefined1 *)(unaff_r5 + 0x128) = 1;
  if (*(char *)(unaff_r5 + 0xa0) == '\0') {
    store_demo();
    uVar2 = uRam2cb7af80;
    uVar5 = uRam2cb7af7c;
    uVar4 = uRam2cb7af78;
    *unaff_r7 = uRam2cb7af74;
    unaff_r7[1] = uVar4;
    unaff_r7[2] = uVar5;
    unaff_r7[3] = uVar2;
    uVar2 = uRam2cb7af90;
    uVar5 = uRam2cb7af8c;
    uVar4 = uRam2cb7af88;
    unaff_r7[4] = uRam2cb7af84;
    unaff_r7[5] = uVar4;
    unaff_r7[6] = uVar5;
    unaff_r7[7] = uVar2;
    uVar4 = uRam2cb7af98;
    unaff_r7[8] = uRam2cb7af94;
    *(char *)(unaff_r7 + 9) = (char)uVar4;
    func_0x0c4c8980(unaff_r7 + 10,0,0x7f);
    FUN_0c31adb0();
    iVar3 = sgateway(unaff_r7 + 10,0,10);
    if (iVar3 == 0) {
      uVar6 = 2;
    }
    else {
      uVar6 = iVar3 == 1;
    }
    *(undefined1 *)(unaff_r5 + 0x1d) = uVar6;
    FUN_0c130d20(6,0x2cb7af64,0x2cb7aefc,uVar6);
    hr_mode_state();
    *(undefined1 *)(unaff_r5 + 0x118) = 0;
    *(undefined1 *)(unaff_r5 + 0xa0) = 1;
    *(undefined1 *)(unaff_r5 + 0x9e) = 3;
    *(undefined1 *)(unaff_r5 + 0xf4) = 1;
    *(undefined4 *)(unaff_r5 + 0x98) = 0;
  }
  uVar2 = uRam2cd138c8;
  uVar5 = uRam2cd138c4;
  uVar4 = uRam2cd138c0;
  unaff_r7[10] = uRam2cd138bc;
  unaff_r7[0xb] = uVar4;
  unaff_r7[0xc] = uVar5;
  unaff_r7[0xd] = uVar2;
  uVar4 = unaff_r7[0xb];
  uVar5 = unaff_r7[0xc];
  uVar1 = *(undefined2 *)(unaff_r7 + 0xd);
  *(undefined4 *)(unaff_r5 + 300) = unaff_r7[10];
  *(undefined4 *)(unaff_r5 + 0x130) = uVar4;
  *(undefined4 *)(unaff_r5 + 0x134) = uVar5;
  *(undefined2 *)(unaff_r5 + 0x138) = uVar1;
  return;
}


