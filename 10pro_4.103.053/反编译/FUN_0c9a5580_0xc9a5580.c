// FUN_0c9a5580 @ 0xc9a5580  (thumb)

bool FUN_0c9a5580(uint param_1,uint param_2,uint param_3)

{
  bool bVar1;
  
  if (((((bRam2011eef4 - 2 < 0x6e) && (bRam2011eef6 == param_1)) && (bRam2011eef7 == param_2)) &&
      (bRam2011eef8 == param_3)) ||
     (((bRam2011eef9 - 2 < 0x6e && (bRam2011eefb == param_1)) &&
      ((bRam2011eefc == param_2 && (bRam2011eefd == param_3)))))) {
    bVar1 = true;
  }
  else if (((bRam2011eefe - 2 < 0x6e) && (bRam2011ef00 == param_1)) && (bRam2011ef01 == param_2)) {
    bVar1 = bRam2011ef02 == param_3;
  }
  else {
    bVar1 = false;
  }
  return bVar1;
}


