// FUN_0caca1ac @ 0xcaca1ac  (thumb)

undefined4 FUN_0caca1ac(void)

{
  int iVar1;
  uint uVar2;
  
  for (uVar2 = 0; iVar1 = iRam2014fb38, uVar2 < 0x10; uVar2 = uVar2 + 1 & 0xff) {
    *(undefined4 *)(iRam2014fb38 + (uVar2 + 0x5a0) * 4 + 4) = 0;
    *(undefined4 *)(iVar1 + (uVar2 + 0x5b6) * 4 + 8) = 0;
  }
  for (uVar2 = 0; iVar1 = iRam2014fb38, uVar2 < 5; uVar2 = uVar2 + 1 & 0xff) {
    *(undefined4 *)(iRam2014fb38 + (uVar2 + 0x5b2) * 4 + 4) = 0;
    *(undefined4 *)(iVar1 + (uVar2 + 0x5c8) * 4 + 8) = 0;
    *(undefined4 *)(iVar1 + (uVar2 + 0x5ce) * 4 + 4) = 0;
  }
  *(undefined4 *)(iRam2014fb38 + 0x16c4) = 0;
  *(undefined4 *)(iVar1 + 0x16c8) = 0;
  *(undefined4 *)(iVar1 + 0x1720) = 0;
  *(undefined4 *)(iVar1 + 0x1724) = 0;
  *(undefined4 *)(iVar1 + 0x1750) = 0;
  return 1;
}


