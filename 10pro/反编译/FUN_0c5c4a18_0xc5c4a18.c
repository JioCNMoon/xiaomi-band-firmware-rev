// FUN_0c5c4a18 @ 0xc5c4a18  (thumb)

void FUN_0c5c4a18(undefined4 param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  int unaff_r7;
  int unaff_r8;
  undefined4 in_lr;
  undefined8 uVar2;
  
  sVar1 = *(short *)((unaff_r7 >> 7) + param_3);
  *(undefined4 *)(unaff_r8 + -4) = in_lr;
  *(int *)(unaff_r8 + -8) = unaff_r7;
  *(int *)(unaff_r8 + -0xc) = (int)sVar1;
  *(uint *)(unaff_r8 + -0x18) = param_3 >> 9;
  FUN_0c130d20(6,0x2cbf1088,0x2cb92d88,0x2cd40850);
  uVar2 = FUN_0c9da774(0x3c,0);
  FUN_0c9dabbc((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),param_3 >> 9);
  return;
}


