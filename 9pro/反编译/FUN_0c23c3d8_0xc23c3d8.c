// FUN_0c23c3d8 @ 0xc23c3d8  (thumb)

undefined4 FUN_0c23c3d8(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r9;
  
  iVar2 = *(int *)(unaff_r6 + 0x3c) + 1;
  if (unaff_r9 <= iVar2) {
    iVar2 = 0;
  }
  uVar1 = FUN_0c237528(iVar2);
  watch_breath(0x200cbc20,uVar1,0x38);
  *(int *)(unaff_r5 + 0x3c) = iVar2;
  FUN_0c06b0e8(6,0x2c6a6a7d,0x2c6a5183,0x2c6a83e2);
  return 0x200cbc20;
}


