// FUN_0c3d2d20 @ 0xc3d2d20  (thumb)

void FUN_0c3d2d20(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r5;
  undefined8 uVar3;
  
  iVar1 = FUN_0c67e3cc();
  if (iVar1 == 0) {
    *(undefined4 *)(unaff_r4 + 0xc) = 0;
  }
  else {
    *(undefined4 *)(unaff_r4 + 0xc) = 1;
    uVar3 = FUN_0c67ddd8(*(undefined2 *)(unaff_r5 + 0xb4));
    _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0x33333333,0x3fe33333);
    uVar2 = FUN_0c67e40c();
    *(undefined4 *)(unaff_r4 + 0x10) = uVar2;
    uVar3 = FUN_0c67ddd8(*(undefined2 *)(unaff_r5 + 0xb4));
    _fusion_async_cb((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,0x3fe00000);
    uVar2 = FUN_0c67e40c();
    *(undefined4 *)(unaff_r4 + 0x14) = uVar2;
  }
  return;
}


