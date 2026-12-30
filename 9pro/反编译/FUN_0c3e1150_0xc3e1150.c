// FUN_0c3e1150 @ 0xc3e1150  (thumb)

undefined4 FUN_0c3e1150(void)

{
  int unaff_r5;
  int iVar1;
  
  FUN_0c06b0e8(3,0x2c756a7a);
  FUN_0c070790(0);
  iVar1 = unaff_r5;
  do {
    if (*(int *)(iVar1 + 0x10) != 0) {
      FUN_0c070790();
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    iVar1 = iVar1 + 8;
  } while (unaff_r5 + 0x50 != iVar1);
  if (*(int *)(unaff_r5 + 0xac) != 0) {
    FUN_0c070790();
    *(undefined4 *)(unaff_r5 + 0xac) = 0;
  }
  FUN_0c070790();
  return 0;
}


