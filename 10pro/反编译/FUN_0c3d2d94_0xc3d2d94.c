// FUN_0c3d2d94 @ 0xc3d2d94  (thumb)

void FUN_0c3d2d94(int param_1,int param_2)

{
  byte bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  undefined1 auStack_118 [256];
  
  FUN_0c130d20(3,0x2cb7e3dc,0x2cb7e208,*(undefined4 *)(param_2 + 8),uRam2010b934);
  FUN_0c130d20(7,0x2cb7e3fc,0x2cb7e208,*(undefined4 *)(param_2 + 8),*(undefined4 *)(param_2 + 0xc),
               *(undefined4 *)(param_2 + 0x10),*(undefined4 *)(param_2 + 0x14));
  if ((*(char *)(param_1 + 0x51) == '\0') && (*(char *)(param_1 + 0x50) == '\0')) {
    *(undefined4 *)(param_2 + 8) = 0;
  }
  uVar2 = uRam2ccdb8c4;
  if ((int)(uRam2010b934 << 0x1f) < 0) {
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),param_2,uRam2ccdb8c4);
  }
  if ((uRam2010b934 & 0x78) != 0) {
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x2c),param_2,uVar2);
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x30),param_2,uVar2);
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x34),param_2,uVar2);
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x38),param_2,uVar2);
  }
  if ((int)(uRam2010b934 << 0x1d) < 0) {
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),param_2,uVar2);
  }
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x24),param_2,uVar2);
  bVar1 = bRam2010b938;
  uVar4 = (uint)bRam2010b938;
  if (uVar4 < 0x1e) {
    *(char *)(uVar4 + 0x2010b93c) = (char)*(undefined4 *)(param_2 + 8);
    if (uVar4 == 0x1d) {
      func_0x0c4c8980(auStack_118,0,0x100);
      iVar6 = 0;
      puVar5 = (undefined1 *)0x2010b93c;
      do {
        iVar3 = func_0x0c4c85b0(auStack_118);
        FUN_0c12a8bc(auStack_118 + iVar3,0x100 - iVar3,0x2cbaaf54,*puVar5);
        iVar6 = iVar6 + 1;
        puVar5 = puVar5 + 1;
      } while (iVar6 < (int)(uint)bRam2010b938);
      FUN_0c130d20(6,0x2cb7e35c,0x2cb7e208,auStack_118);
      func_0x0c4c8980(0x2010b93c,0,0x1e);
      bRam2010b938 = 0;
      return;
    }
    bRam2010b938 = bVar1 + 1;
  }
  return;
}


