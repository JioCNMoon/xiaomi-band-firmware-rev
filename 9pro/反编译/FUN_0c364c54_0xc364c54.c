// FUN_0c364c54 @ 0xc364c54  (thumb)

void FUN_0c364c54(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  undefined4 unaff_r5;
  int unaff_r6;
  
  FUN_0c35e5e0(3,0x2c70ccef,0x2c65e94f,0x119);
  uVar1 = FUN_0c06a344(1);
  *(undefined4 *)(unaff_r4 + 0x330) = uVar1;
  *(undefined4 *)(unaff_r4 + 0x338) = unaff_r5;
  iVar2 = *(int *)(unaff_r4 + 0x334);
  *(int *)(unaff_r4 + 0x334) = iVar2 + 1;
  *(undefined4 *)(*(int *)(unaff_r4 + 0x330) + iVar2 * 4) = 0x9e;
  FUN_0c094f70();
  FUN_0c09ba60(*(int *)(unaff_r6 + 0x128) + 0x2ec);
  return;
}


