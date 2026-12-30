// FUN_0c1693cc @ 0xc1693cc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c171482) */
/* WARNING: Removing unreachable block (ram,0x0c171494) */

int FUN_0c1693cc(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (cRam200fe2e1 == '\0') {
    cRam200fe2e1 = '\x01';
    param_1 = FUN_0c171128(0,0,&UNK_0c229755,&UNK_0c2291cd,0,param_2,param_3);
    if (param_1 == 0) {
      if (-1 < (char)bRam2ccdacd2) {
        iVar2 = (uint)(bRam2ccdacd2 >> 5) * 4;
        iVar1 = 1 << (bRam2ccdacd2 & 0x1f);
        *(int *)(iVar2 + -0x1fff1d80) = iVar1;
        *(int *)(iVar2 + -0x1fff1f00) = iVar1;
      }
      if (iRam200feaa8 != 0) {
        uRam400000a0 = 0x2000;
      }
      return 0;
    }
  }
  return param_1;
}


