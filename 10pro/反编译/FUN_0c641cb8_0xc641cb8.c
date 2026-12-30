// FUN_0c641cb8 @ 0xc641cb8  (thumb)

void FUN_0c641cb8(void)

{
  undefined2 uVar1;
  undefined4 unaff_r4;
  int unaff_r7;
  undefined8 uVar2;
  
  uVar1 = *(undefined2 *)(unaff_r7 + 2);
  *(undefined4 *)(unaff_r7 + 8) = unaff_r4;
  *(short *)(unaff_r7 + 0xc) = (short)unaff_r4;
  FUN_0c64a390();
  FUN_0c2e8f98(unaff_r7 + 8);
  uVar2 = FUN_0c67ddd8(uVar1);
  _fusion_async_cb((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x3ff40000);
  FUN_0c67e40c();
  uVar2 = FUN_0c67ddd8();
  _fusion_async_cb((int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,0x3ff40000);
  FUN_0c67e40c();
  FUN_0c130d20(3,0x2cc10988,0x2cc10980,0x2cd495f4);
  FUN_0c64de18(unaff_r7 + 8);
  return;
}


