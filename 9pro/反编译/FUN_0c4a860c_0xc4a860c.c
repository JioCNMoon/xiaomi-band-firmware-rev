// FUN_0c4a860c @ 0xc4a860c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4af870) */
/* WARNING: Removing unreachable block (ram,0x0c4af85e) */
/* WARNING: Removing unreachable block (ram,0x0c4af8a2) */

undefined4 FUN_0c4a860c(undefined4 param_1)

{
  byte bVar1;
  undefined4 uVar2;
  
  if (cRam200e9d68 == '\0') {
    return param_1;
  }
  cRam200e9d68 = 0;
  bVar1 = bRam200eae61 & 0xfe;
  bRam200eae61 = bRam200eae61 & 0xfe;
  uRam200eae8c = 0;
  uRam200eaea4 = 0;
  uVar2 = uRam400000a4;
  if (bVar1 == 0) {
    if (-1 < (char)bRam2c7aced0) {
      *(int *)((((uint)(int)(char)bRam2c7aced0 >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (bRam2c7aced0 & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    if (-1 < (char)bRam2c7aced2) {
      *(int *)((((uint)(int)(char)bRam2c7aced2 >> 5) + 0x20) * 4 + -0x1fff1f00) =
           1 << (bRam2c7aced2 & 0x1f);
      DataSynchronizationBarrier(0xf);
      InstructionSynchronizationBarrier(0xf);
    }
    uRam400000a4 = 0x8000;
    uRam20095c60 = 0;
    uRam200eae9c = 0;
    uRam200eae78 = 0;
    uVar2 = 0x8000;
    if (bRam200eae61 == 0 && cRam200eae62 == '\0') {
      func_0x0c434c28(0,&UNK_0c52f495);
      uVar2 = uRam400000a4;
    }
  }
  uRam400000a4 = uVar2;
  return 0;
}


