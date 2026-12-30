// FUN_0c169404 @ 0xc169404  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c1713dc) */
/* WARNING: Removing unreachable block (ram,0x0c1713ee) */

undefined4 FUN_0c169404(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  
  if (cRam200fe2e1 == '\0') {
    return param_1;
  }
  cRam200fe2e1 = 0;
  bVar1 = bRam200fea77 & 0xfe;
  bRam200fea77 = bRam200fea77 & 0xfe;
  uRam200fea8c = 0;
  uRam200fea7c = 0;
  uVar2 = uRam400000a4;
  if (bVar1 == 0) {
    if (-1 < (char)bRam2ccdacd2) {
      *(int *)(((bRam2ccdacd2 >> 5) + 0x20) * 4 + -0x1fff1f00) = 1 << (bRam2ccdacd2 & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    if (-1 < (char)bRam2ccdacd0) {
      *(int *)(((bRam2ccdacd0 >> 5) + 0x20) * 4 + -0x1fff1f00) = 1 << (bRam2ccdacd0 & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    uRam400000a4 = 0x8000;
    uRam200c7914 = 0;
    uRam200feabc = 0;
    uRam200feaa8 = 0;
    uVar2 = 0x8000;
    if (bRam200fea77 == 0 && cRam200fea78 == '\0') {
      func_0x0c4c84e8(0,&UNK_0c230ff5);
      uVar2 = uRam400000a4;
    }
  }
  uRam400000a4 = uVar2;
  return 0;
}


