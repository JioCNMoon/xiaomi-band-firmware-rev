// bat_gauge_ioctl @ 0xc0050ca  (thumb)

/* WARNING: Restarted to delay deadcode elimination for space: ram */

bool bat_gauge_ioctl(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  bool bVar1;
  bool bVar2;
  
  LD2OS_writeFile();
  if (param_1 == 0) {
    uRam40000180 = uRam40000180 & 0xffffffe3;
    bVar1 = false;
  }
  else {
    bVar2 = param_1 == 1;
    if (bVar2) {
      param_3 = 0x40000000;
      param_4 = uRam40000180 & 0xffffffe3 | 4;
    }
    bVar1 = !bVar2;
    if (bVar2) {
      *(uint *)(param_3 + 0x180) = param_4;
    }
  }
  BreamHelper_EnableBlindGalSearch();
  return bVar1;
}


