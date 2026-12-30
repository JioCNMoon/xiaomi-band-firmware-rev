// FUN_0c6e8cd8 @ 0xc6e8cd8  (thumb)

undefined4 FUN_0c6e8cd8(void)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  int unaff_r5;
  undefined8 uVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_0c6e8c98();
  if (*(int *)(unaff_r4 + 0x10) <= iVar1) {
    do {
      if (unaff_r5 < 1) {
        return 1;
      }
      unaff_r5 = unaff_r5 + -1;
      iVar1 = FUN_0c6e8c98();
      uVar3 = FUN_0c67ddd8();
      uVar4 = FUN_0c67ddd8(*(undefined4 *)(unaff_r4 + 0x10));
      uVar4 = _fusion_async_cb((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x3fe00000);
      iVar2 = FUN_0c67e390((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                           (int)((ulonglong)uVar4 >> 0x20));
      if (iVar2 != 0) {
        return 0;
      }
    } while (iVar1 < 0x1771);
    FUN_0c6e8898();
  }
  return 0;
}


