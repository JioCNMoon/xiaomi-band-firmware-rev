// FUN_0c3d2d9c @ 0xc3d2d9c  (thumb)

void FUN_0c3d2d9c(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  undefined1 *puVar4;
  int iVar5;
  uint uStack00000000;
  
  uStack00000000 = uRam2010b934;
  FUN_0c130d20(3,0x2cb7e3dc,0x2cb7e208,*(undefined4 *)(unaff_r4 + 8));
  uStack00000000 = *(undefined4 *)(unaff_r4 + 0xc);
  FUN_0c130d20(7,0x2cb7e3fc,0x2cb7e208,*(undefined4 *)(unaff_r4 + 8));
  if ((*(char *)(param_1 + 0x51) == '\0') && (*(char *)(param_1 + 0x50) == '\0')) {
    *(undefined4 *)(unaff_r4 + 8) = 0;
  }
  if ((int)(uRam2010b934 << 0x1f) < 0) {
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20));
  }
  if ((uRam2010b934 & 0x78) != 0) {
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x2c));
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x30));
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x34));
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x38));
  }
  if ((int)(uRam2010b934 << 0x1d) < 0) {
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28));
  }
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x24));
  bVar1 = bRam2010b938;
  uVar3 = (uint)bRam2010b938;
  if (uVar3 < 0x1e) {
    *(char *)(uVar3 + 0x2010b93c) = (char)*(undefined4 *)(unaff_r4 + 8);
    if (uVar3 == 0x1d) {
      func_0x0c4c8980(&stack0x00000010,0,0x100);
      iVar5 = 0;
      puVar4 = (undefined1 *)0x2010b93c;
      do {
        iVar2 = func_0x0c4c85b0(&stack0x00000010);
        FUN_0c12a8bc(&stack0x00000010 + iVar2,0x100 - iVar2,0x2cbaaf54,*puVar4);
        iVar5 = iVar5 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar5 < (int)(uint)bRam2010b938);
      FUN_0c130d20(6,0x2cb7e35c,0x2cb7e208,&stack0x00000010);
      func_0x0c4c8980(0x2010b93c,0,0x1e);
      bRam2010b938 = 0;
      return;
    }
    bRam2010b938 = bVar1 + 1;
  }
  return;
}


