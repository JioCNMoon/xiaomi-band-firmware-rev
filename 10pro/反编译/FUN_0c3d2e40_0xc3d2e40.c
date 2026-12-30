// FUN_0c3d2e40 @ 0xc3d2e40  (thumb)

void FUN_0c3d2e40(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined1 *puVar4;
  int unaff_r7;
  int *unaff_r8;
  int iVar5;
  
  FUN_0c2297a0();
  FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0x34));
  FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0x38));
  if (*unaff_r8 << 0x1d < 0) {
    FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0x28));
  }
  FUN_0c2297a0(*(undefined4 *)(unaff_r5 + 0x24));
  bVar1 = bRam2010b938;
  uVar3 = (uint)bRam2010b938;
  if (uVar3 < 0x1e) {
    *(char *)(uVar3 + 0x2010b93c) = (char)*(undefined4 *)(unaff_r4 + 8);
    if (uVar3 == 0x1d) {
      func_0x0c4c8980();
      iVar5 = 0;
      puVar4 = (undefined1 *)0x2010b93c;
      do {
        iVar2 = func_0x0c4c85b0();
        FUN_0c12a8bc(iVar2 + unaff_r7,0x100 - iVar2,0x2cbaaf54,*puVar4);
        iVar5 = iVar5 + 1;
        puVar4 = puVar4 + 1;
      } while (iVar5 < (int)(uint)bRam2010b938);
      FUN_0c130d20(6,0x2cb7e35c,0x2cb7e208);
      func_0x0c4c8980(0x2010b93c,0,0x1e);
      bRam2010b938 = 0;
      return;
    }
    bRam2010b938 = bVar1 + 1;
  }
  return;
}


