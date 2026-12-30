// FUN_0c30a8b8 @ 0xc30a8b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c30a8b8(void)

{
  int iVar1;
  code *in_r3;
  int unaff_r4;
  
  (*in_r3)();
  wzpgUPdkovAeDCtl(20000);
  (**(code **)(**(int **)(unaff_r4 + 4) + 8))
            (*(int **)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 0x24),0);
  wzpgUPdkovAeDCtl(20000);
  (**(code **)(**(int **)(unaff_r4 + 4) + 8))
            (*(int **)(unaff_r4 + 4),*(undefined1 *)(unaff_r4 + 0x24),1);
  wzpgUPdkovAeDCtl(20000);
  iVar1 = FUN_0c4703f0(0x2c64ffc8,0x2c6f6824);
  if (iVar1 != 0) {
    FUN_0c06b0e8(3,_FUN_0c30a95c,iVar1);
    FUN_0c0707a4();
    if (iVar1 < 0) {
      FUN_0c06b0e8(3,0x2c6f36f0);
      FUN_0c06b0e8(1,0x2c6f3710,iVar1);
    }
  }
  return;
}


