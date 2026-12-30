// FUN_0c3be21c @ 0xc3be21c  (thumb)

void FUN_0c3be21c(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *unaff_r4;
  int unaff_r5;
  
  FUN_0c31adb0();
  iVar3 = sgateway();
  if (iVar3 == 0) {
    uVar4 = 2;
  }
  else {
    uVar4 = iVar3 == 1;
  }
  *(undefined1 *)(unaff_r5 + 0x1d) = uVar4;
  FUN_0c130d20(6,0x2cb7af40,0x2cb7aefc,uVar4);
  store_demo();
  uVar2 = uRam2cd138c8;
  uVar6 = uRam2cd138c4;
  uVar5 = uRam2cd138c0;
  *unaff_r4 = uRam2cd138bc;
  unaff_r4[1] = uVar5;
  unaff_r4[2] = uVar6;
  unaff_r4[3] = uVar2;
  uVar5 = unaff_r4[1];
  uVar6 = unaff_r4[2];
  uVar1 = *(undefined2 *)(unaff_r4 + 3);
  *(undefined4 *)(unaff_r5 + 300) = *unaff_r4;
  *(undefined4 *)(unaff_r5 + 0x130) = uVar5;
  *(undefined4 *)(unaff_r5 + 0x134) = uVar6;
  *(undefined2 *)(unaff_r5 + 0x138) = uVar1;
  return;
}


