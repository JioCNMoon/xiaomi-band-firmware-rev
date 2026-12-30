// FUN_0c3d289c @ 0xc3d289c  (thumb)

void FUN_0c3d289c(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  byte bVar1;
  int iVar2;
  int unaff_r4;
  int iVar3;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined1 *puVar4;
  byte *unaff_r10;
  
  bVar1 = *unaff_r10;
  *(int *)(unaff_r4 + 0xc0) = unaff_r8;
  *(short *)(unaff_r4 + 0x52) = (short)unaff_r8;
  *(undefined1 *)(unaff_r4 + 0x55) = param_3;
  if (bVar1 != 0) {
    func_0x0c4c8980();
    puVar4 = (undefined1 *)0x2010b93c;
    do {
      iVar2 = func_0x0c4c85b0();
      FUN_0c12a8bc(iVar2 + (int)unaff_r7,0x100 - iVar2,0x2cbaaf54,*puVar4);
      unaff_r8 = unaff_r8 + 1;
      puVar4 = puVar4 + 1;
    } while (unaff_r8 < (int)(uint)*unaff_r10);
    FUN_0c130d20(6,0x2cb7e35c,0x2cb7e208);
    func_0x0c4c8980(0x2010b93c,0,0x1e);
    *unaff_r10 = 0;
  }
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  FUN_0c12a8bc();
  iVar2 = FUN_0c12a8bc((int)unaff_r7 + 5,0x11,0x2cb7b6ac,*(undefined4 *)(unaff_r4 + 0x114));
  iVar3 = (int)unaff_r7 + 5;
  FUN_0c12a8bc(iVar2 + iVar3,0x11 - iVar2,0x2cb7b6ac,*(undefined4 *)(unaff_r4 + 0x13c));
  FUN_0c130d20(4,0x2cb7b6b4);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  FUN_0c12a8bc();
  iVar2 = FUN_0c12a8bc(iVar3,0x11,0x2cb7b6ac,*(undefined4 *)(unaff_r4 + 0x118));
  FUN_0c12a8bc(iVar3 + iVar2,0x11 - iVar2,0x2cb7b6ac,*(undefined4 *)(unaff_r4 + 0x140));
  FUN_0c130d20(4,0x2cb7b6b4);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  FUN_0c12a8bc();
  iVar2 = FUN_0c12a8bc((int)unaff_r7 + 6,0x10,0x2cb7b6ac,*(undefined4 *)(unaff_r4 + 0x11c));
  iVar3 = (int)unaff_r7 + 6;
  FUN_0c12a8bc(iVar2 + iVar3,0x10 - iVar2,0x2cb7b6ac,*(undefined4 *)(unaff_r4 + 0x144));
  FUN_0c130d20(4,0x2cb7b6b4);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  FUN_0c12a8bc();
  iVar2 = FUN_0c12a8bc(iVar3,0x10,0x2cb7b6ac,*(undefined4 *)(unaff_r4 + 0xcc));
  FUN_0c12a8bc(iVar2 + iVar3,0x10 - iVar2,0x2cb7b6ac,*(undefined4 *)(unaff_r4 + 0xdc));
  FUN_0c130d20(4,0x2cb7b6b4);
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  unaff_r7[3] = 0;
  unaff_r7[4] = 0;
  unaff_r7[5] = 0;
  FUN_0c12a8bc();
  FUN_0c12a8bc(iVar3,0x10,0x2cc2d5f8,*(byte *)(unaff_r4 + 0x111) ^ 1);
  FUN_0c12a8bc(unaff_r7 + 2,0xe,0x2cc2d5f8,*(byte *)(unaff_r4 + 0x139) ^ 1);
  FUN_0c130d20(4,0x2cb7b6b4);
  FUN_0c130d20(4,0x2cb7e36c,*(undefined4 *)(unaff_r4 + 0xc0));
  if (iRam2010b934 == 0) {
    *(undefined1 *)(unaff_r4 + 0x55) = 0;
  }
  return;
}


