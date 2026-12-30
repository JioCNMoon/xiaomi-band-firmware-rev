// FUN_0c3be284 @ 0xc3be284  (thumb)

void FUN_0c3be284(undefined4 param_1,undefined1 param_2)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  
  *(undefined1 *)(unaff_r5 + 0x1d) = param_2;
  FUN_0c130d20(6,0x2cb7af64,0x2cb7aefc);
  hr_mode_state();
  *(undefined1 *)(unaff_r5 + 0x118) = 0;
  *(undefined1 *)(unaff_r5 + 0xa0) = 1;
  *(undefined1 *)(unaff_r5 + 0x9e) = 3;
  *(undefined1 *)(unaff_r5 + 0xf4) = 1;
  *(undefined4 *)(unaff_r5 + 0x98) = 0;
  uVar2 = uRam2cd138c8;
  uVar4 = uRam2cd138c4;
  uVar3 = uRam2cd138c0;
  *unaff_r4 = uRam2cd138bc;
  unaff_r4[1] = uVar3;
  unaff_r4[2] = uVar4;
  unaff_r4[3] = uVar2;
  uVar3 = unaff_r4[1];
  uVar4 = unaff_r4[2];
  uVar1 = *(undefined2 *)(unaff_r4 + 3);
  *(undefined4 *)(unaff_r5 + 300) = *unaff_r4;
  *(undefined4 *)(unaff_r5 + 0x130) = uVar3;
  *(undefined4 *)(unaff_r5 + 0x134) = uVar4;
  *(undefined2 *)(unaff_r5 + 0x138) = uVar1;
  return;
}


