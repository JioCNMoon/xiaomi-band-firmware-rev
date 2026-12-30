// FUN_0c5a3840 @ 0xc5a3840  (thumb)

void FUN_0c5a3840(void)

{
  undefined4 uVar1;
  int in_r3;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_r7;
  int *unaff_r11;
  
  func_0x0c4c8a70(*(undefined4 *)(in_r3 + 0x34),*(undefined4 *)(unaff_r7 + 0x44),0);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r11 + 0x34),1,0);
  func_0x0c4c8420(*(undefined4 *)(*unaff_r11 + 0x34),0x130);
  uVar3 = *(undefined4 *)(*unaff_r11 + 0x34);
  uVar1 = FUN_0c125c38(0x2cbe5d28);
  func_0x0c4c9490(uVar3,uVar1);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x34),
                  *(undefined4 *)(*unaff_r11 + (iRam2011f8ec + 9) * 4),0xe,0);
  iVar4 = *unaff_r11;
  uVar1 = func_0x0c4c8d58();
  iVar2 = *unaff_r11;
  *(undefined4 *)(iVar4 + 0x3c) = uVar1;
  func_0x0c4c8960(*(undefined4 *)(iVar2 + 0x3c),2);
  func_0x0c4c7fa0(*(undefined4 *)(*unaff_r11 + 0x3c),0x2cbde1c0);
  func_0x0c4c83f0(*(undefined4 *)(*unaff_r11 + 0x3c),&UNK_0c661455,7);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r11 + 0x3c),*(undefined4 *)(*unaff_r11 + 0x34),0xe,0);
  return;
}


