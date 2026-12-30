// FUN_0c00500c @ 0xc00500c  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

bool FUN_0c00500c(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  
  LD2OS_writeFile();
  if (param_1 == 0) {
    uRam40000070 = uRam40000070 & 0xffff8fff;
    bVar1 = false;
  }
  else {
    bVar2 = param_1 == 1;
    if (bVar2) {
      param_3 = 0x40000000;
      param_4 = uRam40000070 & 0xffff8fff | 0x1000;
    }
    bVar1 = !bVar2;
    if (bVar2) {
      *(uint *)(param_3 + 0x70) = param_4;
    }
  }
  BreamHelper_EnableBlindGalSearch();
  return bVar1;
}


