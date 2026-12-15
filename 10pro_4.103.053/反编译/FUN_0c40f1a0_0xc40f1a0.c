// FUN_0c40f1a0 @ 0xc40f1a0  (thumb)

undefined4 FUN_0c40f1a0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int unaff_r6;
  int unaff_r7;
  int unaff_r9;
  undefined8 uVar3;
  
  uVar3 = FUN_0ca9d0a0();
  FUN_0ca9d09c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3ff00000);
  uVar1 = FUN_0ca9d96c();
  *(undefined4 *)(unaff_r7 + 0x28) = uVar1;
  uVar3 = FUN_0ca9d0a0();
  FUN_0ca9d09c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3ff00000);
  uVar1 = FUN_0ca9d96c();
  uVar2 = *(undefined4 *)(unaff_r6 + 0x24);
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar1;
  FUN_0c40ed1c(uVar2,unaff_r9 + 0x30);
  return 1;
}


